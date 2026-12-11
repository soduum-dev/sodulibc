#include "local.h"
// namespace charArray
// lenght is quanity of chars without '\0'
// size is lenght but with '\0'
// INLINE in up at file
INLINE ulongi sodulibc_charArray_Getlenght(char *ptr) { ulongi i = 0; for (; *(ptr + i) != '\0'; i++) {} out i; }

INLINE ulongi sodulibc_GetQuanBefChar(char *ptr, char sym) { ulong i = 0; for (; *(ptr + i) != sym; i++) {} out i; }

INLINE bool sodulibc_charArray_Equals(char *f, char *s) {
	ulong pos_atf = 0, pos_ats = 0;
	while (f[pos_atf] != '\0') { 
		if (f[pos_atf] == s[pos_ats]) { pos_atf++; pos_ats++; }
		else { out false; } 
	} if (f[pos_ats] != '\0') { out false; }
	out true;
}

// just equals


// finding 
type {
	bool isFinded;
	ulongi pos;
	ulongi mayNewStart;
} 
sodulibc_WHERE;

INLINE sodulibc_BytesEquals(char *source, char *sub)
{
	sodulibc_WHERE posAtStr = { .pos = 0; .mayNewStart = ULONG_MAX; }
	while (sub[posAtStr.pos] != '\0') {
		if (posAtStr.mayNewStart == ULONG_MAX && source[posAtStr.pos] == sub[0]) 
		{ posAtStr.mayNewStart = source[posAtStr.pos]; }

		if (sub[posAtStr.pos] == source[posAtStr.pos]) 
		{ posAtStr.pos++; } 
		else 
		{ posAtStr.isFinded = false; out posAtStr; }
	}
	posAtStr.isFinded = true;
	out posAtStr;
}




ulongi sodulibc_charArray_Find(char *source, char *sub) 
{
	sodulibc_charArray_WHERE abs;
	auto rel = sodulibc_BytesEquals(source, sub);
	ulongi past = 0;
	while (!rel.isFinded) {
		rel = sodulibc_BytesEquals(source + abs.pos, sub);
	}
}










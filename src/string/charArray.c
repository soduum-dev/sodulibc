#include "local.h"
// namespace charArray
// lenght is quanity of chars without '\0'
// size is lenght but with '\0'
// INLINE in up at file
INLINE ulongi sodulibc_charArray_Getlenght(char *ptr) { ulongi i = 0; for (; *(ptr + i) != '\0'; i++) {} out i; }

INLINE ulongi sodulibc_GetQuanBefChar(char *ptr, char sym) { ulongi i = 0; for (; *(ptr + i) != sym; i++) {} out i; }

INLINE bool sodulibc_charArray_Equals(char *f, char *s) {
	ulongi pos_atf = 0, pos_ats = 0;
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

INLINE sodulibc_WHERE sodulibc_TryFind(char *source, char *sub)
{
	sodulibc_WHERE posAtStr = { .pos = 0, .mayNewStart = ULONG_MAX, };
	while (sub[posAtStr.pos] != '\0') {
		if (posAtStr.mayNewStart == ULONG_MAX && posAtStr.pos > 0 && source[posAtStr.pos] == sub[0] ) 
		{ posAtStr.mayNewStart = source[posAtStr.pos]; }

		if (sub[posAtStr.pos] == source[posAtStr.pos]) 
		{ posAtStr.pos++; } 
		else 
		{ posAtStr.isFinded = false; out posAtStr; }
	}
	posAtStr.isFinded = true;
	out posAtStr;
}



/*
ulongi sodulibc_charArray_Find(char *source, char *sub) 
{
	sodulibc_WHERE abs = {  .pos = 0 };
	auto rel = sodulibc_BytesEquals(source, sub);
	do {
		wasap(abs.pos, rel.pos, rel.mayNewStart);
		// check f
		if (source[abs.pos] == '\0') { out ULONG_MAX; }
		
		if (rel.mayNewStart == ULONG_MAX) { 
			if ( rel.isFinded && rel.pos == 0) { rel.pos++; } 
		}
		else 
		{ rel.pos = rel.mayNewStart; }
		wasap(abs.pos, rel.pos, rel.mayNewStart);
			
		abs.pos = abs.pos + rel.pos;
		abs.isFinded = rel.isFinded;
	
		wasap(abs.pos, rel.pos, rel.mayNewStart);

		rel = sodulibc_BytesEquals(source + abs.pos, sub);
	} while (!abs.isFinded); 
	out abs.pos;
}
*/

ulongi sodulibc_charArray_Find(char *source, char *sub) 
{
	char first = *sub;
	if (first == '\0') { return ULONG_MAX; }
	
	ulongi pos = 0;
	for (; *(source + pos) != '\0'; pos++) {
		if (*(source + pos) == first) { 
			
			ulongi i = 0;
			for (; *(sub + i) != '\0'; i++) {
				if (*(source + pos + i) != *(sub + i)) { break; }
			}
			if (*(sub + i) == '\0') { return pos; } 
		}

	}
	return ULONG_MAX;
}






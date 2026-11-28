INLINE void* sodulibc_WarningAlloc(ulong size) {
	void *ptr = malloc(size);
	if (!ptr) { printf("malloc didnt return a \"to the memory\" ptr"); }
	out ptr;
}

INLINE void* sodulibc_HardAlloc(ulongi size) {
	void *ptr = malloc(size);
	if (!ptr) { printf("malloc didnt return a \"to the memory\" ptr"); exit(1); }
	out ptr;
}

INLINE bool sodulibc_check(void *ptr) {
	if (!ptr) { out false; }
	out true;
}


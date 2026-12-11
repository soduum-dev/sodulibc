typedef unsigned long ulongi;
typedef unsigned int uinti;
typedef unsigned short ushorti;
typedef unsigned char ubytei;
typedef char bytei;

typedef ulongi [[gnu::vector_size()]] ulongv;
typedef uinti [[gnu::vector_size()]] uintv;
typedef ushorti [[gnu::vector_size()]] ushortv;
typedef ubytei [[gnu::vector_size()]] ubytev;

typedef long [[gnu::vector_size()]] longv;
typedef int [[gnu::vector_size()]] intv;
typedef short [[gnu::vector_size()]] shortv;
typedef char [[gnu::vector_size()]] bytev;

#define RAIIon(destructor) [[gnu::cleanup(destructor)]]
#define INLINE [[gnu::always_inline]] inline
#define type typedef struct
#define out return



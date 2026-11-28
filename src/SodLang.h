typedef unsigned long ulongi;
typedef unsigned int uinti;
typedef unsigned short ushorti;
typedef unsigned char ubytei;
typedef char bytei;


#define RAIIon(destructor) [[gnu::cleanup(destructor)]]
#define INLINE [[always_inline]] inline
#define type typedef struct
#define out return



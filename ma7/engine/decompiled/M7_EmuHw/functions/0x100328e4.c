// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100328E4
// address: 0x100328e4
// end: 0x1003293f
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100328E4()
{
int v0; // edx
int v1; // eax
unsigned int i; // ebp
unsigned int j; // eax

v0 = 0; /*0x100328e6*/
v1 = 0; /*0x100328e8*/
do /*0x1003291a*/
{
for ( i = 0; i < 0x100; ++i ) /*0x100328ea*/
{
if ( v1 < 2 ) /*0x100328fc*/
byte_10237880[256 * v1 + (unsigned __int8)i] = 0; /*0x100328fe*/
}
v1 = (unsigned __int8)++v0; /*0x10032914*/
}
while ( (unsigned __int8)v0 < 2u ); /*0x1003291a*/
for ( j = 0; j < 0x80; ++j ) /*0x1003291c*/
{
if ( (unsigned __int16)j < 0x80u ) /*0x10032927*/
byte_10237A80[(unsigned __int16)j] = 0; /*0x10032929*/
}
return 0; /*0x1003293c*/
}

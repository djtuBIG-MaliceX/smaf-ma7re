// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___free_lconv_num
// address: 0x10040cc4
// end: 0x10040d23
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __free_lconv_num(int a1)
{
void *v1; // eax
void *v2; // esi

if ( a1 != 0 ) /*0x10040ccb*/
{
if ( *(_UNKNOWN **)a1 != *off_1021FB54 && *(_UNKNOWN **)a1 != off_1021FB24 ) /*0x10040cdf*/
free(Block: *(void **)a1); /*0x10040ce2*/
v1 = *(void **)(a1 + 4); /*0x10040ce8*/
if ( v1 != off_1021FB54[1] && v1 != off_1021FB28 ) /*0x10040cfc*/
free(Block: *(void **)(a1 + 4)); /*0x10040cff*/
v2 = *(void **)(a1 + 8); /*0x10040d05*/
if ( v2 != off_1021FB54[2] && v2 != off_1021FB2C ) /*0x10040d18*/
free(Block: v2); /*0x10040d1b*/
}
}

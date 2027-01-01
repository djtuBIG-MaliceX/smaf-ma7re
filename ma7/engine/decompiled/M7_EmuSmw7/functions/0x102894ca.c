// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___free_lconv_num
// address: 0x102894ca
// end: 0x10289529
// pseudocode: provider-specific Hex-Rays C (not original source)

void __cdecl __free_lconv_num(int a1)
{
void *v1; // eax
void *v2; // esi

if ( a1 != 0 ) /*0x102894d1*/
{
if ( *(_UNKNOWN **)a1 != *off_10799584 && *(_UNKNOWN **)a1 != off_10799554 ) /*0x102894e5*/
free(Block: *(void **)a1); /*0x102894e8*/
v1 = *(void **)(a1 + 4); /*0x102894ee*/
if ( v1 != off_10799584[1] && v1 != off_10799558 ) /*0x10289502*/
free(Block: *(void **)(a1 + 4)); /*0x10289505*/
v2 = *(void **)(a1 + 8); /*0x1028950b*/
if ( v2 != off_10799584[2] && v2 != off_1079955C ) /*0x1028951e*/
free(Block: v2); /*0x10289521*/
}
}

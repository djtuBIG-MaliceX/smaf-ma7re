// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __freebuf
// address: 0x1004275f
// end: 0x1004278a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _freebuf(int a1)
{
int result; // eax

result = *(_DWORD *)(a1 + 12); /*0x10042764*/
if ( (result & 0x83) != 0 && (result & 8) != 0 ) /*0x1004276d*/
{
free(Block: *(void **)(a1 + 8)); /*0x10042772*/
*(_WORD *)(a1 + 12) &= 0xFBF7u; /*0x10042777*/
*(_DWORD *)a1 = 0; /*0x10042780*/
*(_DWORD *)(a1 + 8) = 0; /*0x10042782*/
*(_DWORD *)(a1 + 4) = 0; /*0x10042785*/
return 0; /*0x1004277d*/
}
return result; /*0x10042788*/
}

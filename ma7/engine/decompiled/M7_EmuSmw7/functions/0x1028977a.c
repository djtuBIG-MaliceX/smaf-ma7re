// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __ZeroTail
// address: 0x1028977a
// end: 0x102897ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _ZeroTail(int a1, int a2)
{
int v2; // eax

v2 = a2 / 32; /*0x10289782*/
if ( (~(-1 << (31 - a2 % 32)) & *(_DWORD *)(a1 + 4 * (a2 / 32))) != 0 ) /*0x10289797*/
return 0; /*0x10289799*/
while ( ++v2 < 3 ) /*0x102897a2*/
{
if ( *(_DWORD *)(a1 + 4 * v2) != 0 ) /*0x102897a0*/
return 0; /*0x102897a0*/
}
return 1; /*0x1028979b*/
}

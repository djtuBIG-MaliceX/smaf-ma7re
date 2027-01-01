// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __IsZeroMan
// address: 0x10289886
// end: 0x1028989f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _IsZeroMan(int a1)
{
int v1; // eax

v1 = 0; /*0x10289886*/
while ( *(_DWORD *)(a1 + 4 * v1) == 0 ) /*0x10289890*/
{
if ( ++v1 >= 3 ) /*0x10289896*/
return 1; /*0x1028989b*/
}
return 0; /*0x1028989b*/
}

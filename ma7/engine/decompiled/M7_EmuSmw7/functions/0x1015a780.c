// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015A780
// address: 0x1015a780
// end: 0x1015a7dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1015A780(int a1, int a2)
{
int v2; // ecx
int v3; // eax
int v5; // eax
int v6; // eax

v2 = *(unsigned __int8 *)(a1 + 1); /*0x1015a786*/
v3 = (unsigned __int8)*(_DWORD *)a1; /*0x1015a78a*/
if ( v2 == 2 || v2 == 6 ) /*0x1015a797*/
{
v5 = *(_DWORD *)(552 * (unsigned __int8)byte_104FD520[4 * v2 + v3] + dword_109F20E8 + 36); /*0x1015a7bd*/
if ( v5 != 0 && (unsigned int)(v6 = *(unsigned __int8 *)(v5 + 24)) < 4 ) /*0x1015a7cc*/
return sub_1018F030(a1: v6); /*0x1015a7d3*/
else
return -1; /*0x1015a7ce*/
}
else
{
sub_1018D420(a1: v3, a2); /*0x1015a79f*/
return 0; /*0x1015a7a7*/
}
}

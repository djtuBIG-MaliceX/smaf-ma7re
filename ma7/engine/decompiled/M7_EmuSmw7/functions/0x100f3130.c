// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F3130
// address: 0x100f3130
// end: 0x100f318c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100F3130(int a1, int a2)
{
int v2; // ecx
int v3; // eax
int v5; // eax
int v6; // eax

v2 = *(unsigned __int8 *)(a1 + 1); /*0x100f3136*/
v3 = (unsigned __int8)*(_DWORD *)a1; /*0x100f313a*/
if ( v2 == 2 || v2 == 6 ) /*0x100f3147*/
{
v5 = *(_DWORD *)(552 * (unsigned __int8)byte_10430958[4 * v2 + v3] + dword_109B1E80 + 36); /*0x100f316d*/
if ( v5 != 0 && (unsigned int)(v6 = *(unsigned __int8 *)(v5 + 24)) < 4 ) /*0x100f317c*/
return sub_10127E80(a1: v6); /*0x100f3183*/
else
return -1; /*0x100f317e*/
}
else
{
sub_10126120(a1: v3, a2); /*0x100f314f*/
return 0; /*0x100f3157*/
}
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C1A30
// address: 0x101c1a30
// end: 0x101c1a8c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101C1A30(int a1, int a2)
{
int v2; // ecx
int v3; // eax
int v5; // eax
int v6; // eax

v2 = *(unsigned __int8 *)(a1 + 1); /*0x101c1a36*/
v3 = (unsigned __int8)*(_DWORD *)a1; /*0x101c1a3a*/
if ( v2 == 2 || v2 == 6 ) /*0x101c1a47*/
{
v5 = *(_DWORD *)(552 * (unsigned __int8)byte_105CA0E8[4 * v2 + v3] + dword_10A4C4E0 + 36); /*0x101c1a6d*/
if ( v5 != 0 && (unsigned int)(v6 = *(unsigned __int8 *)(v5 + 24)) < 4 ) /*0x101c1a7c*/
return sub_101FF8B0(a1: v6); /*0x101c1a83*/
else
return -1; /*0x101c1a7e*/
}
else
{
sub_101FDA70(a1: v3, a2); /*0x101c1a4f*/
return 0; /*0x101c1a57*/
}
}

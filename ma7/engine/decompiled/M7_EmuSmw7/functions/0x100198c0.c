// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100198C0
// address: 0x100198c0
// end: 0x1001991c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100198C0(int a1, int a2)
{
int v2; // ecx
int v3; // eax
int v5; // eax
int v6; // eax

v2 = *(unsigned __int8 *)(a1 + 1); /*0x100198c6*/
v3 = (unsigned __int8)*(_DWORD *)a1; /*0x100198ca*/
if ( v2 == 2 || v2 == 6 ) /*0x100198d7*/
{
v5 = *(_DWORD *)(552 * (unsigned __int8)byte_10295B20[4 * v2 + v3] + dword_107CBBA0 + 36); /*0x100198fd*/
if ( v5 != 0 && (unsigned int)(v6 = *(unsigned __int8 *)(v5 + 24)) < 4 ) /*0x1001990c*/
return sub_10058D10(a1: v6); /*0x10019913*/
else
return -1; /*0x1001990e*/
}
else
{
sub_10057020(a1: v3, a2); /*0x100198df*/
return 0; /*0x100198e7*/
}
}

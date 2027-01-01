// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102319A0
// address: 0x102319a0
// end: 0x102319fc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102319A0(int a1, int a2)
{
int v2; // ecx
int v3; // eax
int v5; // eax
int v6; // eax

v2 = *(unsigned __int8 *)(a1 + 1); /*0x102319a6*/
v3 = (unsigned __int8)*(_DWORD *)a1; /*0x102319aa*/
if ( v2 == 2 || v2 == 6 ) /*0x102319b7*/
{
v5 = *(_DWORD *)(552 * (unsigned __int8)byte_10698120[4 * v2 + v3] + dword_10A8CC70 + 36); /*0x102319dd*/
if ( v5 != 0 && (unsigned int)(v6 = *(unsigned __int8 *)(v5 + 24)) < 4 ) /*0x102319ec*/
return sub_10264C80(a1: v6); /*0x102319f3*/
else
return -1; /*0x102319ee*/
}
else
{
sub_10262F20(a1: v3, a2); /*0x102319bf*/
return 0; /*0x102319c7*/
}
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102536A0
// address: 0x102536a0
// end: 0x102536fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102536A0(int a1, int a2, int a3, int a4, int a5)
{
unsigned __int8 v5; // dl
_DWORD *v6; // eax
int result; // eax

if ( a2 >= 0 ) /*0x102536a7*/
{
v5 = *(_BYTE *)(a1 + 1820); /*0x102536ad*/
*(_BYTE *)(a1 + 1820) = v5 + 1; /*0x102536b8*/
v6 = (_DWORD *)(a1 + 20 * v5 + 1824); /*0x102536c5*/
v6[2] = a3; /*0x102536cc*/
v6[1] = a2; /*0x102536dd*/
*v6 = 21; /*0x102536e0*/
v6[3] = a4 + (a5 << 7); /*0x102536e6*/
v6[4] = 0; /*0x102536e9*/
result = (a2 << 12) + *(_DWORD *)(a1 + 60); /*0x102536f6*/
*(_DWORD *)(a1 + 60) = result; /*0x102536f8*/
}
return result; /*0x102536fc*/
}

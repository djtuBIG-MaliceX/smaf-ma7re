// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B40A0
// address: 0x100b40a0
// end: 0x100b4104
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_100B40A0(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x100b40a9*/
return -2; /*0x100b40ab*/
v3 = *(_DWORD *)(a1 + 4); /*0x100b40b3*/
if ( v3 == 0 ) /*0x100b40b8*/
return -2; /*0x100b40bb*/
if ( a2 == 0 ) /*0x100b40c9*/
return -2; /*0x100b40cd*/
*(_BYTE *)(v3 + 8) = 0; /*0x100b40d4*/
*(_DWORD *)(v3 + 36) = 0; /*0x100b40d7*/
*(_DWORD *)(v3 + 40) = 0; /*0x100b40da*/
*(_DWORD *)v3 = 0; /*0x100b40dd*/
*(_DWORD *)(v3 + 4) = 0; /*0x100b40df*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x100b40ea*/
if ( result >= 0 ) /*0x100b40f1*/
{
*(_DWORD *)v3 = *(_DWORD *)(a2 + 8); /*0x100b40f6*/
*(_DWORD *)(v3 + 4) = *(_DWORD *)(a2 + 12); /*0x100b40fb*/
return 0; /*0x100b40fe*/
}
return result; /*0x100b40b0*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B4110
// address: 0x100b4110
// end: 0x100b4174
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_100B4110(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x100b4116*/
return -2; /*0x100b411d*/
v3 = *(_DWORD *)(a1 + 4); /*0x100b411f*/
if ( v3 == 0 || a2 == 0 ) /*0x100b412c*/
return -2; /*0x100b412c*/
if ( (*(_BYTE *)a2 & 1) != 0 ) /*0x100b4131*/
{
*(_BYTE *)(v3 + 8) = 0; /*0x100b4149*/
*(_DWORD *)(v3 + 36) = 0; /*0x100b414d*/
*(_DWORD *)(v3 + 40) = 0; /*0x100b4154*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x100b4163*/
if ( result < 0 ) /*0x100b416a*/
return result; /*0x100b416a*/
}
else if ( *(_DWORD *)v3 != *(_DWORD *)(a2 + 8) || *(_DWORD *)(v3 + 4) != *(_DWORD *)(a2 + 12) ) /*0x100b4140*/
{
return -2; /*0x100b4148*/
}
*(_BYTE *)(v3 + 8) = 1; /*0x100b416c*/
return 0; /*0x100b411d*/
}

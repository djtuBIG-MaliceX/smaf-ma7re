// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004A100
// address: 0x1004a100
// end: 0x1004a15c
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_1004A100(int a1, int a2)
{
signed int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 0 ) /*0x1004a106*/
return -2; /*0x1004a108*/
v3 = *(_DWORD *)(a1 + 4); /*0x1004a10f*/
if ( v3 == 0 ) /*0x1004a114*/
return -2; /*0x1004a114*/
if ( a2 == 0 ) /*0x1004a123*/
return -2; /*0x1004a123*/
v4 = *(_DWORD *)(a2 + 8); /*0x1004a125*/
if ( v4 == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x1004a133*/
return -2; /*0x1004a116*/
*(_DWORD *)(v3 + 4) = v4; /*0x1004a135*/
*(_DWORD *)(v3 + 8) = *(_DWORD *)(a2 + 12); /*0x1004a13b*/
result = sub_100492A0(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x1004a145*/
if ( result >= 0 ) /*0x1004a14f*/
{
*(_BYTE *)(v3 + 1560) = 1; /*0x1004a151*/
return 0; /*0x1004a158*/
}
return result; /*0x1004a10d*/
}

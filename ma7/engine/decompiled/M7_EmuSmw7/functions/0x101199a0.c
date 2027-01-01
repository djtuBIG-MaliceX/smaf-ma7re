// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101199A0
// address: 0x101199a0
// end: 0x101199fc
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_101199A0(int a1, int a2)
{
signed int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 0 ) /*0x101199a6*/
return -2; /*0x101199a8*/
v3 = *(_DWORD *)(a1 + 4); /*0x101199af*/
if ( v3 == 0 ) /*0x101199b4*/
return -2; /*0x101199b4*/
if ( a2 == 0 ) /*0x101199c3*/
return -2; /*0x101199c3*/
v4 = *(_DWORD *)(a2 + 8); /*0x101199c5*/
if ( v4 == 0 || *(_DWORD *)(a2 + 12) == 0 ) /*0x101199d3*/
return -2; /*0x101199b6*/
*(_DWORD *)(v3 + 4) = v4; /*0x101199d5*/
*(_DWORD *)(v3 + 8) = *(_DWORD *)(a2 + 12); /*0x101199db*/
result = sub_10118B40(eax0: *(unsigned __int8 **)(a2 + 8), a2: *(_DWORD *)(a2 + 12), a1); /*0x101199e5*/
if ( result >= 0 ) /*0x101199ef*/
{
*(_BYTE *)(v3 + 1560) = 1; /*0x101199f1*/
return 0; /*0x101199f8*/
}
return result; /*0x101199ad*/
}

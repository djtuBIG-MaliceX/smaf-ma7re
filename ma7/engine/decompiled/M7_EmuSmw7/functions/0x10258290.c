// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10258290
// address: 0x10258290
// end: 0x102582f4
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_10258290(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x10258299*/
return -2; /*0x1025829b*/
v3 = *(_DWORD *)(a1 + 4); /*0x102582a3*/
if ( v3 == 0 ) /*0x102582a8*/
return -2; /*0x102582ab*/
if ( a2 == 0 ) /*0x102582b9*/
return -2; /*0x102582bd*/
*(_BYTE *)(v3 + 8) = 0; /*0x102582c4*/
*(_DWORD *)(v3 + 36) = 0; /*0x102582c7*/
*(_DWORD *)(v3 + 40) = 0; /*0x102582ca*/
*(_DWORD *)v3 = 0; /*0x102582cd*/
*(_DWORD *)(v3 + 4) = 0; /*0x102582cf*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x102582da*/
if ( result >= 0 ) /*0x102582e1*/
{
*(_DWORD *)v3 = *(_DWORD *)(a2 + 8); /*0x102582e6*/
*(_DWORD *)(v3 + 4) = *(_DWORD *)(a2 + 12); /*0x102582eb*/
return 0; /*0x102582ee*/
}
return result; /*0x102582a0*/
}

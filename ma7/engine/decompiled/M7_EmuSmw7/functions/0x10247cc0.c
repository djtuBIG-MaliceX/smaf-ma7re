// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10247CC0
// address: 0x10247cc0
// end: 0x10247d27
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10247CC0(int a1, int a2)
{
int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x10247cc9*/
return -2; /*0x10247ccb*/
v3 = *(_DWORD *)(a1 + 4); /*0x10247cd3*/
if ( v3 == 0 ) /*0x10247cd8*/
return -2; /*0x10247cdb*/
if ( a2 == 0 ) /*0x10247ce9*/
return -2; /*0x10247ced*/
*(_BYTE *)(v3 + 8) = 0; /*0x10247cf4*/
*(_DWORD *)(v3 + 36) = 0; /*0x10247cf7*/
*(_DWORD *)(v3 + 44) = 0; /*0x10247cfa*/
*(_DWORD *)v3 = 0; /*0x10247cfd*/
*(_DWORD *)(v3 + 4) = 0; /*0x10247cff*/
result = sub_10247B70(a1: *(_DWORD *)a2 & 3, a2: *(_DWORD *)(a2 + 12), a3: *(_BYTE **)(a2 + 8), a4: (_DWORD *)v3); /*0x10247d0d*/
if ( result >= 0 ) /*0x10247d14*/
{
*(_DWORD *)v3 = *(_DWORD *)(a2 + 8); /*0x10247d19*/
*(_DWORD *)(v3 + 4) = *(_DWORD *)(a2 + 12); /*0x10247d1e*/
return 0; /*0x10247d21*/
}
return result; /*0x10247cd0*/
}

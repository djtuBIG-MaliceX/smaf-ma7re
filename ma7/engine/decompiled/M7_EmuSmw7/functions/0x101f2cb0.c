// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F2CB0
// address: 0x101f2cb0
// end: 0x101f2d14
// pseudocode: provider-specific Hex-Rays C (not original source)

signed int __cdecl sub_101F2CB0(int a1, int a2)
{
signed int result; // eax
int v3; // esi

if ( a1 == 0 ) /*0x101f2cb9*/
return -2; /*0x101f2cbb*/
v3 = *(_DWORD *)(a1 + 4); /*0x101f2cc3*/
if ( v3 == 0 ) /*0x101f2cc8*/
return -2; /*0x101f2ccb*/
if ( a2 == 0 ) /*0x101f2cd9*/
return -2; /*0x101f2cdd*/
*(_BYTE *)(v3 + 8) = 0; /*0x101f2ce4*/
*(_DWORD *)(v3 + 36) = 0; /*0x101f2ce7*/
*(_DWORD *)(v3 + 40) = 0; /*0x101f2cea*/
*(_DWORD *)v3 = 0; /*0x101f2ced*/
*(_DWORD *)(v3 + 4) = 0; /*0x101f2cef*/
result = sub_1004BEA0(a1: *(_DWORD *)(a2 + 12), a2: (_DWORD *)v3, a3: *(_DWORD *)(a2 + 8)); /*0x101f2cfa*/
if ( result >= 0 ) /*0x101f2d01*/
{
*(_DWORD *)v3 = *(_DWORD *)(a2 + 8); /*0x101f2d06*/
*(_DWORD *)(v3 + 4) = *(_DWORD *)(a2 + 12); /*0x101f2d0b*/
return 0; /*0x101f2d0e*/
}
return result; /*0x101f2cc0*/
}

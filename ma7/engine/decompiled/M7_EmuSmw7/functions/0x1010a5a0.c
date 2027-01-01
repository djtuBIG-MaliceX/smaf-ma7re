// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010A5A0
// address: 0x1010a5a0
// end: 0x1010a5e6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1010A5A0(int a1, int a2)
{
int v2; // ecx

if ( a1 == 0 ) /*0x1010a5a6*/
return -2; /*0x1010a5a6*/
v2 = *(_DWORD *)(a1 + 4); /*0x1010a5a8*/
if ( v2 == 0 || a2 == 0 ) /*0x1010a5b5*/
return -2; /*0x1010a5b7*/
if ( *(_BYTE *)v2 != 1 ) /*0x1010a5c0*/
return -1; /*0x1010a5c2*/
*(_DWORD *)(v2 + 936) = a2; /*0x1010a5ca*/
*(_DWORD *)(v2 + 940) = 0x5000u / (20 * a2); /*0x1010a5dd*/
return 0; /*0x1010a5bc*/
}

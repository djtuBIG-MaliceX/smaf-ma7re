// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100312F0
// address: 0x100312f0
// end: 0x10031325
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_100312F0(_DWORD *a1, _DWORD *a2, int a3)
{
int result; // eax
char v4; // dl
int v5; // edx

result = -1; /*0x100312f4*/
if ( a2[1] == 8 ) /*0x100312fb*/
{
v4 = *(_BYTE *)(*a2 + 6); /*0x10031301*/
*a1 = 25; /*0x10031304*/
v5 = v4 & 0x7F; /*0x1003130a*/
a1[3] = v5; /*0x1003130f*/
a1[1] = 0; /*0x10031312*/
a1[2] = 0; /*0x10031315*/
a1[4] = 0; /*0x10031318*/
*(_DWORD *)(a3 + 16) = v5; /*0x10031321*/
return 0; /*0x1003130d*/
}
return result; /*0x100312fa*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10264550
// address: 0x10264550
// end: 0x102645ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10264550(char a1, _DWORD *a2)
{
int v2; // eax
int v4; // eax
unsigned int v5; // ecx
char v6; // dl

v2 = a1 & 3; /*0x1026455a*/
if ( *a2 != 0 ) /*0x1026455f*/
{
if ( *a2 <= 2u && (v4 = dword_10AAC4A8 + 112 * v2, v5 = a2[1], *(_DWORD *)(v4 + 16) >= v5) ) /*0x10264588*/
{
v6 = *(_BYTE *)(v4 + 108); /*0x10264590*/
*(_DWORD *)(v4 + 104) = v5; /*0x10264595*/
if ( v6 != 0 && *(_DWORD *)(v4 + 12) == v5 ) /*0x1026459d*/
{
*(_BYTE *)(v4 + 108) = 2; /*0x1026459f*/
return 0; /*0x102645a3*/
}
else
{
*(_BYTE *)(v4 + 108) = 1; /*0x102645a6*/
return 0; /*0x102645aa*/
}
}
else
{
return -2; /*0x1026458a*/
}
}
else
{
*(_BYTE *)(112 * v2 + dword_10AAC4A8 + 108) = 0; /*0x1026456a*/
return 0; /*0x1026456f*/
}
}

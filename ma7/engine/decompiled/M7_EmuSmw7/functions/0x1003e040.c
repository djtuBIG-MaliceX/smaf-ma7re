// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003E040
// address: 0x1003e040
// end: 0x1003e0b2
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1003E040(int a1)
{
unsigned int v1; // eax
unsigned int v3; // edx
bool v4; // cc
_BYTE *v5; // edx

v1 = 256; /*0x1003e044*/
while ( (char)--*(_BYTE *)(a1 + 2064) >= 0 ) /*0x1003e050*/
{
LABEL_5:
if ( ((unsigned __int8)byte_10330980[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x1003e094*/
v1 = *(__int16 *)(a1 + 2 * v1 + 1036); /*0x1003e096*/
else
v1 = *(__int16 *)(a1 + 2 * v1 + 12); /*0x1003e0a0*/
if ( v1 < 0x100 ) /*0x1003e0aa*/
return v1; /*0x1003e0aa*/
}
v3 = *(_DWORD *)(a1 + 8) + 1; /*0x1003e05d*/
v4 = v3 <= *(_DWORD *)a1; /*0x1003e05e*/
*(_DWORD *)(a1 + 8) = v3; /*0x1003e060*/
if ( v4 ) /*0x1003e063*/
{
v5 = *(_BYTE **)(a1 + 2060); /*0x1003e065*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1003e06b*/
*(_BYTE *)(a1 + 2065) = *v5; /*0x1003e075*/
*(_DWORD *)(a1 + 2060) = v5 + 1; /*0x1003e07b*/
goto LABEL_5; /*0x1003e07b*/
}
LOBYTE(v1) = 0; /*0x1003e0ae*/
return v1; /*0x1003e0ac*/
}

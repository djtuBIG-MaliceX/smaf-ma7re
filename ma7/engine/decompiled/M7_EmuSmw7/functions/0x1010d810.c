// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010D810
// address: 0x1010d810
// end: 0x1010d882
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1010D810(int a1)
{
unsigned int v1; // eax
unsigned int v3; // edx
bool v4; // cc
_BYTE *v5; // edx

v1 = 256; /*0x1010d814*/
while ( (char)--*(_BYTE *)(a1 + 2064) >= 0 ) /*0x1010d820*/
{
LABEL_5:
if ( ((unsigned __int8)byte_104CA118[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x1010d864*/
v1 = *(__int16 *)(a1 + 2 * v1 + 1036); /*0x1010d866*/
else
v1 = *(__int16 *)(a1 + 2 * v1 + 12); /*0x1010d870*/
if ( v1 < 0x100 ) /*0x1010d87a*/
return v1; /*0x1010d87a*/
}
v3 = *(_DWORD *)(a1 + 8) + 1; /*0x1010d82d*/
v4 = v3 <= *(_DWORD *)a1; /*0x1010d82e*/
*(_DWORD *)(a1 + 8) = v3; /*0x1010d830*/
if ( v4 ) /*0x1010d833*/
{
v5 = *(_BYTE **)(a1 + 2060); /*0x1010d835*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1010d83b*/
*(_BYTE *)(a1 + 2065) = *v5; /*0x1010d845*/
*(_DWORD *)(a1 + 2060) = v5 + 1; /*0x1010d84b*/
goto LABEL_5; /*0x1010d84b*/
}
LOBYTE(v1) = 0; /*0x1010d87e*/
return v1; /*0x1010d87c*/
}

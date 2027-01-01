// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A62B0
// address: 0x100a62b0
// end: 0x100a6322
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_100A62B0(int a1)
{
unsigned int v1; // eax
unsigned int v3; // edx
bool v4; // cc
_BYTE *v5; // edx

v1 = 256; /*0x100a62b4*/
while ( (char)--*(_BYTE *)(a1 + 2064) >= 0 ) /*0x100a62c0*/
{
LABEL_5:
if ( ((unsigned __int8)byte_103FD550[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x100a6304*/
v1 = *(__int16 *)(a1 + 2 * v1 + 1036); /*0x100a6306*/
else
v1 = *(__int16 *)(a1 + 2 * v1 + 12); /*0x100a6310*/
if ( v1 < 0x100 ) /*0x100a631a*/
return v1; /*0x100a631a*/
}
v3 = *(_DWORD *)(a1 + 8) + 1; /*0x100a62cd*/
v4 = v3 <= *(_DWORD *)a1; /*0x100a62ce*/
*(_DWORD *)(a1 + 8) = v3; /*0x100a62d0*/
if ( v4 ) /*0x100a62d3*/
{
v5 = *(_BYTE **)(a1 + 2060); /*0x100a62d5*/
*(_BYTE *)(a1 + 2064) = 7; /*0x100a62db*/
*(_BYTE *)(a1 + 2065) = *v5; /*0x100a62e5*/
*(_DWORD *)(a1 + 2060) = v5 + 1; /*0x100a62eb*/
goto LABEL_5; /*0x100a62eb*/
}
LOBYTE(v1) = 0; /*0x100a631e*/
return v1; /*0x100a631c*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1024A250
// address: 0x1024a250
// end: 0x1024a2c2
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_1024A250(int a1)
{
unsigned int v1; // eax
unsigned int v3; // edx
bool v4; // cc
_BYTE *v5; // edx

v1 = 256; /*0x1024a254*/
while ( (char)--*(_BYTE *)(a1 + 2064) >= 0 ) /*0x1024a260*/
{
LABEL_5:
if ( ((unsigned __int8)byte_107318E0[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x1024a2a4*/
v1 = *(__int16 *)(a1 + 2 * v1 + 1036); /*0x1024a2a6*/
else
v1 = *(__int16 *)(a1 + 2 * v1 + 12); /*0x1024a2b0*/
if ( v1 < 0x100 ) /*0x1024a2ba*/
return v1; /*0x1024a2ba*/
}
v3 = *(_DWORD *)(a1 + 8) + 1; /*0x1024a26d*/
v4 = v3 <= *(_DWORD *)a1; /*0x1024a26e*/
*(_DWORD *)(a1 + 8) = v3; /*0x1024a270*/
if ( v4 ) /*0x1024a273*/
{
v5 = *(_BYTE **)(a1 + 2060); /*0x1024a275*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1024a27b*/
*(_BYTE *)(a1 + 2065) = *v5; /*0x1024a285*/
*(_DWORD *)(a1 + 2060) = v5 + 1; /*0x1024a28b*/
goto LABEL_5; /*0x1024a28b*/
}
LOBYTE(v1) = 0; /*0x1024a2be*/
return v1; /*0x1024a2bc*/
}

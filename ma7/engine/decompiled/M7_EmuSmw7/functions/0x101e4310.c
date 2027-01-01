// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E4310
// address: 0x101e4310
// end: 0x101e4382
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_101E4310(int a1)
{
unsigned int v1; // eax
unsigned int v3; // edx
bool v4; // cc
_BYTE *v5; // edx

v1 = 256; /*0x101e4314*/
while ( (char)--*(_BYTE *)(a1 + 2064) >= 0 ) /*0x101e4320*/
{
LABEL_5:
if ( ((unsigned __int8)byte_10664D18[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x101e4364*/
v1 = *(__int16 *)(a1 + 2 * v1 + 1036); /*0x101e4366*/
else
v1 = *(__int16 *)(a1 + 2 * v1 + 12); /*0x101e4370*/
if ( v1 < 0x100 ) /*0x101e437a*/
return v1; /*0x101e437a*/
}
v3 = *(_DWORD *)(a1 + 8) + 1; /*0x101e432d*/
v4 = v3 <= *(_DWORD *)a1; /*0x101e432e*/
*(_DWORD *)(a1 + 8) = v3; /*0x101e4330*/
if ( v4 ) /*0x101e4333*/
{
v5 = *(_BYTE **)(a1 + 2060); /*0x101e4335*/
*(_BYTE *)(a1 + 2064) = 7; /*0x101e433b*/
*(_BYTE *)(a1 + 2065) = *v5; /*0x101e4345*/
*(_DWORD *)(a1 + 2060) = v5 + 1; /*0x101e434b*/
goto LABEL_5; /*0x101e434b*/
}
LOBYTE(v1) = 0; /*0x101e437e*/
return v1; /*0x101e437c*/
}

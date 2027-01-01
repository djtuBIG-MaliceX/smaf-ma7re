// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10174920
// address: 0x10174920
// end: 0x10174992
// pseudocode: provider-specific Hex-Rays C (not original source)

char __cdecl sub_10174920(int a1)
{
unsigned int v1; // eax
unsigned int v3; // edx
bool v4; // cc
_BYTE *v5; // edx

v1 = 256; /*0x10174924*/
while ( (char)--*(_BYTE *)(a1 + 2064) >= 0 ) /*0x10174930*/
{
LABEL_5:
if ( ((unsigned __int8)byte_10596CE0[*(char *)(a1 + 2064)] & *(_BYTE *)(a1 + 2065)) != 0 ) /*0x10174974*/
v1 = *(__int16 *)(a1 + 2 * v1 + 1036); /*0x10174976*/
else
v1 = *(__int16 *)(a1 + 2 * v1 + 12); /*0x10174980*/
if ( v1 < 0x100 ) /*0x1017498a*/
return v1; /*0x1017498a*/
}
v3 = *(_DWORD *)(a1 + 8) + 1; /*0x1017493d*/
v4 = v3 <= *(_DWORD *)a1; /*0x1017493e*/
*(_DWORD *)(a1 + 8) = v3; /*0x10174940*/
if ( v4 ) /*0x10174943*/
{
v5 = *(_BYTE **)(a1 + 2060); /*0x10174945*/
*(_BYTE *)(a1 + 2064) = 7; /*0x1017494b*/
*(_BYTE *)(a1 + 2065) = *v5; /*0x10174955*/
*(_DWORD *)(a1 + 2060) = v5 + 1; /*0x1017495b*/
goto LABEL_5; /*0x1017495b*/
}
LOBYTE(v1) = 0; /*0x1017498e*/
return v1; /*0x1017498c*/
}

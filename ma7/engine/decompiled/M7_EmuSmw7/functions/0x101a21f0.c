// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A21F0
// address: 0x101a21f0
// end: 0x101a228c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101A21F0@<eax>(int a1@<esi>)
{
int *v1; // ecx
_BYTE *v2; // eax
__int16 v3; // dx
int v5; // eax
int v6; // edx

v1 = (int *)dword_10A1AA78; /*0x101a21f0*/
v2 = *(_BYTE **)(dword_10A1AA78 + 4); /*0x101a21f6*/
HIBYTE(v3) = *v2; /*0x101a21fb*/
LOBYTE(v3) = v2[1]; /*0x101a21fe*/
if ( (v3 & 0xFFF0) != 0xFFF0 ) /*0x101a220f*/
return 1; /*0x101a2211*/
if ( ((v3 & 8) != 0) != *(_BYTE *)a1 || (v3 & 6) != 0 || (v2[2] & 0xC0) != 0x40 ) /*0x101a223d*/
return 1; /*0x101a2226*/
if ( ((v2[2] >> 2) & 0xF) != *(_BYTE *)(a1 + 1) ) /*0x101a224a*/
return -3; /*0x101a224d*/
v5 = ((unsigned __int8)v2[5] >> 5) | (8 * ((unsigned __int8)v2[4] | ((v2[3] & 3) << 8))); /*0x101a2272*/
*(_DWORD *)(a1 + 4) = v5; /*0x101a2274*/
v6 = *v1; /*0x101a227a*/
v1[1] += v5; /*0x101a227e*/
*v1 = v6 - *(_DWORD *)(a1 + 4); /*0x101a2286*/
return 0; /*0x101a2216*/
}

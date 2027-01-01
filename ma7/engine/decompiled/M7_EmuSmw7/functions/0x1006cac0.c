// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006CAC0
// address: 0x1006cac0
// end: 0x1006cb5c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006CAC0@<eax>(int a1@<esi>)
{
int *v1; // ecx
_BYTE *v2; // eax
__int16 v3; // dx
int v5; // eax
int v6; // edx

v1 = (int *)dword_1095A340; /*0x1006cac0*/
v2 = *(_BYTE **)(dword_1095A340 + 4); /*0x1006cac6*/
HIBYTE(v3) = *v2; /*0x1006cacb*/
LOBYTE(v3) = v2[1]; /*0x1006cace*/
if ( (v3 & 0xFFF0) != 0xFFF0 ) /*0x1006cadf*/
return 1; /*0x1006cae1*/
if ( ((v3 & 8) != 0) != *(_BYTE *)a1 || (v3 & 6) != 0 || (v2[2] & 0xC0) != 0x40 ) /*0x1006cb0d*/
return 1; /*0x1006caf6*/
if ( ((v2[2] >> 2) & 0xF) != *(_BYTE *)(a1 + 1) ) /*0x1006cb1a*/
return -3; /*0x1006cb1d*/
v5 = ((unsigned __int8)v2[5] >> 5) | (8 * ((unsigned __int8)v2[4] | ((v2[3] & 3) << 8))); /*0x1006cb42*/
*(_DWORD *)(a1 + 4) = v5; /*0x1006cb44*/
v6 = *v1; /*0x1006cb4a*/
v1[1] += v5; /*0x1006cb4e*/
*v1 = v6 - *(_DWORD *)(a1 + 4); /*0x1006cb56*/
return 0; /*0x1006cae6*/
}

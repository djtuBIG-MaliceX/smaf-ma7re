// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013AF40
// address: 0x1013af40
// end: 0x1013afdc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1013AF40@<eax>(int a1@<esi>)
{
int *v1; // ecx
_BYTE *v2; // eax
__int16 v3; // dx
int v5; // eax
int v6; // edx

v1 = (int *)dword_109DA810; /*0x1013af40*/
v2 = *(_BYTE **)(dword_109DA810 + 4); /*0x1013af46*/
HIBYTE(v3) = *v2; /*0x1013af4b*/
LOBYTE(v3) = v2[1]; /*0x1013af4e*/
if ( (v3 & 0xFFF0) != 0xFFF0 ) /*0x1013af5f*/
return 1; /*0x1013af61*/
if ( ((v3 & 8) != 0) != *(_BYTE *)a1 || (v3 & 6) != 0 || (v2[2] & 0xC0) != 0x40 ) /*0x1013af8d*/
return 1; /*0x1013af76*/
if ( ((v2[2] >> 2) & 0xF) != *(_BYTE *)(a1 + 1) ) /*0x1013af9a*/
return -3; /*0x1013af9d*/
v5 = ((unsigned __int8)v2[5] >> 5) | (8 * ((unsigned __int8)v2[4] | ((v2[3] & 3) << 8))); /*0x1013afc2*/
*(_DWORD *)(a1 + 4) = v5; /*0x1013afc4*/
v6 = *v1; /*0x1013afca*/
v1[1] += v5; /*0x1013afce*/
*v1 = v6 - *(_DWORD *)(a1 + 4); /*0x1013afd6*/
return 0; /*0x1013af66*/
}

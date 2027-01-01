// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D3910
// address: 0x100d3910
// end: 0x100d39ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D3910@<eax>(int a1@<esi>)
{
int *v1; // ecx
_BYTE *v2; // eax
__int16 v3; // dx
int v5; // eax
int v6; // edx

v1 = (int *)dword_1099A5A8; /*0x100d3910*/
v2 = *(_BYTE **)(dword_1099A5A8 + 4); /*0x100d3916*/
HIBYTE(v3) = *v2; /*0x100d391b*/
LOBYTE(v3) = v2[1]; /*0x100d391e*/
if ( (v3 & 0xFFF0) != 0xFFF0 ) /*0x100d392f*/
return 1; /*0x100d3931*/
if ( ((v3 & 8) != 0) != *(_BYTE *)a1 || (v3 & 6) != 0 || (v2[2] & 0xC0) != 0x40 ) /*0x100d395d*/
return 1; /*0x100d3946*/
if ( ((v2[2] >> 2) & 0xF) != *(_BYTE *)(a1 + 1) ) /*0x100d396a*/
return -3; /*0x100d396d*/
v5 = ((unsigned __int8)v2[5] >> 5) | (8 * ((unsigned __int8)v2[4] | ((v2[3] & 3) << 8))); /*0x100d3992*/
*(_DWORD *)(a1 + 4) = v5; /*0x100d3994*/
v6 = *v1; /*0x100d399a*/
v1[1] += v5; /*0x100d399e*/
*v1 = v6 - *(_DWORD *)(a1 + 4); /*0x100d39a6*/
return 0; /*0x100d3936*/
}

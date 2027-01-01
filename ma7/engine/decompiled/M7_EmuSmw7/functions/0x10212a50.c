// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10212A50
// address: 0x10212a50
// end: 0x10212aec
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10212A50@<eax>(int a1@<esi>)
{
int *v1; // ecx
_BYTE *v2; // eax
__int16 v3; // dx
int v5; // eax
int v6; // edx

v1 = (int *)dword_10A75398; /*0x10212a50*/
v2 = *(_BYTE **)(dword_10A75398 + 4); /*0x10212a56*/
HIBYTE(v3) = *v2; /*0x10212a5b*/
LOBYTE(v3) = v2[1]; /*0x10212a5e*/
if ( (v3 & 0xFFF0) != 0xFFF0 ) /*0x10212a6f*/
return 1; /*0x10212a71*/
if ( ((v3 & 8) != 0) != *(_BYTE *)a1 || (v3 & 6) != 0 || (v2[2] & 0xC0) != 0x40 ) /*0x10212a9d*/
return 1; /*0x10212a86*/
if ( ((v2[2] >> 2) & 0xF) != *(_BYTE *)(a1 + 1) ) /*0x10212aaa*/
return -3; /*0x10212aad*/
v5 = ((unsigned __int8)v2[5] >> 5) | (8 * ((unsigned __int8)v2[4] | ((v2[3] & 3) << 8))); /*0x10212ad2*/
*(_DWORD *)(a1 + 4) = v5; /*0x10212ad4*/
v6 = *v1; /*0x10212ada*/
v1[1] += v5; /*0x10212ade*/
*v1 = v6 - *(_DWORD *)(a1 + 4); /*0x10212ae6*/
return 0; /*0x10212a76*/
}

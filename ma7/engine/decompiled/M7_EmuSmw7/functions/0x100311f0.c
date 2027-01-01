// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100311F0
// address: 0x100311f0
// end: 0x10031235
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100311F0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>, int a3@<esi>)
{
_BYTE *v3; // edx
char v4; // cl

v3 = (_BYTE *)*a2; /*0x100311f0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x100311f6*/
return -1; /*0x100311f6*/
if ( v3[3] != 4 ) /*0x100311fc*/
return -1; /*0x100311fc*/
v4 = v3[6]; /*0x100311fe*/
if ( v4 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x1003120f*/
return -1; /*0x10031231*/
*(_DWORD *)(a3 + 4) = v4 & 0x7F; /*0x10031214*/
*a1 = 22; /*0x10031219*/
a1[1] = 0; /*0x1003121f*/
a1[2] = 0; /*0x10031222*/
a1[3] = *(_DWORD *)(a3 + 4); /*0x10031228*/
a1[4] = 0; /*0x1003122b*/
return 0; /*0x10031230*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10253BC0
// address: 0x10253bc0
// end: 0x10253c0e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10253BC0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>, int a3@<esi>)
{
_BYTE *v3; // edx
char v4; // cl

v3 = (_BYTE *)*a2; /*0x10253bc0*/
if ( *(_BYTE *)(*a2 + 2) != 127 ) /*0x10253bc6*/
return -24; /*0x10253bc6*/
if ( v3[3] != 4 ) /*0x10253bcc*/
return -24; /*0x10253bcc*/
v4 = v3[6]; /*0x10253bce*/
if ( v4 < 0 || v3[7] != 0xF7 || a2[1] != 8 ) /*0x10253bdf*/
return -24; /*0x10253c08*/
*(_BYTE *)(a3 + 2825) = v4 & 0x7F; /*0x10253be4*/
*a1 = 22; /*0x10253bec*/
a1[1] = 0; /*0x10253bf2*/
a1[2] = 0; /*0x10253bf5*/
a1[3] = *(unsigned __int8 *)(a3 + 2825); /*0x10253bff*/
a1[4] = 0; /*0x10253c02*/
return 0; /*0x10253c07*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025D4E0
// address: 0x1025d4e0
// end: 0x1025d573
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025D4E0@<eax>(_DWORD *a1@<esi>)
{
FILE *v1; // edi
int result; // eax

v1 = (FILE *)sub_1020E7E0(a1: (int)dword_10AAA280); /*0x1025d4eb*/
a1[1] = (unsigned int)(100 * sub_10274EC0(a1: v1) + 0x8000) >> 16; /*0x1025d4ff*/
a1[2] = sub_100D14E0(a1: (int)v1); /*0x1025d508*/
a1[3] = (unsigned int)(100 * sub_100D14F0(a1: (int)v1) + 0x8000) >> 16; /*0x1025d51c*/
a1[4] = sub_10210670(a1: (int)v1); /*0x1025d525*/
a1[5] = (unsigned int)(100 * _fileno(Stream: v1) + 0x8000) >> 16; /*0x1025d539*/
a1[6] = sub_100D1510(a1: (int)v1); /*0x1025d542*/
a1[7] = sub_102106E0(a1: (int)v1); /*0x1025d54b*/
a1[8] = sub_100D1580(a1: (int)v1); /*0x1025d554*/
a1[9] = sub_100D1590(a1: (int)v1); /*0x1025d55d*/
result = sub_100D15A0(a1: (int)v1); /*0x1025d560*/
a1[10] = result; /*0x1025d568*/
*a1 = 0; /*0x1025d56b*/
return result; /*0x1025d571*/
}

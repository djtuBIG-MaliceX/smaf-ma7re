// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101206E0
// address: 0x101206e0
// end: 0x10120773
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101206E0@<eax>(_DWORD *a1@<esi>)
{
FILE *v1; // edi
int result; // eax

v1 = (FILE *)sub_1020E7E0(a1: dword_109CF540); /*0x101206eb*/
a1[1] = (unsigned int)(100 * sub_10274EC0(a1: v1) + 0x8000) >> 16; /*0x101206ff*/
a1[2] = sub_100D14E0(a1: (int)v1); /*0x10120708*/
a1[3] = (unsigned int)(100 * sub_100D14F0(a1: (int)v1) + 0x8000) >> 16; /*0x1012071c*/
a1[4] = sub_10210670(a1: v1); /*0x10120725*/
a1[5] = (unsigned int)(100 * _fileno(Stream: v1) + 0x8000) >> 16; /*0x10120739*/
a1[6] = sub_100D1510(a1: (int)v1); /*0x10120742*/
a1[7] = sub_102106E0(a1: v1); /*0x1012074b*/
a1[8] = sub_100D1580(a1: (int)v1); /*0x10120754*/
a1[9] = sub_100D1590(a1: (int)v1); /*0x1012075d*/
result = sub_100D15A0(a1: (int)v1); /*0x10120760*/
a1[10] = result; /*0x10120768*/
*a1 = 0; /*0x1012076b*/
return result; /*0x10120771*/
}

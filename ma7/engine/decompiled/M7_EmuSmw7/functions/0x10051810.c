// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10051810
// address: 0x10051810
// end: 0x100518a3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10051810@<eax>(_DWORD *a1@<esi>)
{
FILE *v1; // edi
int result; // eax

v1 = (FILE *)sub_1020E7E0(a1: &unk_107E9788); /*0x1005181b*/
a1[1] = (unsigned int)(100 * sub_10274EC0(a1: v1) + 0x8000) >> 16; /*0x1005182f*/
a1[2] = sub_100D14E0(a1: v1); /*0x10051838*/
a1[3] = (unsigned int)(100 * sub_100D14F0(a1: v1) + 0x8000) >> 16; /*0x1005184c*/
a1[4] = sub_10210670(a1: v1); /*0x10051855*/
a1[5] = (unsigned int)(100 * _fileno(Stream: v1) + 0x8000) >> 16; /*0x10051869*/
a1[6] = sub_100D1510(a1: v1); /*0x10051872*/
a1[7] = sub_102106E0(a1: v1); /*0x1005187b*/
a1[8] = sub_100D1580(a1: v1); /*0x10051884*/
a1[9] = sub_100D1590(a1: v1); /*0x1005188d*/
result = sub_100D15A0(a1: v1); /*0x10051890*/
a1[10] = result; /*0x10051898*/
*a1 = 0; /*0x1005189b*/
return result; /*0x100518a1*/
}

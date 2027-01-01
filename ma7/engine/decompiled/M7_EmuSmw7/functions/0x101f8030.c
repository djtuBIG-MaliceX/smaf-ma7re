// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F8030
// address: 0x101f8030
// end: 0x101f80c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F8030@<eax>(_DWORD *a1@<esi>)
{
FILE *v1; // edi
int result; // eax

v1 = (FILE *)sub_1020E7E0(a1: dword_10A6A0C8); /*0x101f803b*/
a1[1] = (unsigned int)(100 * sub_10274EC0(a1: v1) + 0x8000) >> 16; /*0x101f804f*/
a1[2] = sub_100D14E0(a1: (int)v1); /*0x101f8058*/
a1[3] = (unsigned int)(100 * sub_100D14F0(a1: (int)v1) + 0x8000) >> 16; /*0x101f806c*/
a1[4] = sub_10210670(a1: v1); /*0x101f8075*/
a1[5] = (unsigned int)(100 * _fileno(Stream: v1) + 0x8000) >> 16; /*0x101f8089*/
a1[6] = sub_100D1510(a1: (int)v1); /*0x101f8092*/
a1[7] = sub_102106E0(a1: v1); /*0x101f809b*/
a1[8] = sub_100D1580(a1: (int)v1); /*0x101f80a4*/
a1[9] = sub_100D1590(a1: (int)v1); /*0x101f80ad*/
result = sub_100D15A0(a1: (int)v1); /*0x101f80b0*/
a1[10] = result; /*0x101f80b8*/
*a1 = 0; /*0x101f80bb*/
return result; /*0x101f80c1*/
}

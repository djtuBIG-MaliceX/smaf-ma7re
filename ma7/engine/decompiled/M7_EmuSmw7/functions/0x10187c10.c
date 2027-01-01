// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10187C10
// address: 0x10187c10
// end: 0x10187ca3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10187C10@<eax>(_DWORD *a1@<esi>)
{
FILE *v1; // edi
int result; // eax

v1 = (FILE *)sub_1020E7E0(a1: dword_10A0F7A8); /*0x10187c1b*/
a1[1] = (unsigned int)(100 * sub_10274EC0(a1: v1) + 0x8000) >> 16; /*0x10187c2f*/
a1[2] = sub_100D14E0(a1: (int)v1); /*0x10187c38*/
a1[3] = (unsigned int)(100 * sub_100D14F0(a1: (int)v1) + 0x8000) >> 16; /*0x10187c4c*/
a1[4] = sub_10210670(a1: v1); /*0x10187c55*/
a1[5] = (unsigned int)(100 * _fileno(Stream: v1) + 0x8000) >> 16; /*0x10187c69*/
a1[6] = sub_100D1510(a1: (int)v1); /*0x10187c72*/
a1[7] = sub_102106E0(a1: v1); /*0x10187c7b*/
a1[8] = sub_100D1580(a1: (int)v1); /*0x10187c84*/
a1[9] = sub_100D1590(a1: (int)v1); /*0x10187c8d*/
result = sub_100D15A0(a1: (int)v1); /*0x10187c90*/
a1[10] = result; /*0x10187c98*/
*a1 = 0; /*0x10187c9b*/
return result; /*0x10187ca1*/
}

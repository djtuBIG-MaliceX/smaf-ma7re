// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B9330
// address: 0x100b9330
// end: 0x100b93c3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100B9330@<eax>(_DWORD *a1@<esi>)
{
FILE *v1; // edi
int result; // eax

v1 = (FILE *)sub_1020E7E0(a1: &unk_1098F2D8); /*0x100b933b*/
a1[1] = (unsigned int)(100 * sub_10274EC0(a1: v1) + 0x8000) >> 16; /*0x100b934f*/
a1[2] = sub_100D14E0(a1: v1); /*0x100b9358*/
a1[3] = (unsigned int)(100 * sub_100D14F0(a1: v1) + 0x8000) >> 16; /*0x100b936c*/
a1[4] = sub_10210670(a1: v1); /*0x100b9375*/
a1[5] = (unsigned int)(100 * _fileno(Stream: v1) + 0x8000) >> 16; /*0x100b9389*/
a1[6] = sub_100D1510(a1: v1); /*0x100b9392*/
a1[7] = sub_102106E0(a1: v1); /*0x100b939b*/
a1[8] = sub_100D1580(a1: v1); /*0x100b93a4*/
a1[9] = sub_100D1590(a1: v1); /*0x100b93ad*/
result = sub_100D15A0(a1: v1); /*0x100b93b0*/
a1[10] = result; /*0x100b93b8*/
*a1 = 0; /*0x100b93bb*/
return result; /*0x100b93c1*/
}

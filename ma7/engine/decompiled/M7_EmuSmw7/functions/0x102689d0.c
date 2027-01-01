// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102689D0
// address: 0x102689d0
// end: 0x10268a27
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_102689D0()
{
int v1; // eax
char *v2; // ecx

if ( (unsigned __int8)byte_1079520C >= 0x64u ) /*0x102689d7*/
return -1; /*0x102689d9*/
v1 = sub_10268480(a1: 1u); /*0x102689e1*/
if ( v1 <= 0 || v1 > 5 ) /*0x102689f0*/
return -1; /*0x10268a23*/
v2 = (char *)&unk_10795214 + 28 * (unsigned __int8)byte_1079520C; /*0x102689fc*/
v2[5] = v1; /*0x10268a02*/
*(_DWORD *)v2 = 4; /*0x10268a05*/
*((_DWORD *)v2 + 2) = 0; /*0x10268a0b*/
*((_DWORD *)v2 + 6) = dword_10795200; /*0x10268a17*/
++byte_1079520C; /*0x10268a1a*/
return 0; /*0x102689de*/
}

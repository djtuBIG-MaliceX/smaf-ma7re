// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268650
// address: 0x10268650
// end: 0x102686a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10268650()
{
char *v1; // esi
unsigned int v2; // eax

if ( (unsigned __int8)byte_1079520C >= 0x64u ) /*0x10268657*/
return -1; /*0x10268659*/
v1 = (char *)&unk_10795214 + 28 * (unsigned __int8)byte_1079520C; /*0x10268666*/
*(_DWORD *)v1 = 3; /*0x1026866c*/
*((_DWORD *)v1 + 6) = dword_10795200; /*0x10268679*/
v2 = sub_10268480(a1: 1u); /*0x1026867c*/
if ( v2 > 9 ) /*0x10268686*/
return -1; /*0x102686a1*/
v1[5] = v2; /*0x1026868d*/
++byte_1079520C; /*0x10268690*/
*((_DWORD *)v1 + 2) = 0; /*0x10268696*/
return 0; /*0x1026865e*/
}

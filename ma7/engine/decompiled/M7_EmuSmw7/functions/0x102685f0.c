// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102685F0
// address: 0x102685f0
// end: 0x1026864f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102685F0(char a1)
{
char *v2; // esi
unsigned int v3; // eax

if ( (unsigned __int8)byte_1079520C >= 0x64u ) /*0x102685f7*/
return -1; /*0x102685f9*/
v2 = (char *)&unk_10795214 + 28 * (unsigned __int8)byte_1079520C; /*0x10268606*/
*(_DWORD *)v2 = 5; /*0x1026860c*/
*((_DWORD *)v2 + 6) = dword_10795200; /*0x10268619*/
v3 = sub_10268480(a1: 2u); /*0x1026861c*/
if ( v3 >= 0x64 ) /*0x10268626*/
return -1; /*0x1026864a*/
v2[5] = v3 + (a1 << 7); /*0x10268636*/
*((_DWORD *)v2 + 2) = 0; /*0x10268639*/
++byte_1079520C; /*0x10268640*/
return 0; /*0x102685fe*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10193540
// address: 0x10193540
// end: 0x101935a1
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10193540()
{
_DWORD *v1; // esi
int v2; // eax

if ( (unsigned __int8)byte_10784C64 >= 0x64u ) /*0x10193547*/
return -1; /*0x10193549*/
v1 = (_DWORD *)((char *)&unk_10784C6C + 28 * (unsigned __int8)byte_10784C64); /*0x10193556*/
sub_10193260(a1: (int)v1); /*0x1019355e*/
*v1 = 2; /*0x10193563*/
v1[6] = dword_10784C58; /*0x1019356e*/
v2 = word_10784C66 + 200; /*0x1019357e*/
if ( v2 >= dword_10784C44 ) /*0x10193585*/
v1[2] = v2; /*0x10193594*/
else
v1[2] = dword_10784C44; /*0x10193587*/
++byte_10784C64; /*0x1019358a*/
return 0; /*0x1019354e*/
}

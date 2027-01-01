// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C370
// address: 0x1012c370
// end: 0x1012c3d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1012C370()
{
_DWORD *v1; // esi
int v2; // eax

if ( (unsigned __int8)byte_1077C98C >= 0x64u ) /*0x1012c377*/
return -1; /*0x1012c379*/
v1 = (_DWORD *)((char *)&unk_1077C994 + 28 * (unsigned __int8)byte_1077C98C); /*0x1012c386*/
sub_1012C090(a1: (int)v1); /*0x1012c38e*/
*v1 = 2; /*0x1012c393*/
v1[6] = dword_1077C980; /*0x1012c39e*/
v2 = word_1077C98E + 200; /*0x1012c3ae*/
if ( v2 >= dword_1077C96C ) /*0x1012c3b5*/
v1[2] = v2; /*0x1012c3c4*/
else
v1[2] = dword_1077C96C; /*0x1012c3b7*/
++byte_1077C98C; /*0x1012c3ba*/
return 0; /*0x1012c37e*/
}

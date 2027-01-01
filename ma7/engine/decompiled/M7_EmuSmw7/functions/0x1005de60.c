// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005DE60
// address: 0x1005de60
// end: 0x1005dec1
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1005DE60()
{
_DWORD *v1; // esi
int v2; // eax

if ( (unsigned __int8)byte_1076C3DC >= 0x64u ) /*0x1005de67*/
return -1; /*0x1005de69*/
v1 = (_DWORD *)((char *)&unk_1076C3E4 + 28 * (unsigned __int8)byte_1076C3DC); /*0x1005de76*/
sub_1005DB80(a1: (int)v1); /*0x1005de7e*/
*v1 = 2; /*0x1005de83*/
v1[6] = dword_1076C3D0; /*0x1005de8e*/
v2 = word_1076C3DE + 200; /*0x1005de9e*/
if ( v2 >= dword_1076C3BC ) /*0x1005dea5*/
v1[2] = v2; /*0x1005deb4*/
else
v1[2] = dword_1076C3BC; /*0x1005dea7*/
++byte_1076C3DC; /*0x1005deaa*/
return 0; /*0x1005de6e*/
}

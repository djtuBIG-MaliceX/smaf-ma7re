// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10203D30
// address: 0x10203d30
// end: 0x10203d91
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10203D30()
{
_DWORD *v1; // esi
int v2; // eax

if ( (unsigned __int8)byte_1078CF3C >= 0x64u ) /*0x10203d37*/
return -1; /*0x10203d39*/
v1 = (_DWORD *)((char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078CF3C); /*0x10203d46*/
sub_10203A50(a1: (int)v1); /*0x10203d4e*/
*v1 = 2; /*0x10203d53*/
v1[6] = dword_1078CF30; /*0x10203d5e*/
v2 = word_1078CF3E + 200; /*0x10203d6e*/
if ( v2 >= dword_1078CF1C ) /*0x10203d75*/
v1[2] = v2; /*0x10203d84*/
else
v1[2] = dword_1078CF1C; /*0x10203d77*/
++byte_1078CF3C; /*0x10203d7a*/
return 0; /*0x10203d3e*/
}

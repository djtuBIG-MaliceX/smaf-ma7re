// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C4F00
// address: 0x100c4f00
// end: 0x100c4f61
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100C4F00()
{
_DWORD *v1; // esi
int v2; // eax

if ( (unsigned __int8)byte_107746B4 >= 0x64u ) /*0x100c4f07*/
return -1; /*0x100c4f09*/
v1 = (_DWORD *)((char *)&unk_107746BC + 28 * (unsigned __int8)byte_107746B4); /*0x100c4f16*/
sub_100C4C20(a1: (int)v1); /*0x100c4f1e*/
*v1 = 2; /*0x100c4f23*/
v1[6] = dword_107746A8; /*0x100c4f2e*/
v2 = word_107746B6 + 200; /*0x100c4f3e*/
if ( v2 >= dword_10774694 ) /*0x100c4f45*/
v1[2] = v2; /*0x100c4f54*/
else
v1[2] = dword_10774694; /*0x100c4f47*/
++byte_107746B4; /*0x100c4f4a*/
return 0; /*0x100c4f0e*/
}

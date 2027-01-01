// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014AEB0
// address: 0x1014aeb0
// end: 0x1014af68
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014AEB0(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 1 ) /*0x1014aebc*/
{
v3 = 0; /*0x1014aed2*/
}
else
{
if ( a1 != 13 ) /*0x1014aec1*/
return -2; /*0x1014aeca*/
v3 = 1; /*0x1014aecb*/
}
if ( a2 != 0 ) /*0x1014aedb*/
{
if ( a2 != 1 ) /*0x1014aee0*/
return -2; /*0x1014aeea*/
if ( byte_1077F991[40 * v3] != 1 ) /*0x1014aef6*/
return -1; /*0x1014aefa*/
}
result = sub_101641A0(a1: dword_104FD1A8[2 * v3 + a2]); /*0x1014af0b*/
if ( result >= 0 ) /*0x1014af15*/
{
if ( a2 == 1 ) /*0x1014af1a*/
{
v4 = 10 * v3; /*0x1014af1f*/
*(int (**)())((char *)&off_1077F978 + v4 * 4) = nullptr; /*0x1014af22*/
dword_1077F97C[v4] = 0; /*0x1014af28*/
dword_1077F980[v4] = 0; /*0x1014af2e*/
dword_1077F984[v4] = 0; /*0x1014af34*/
dword_1077F988[v4] = 0; /*0x1014af3a*/
dword_1077F994[v4] = 2; /*0x1014af40*/
dword_1077F998[v4] = 0; /*0x1014af4a*/
dword_1077F99C[v4] = 8000; /*0x1014af50*/
}
byte_1077F990[40 * v3 + a2] = 0; /*0x1014af5d*/
}
return result; /*0x1014aec3*/
}

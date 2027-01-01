// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100094BC
// address: 0x100094bc
// end: 0x100095ac
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100094BC(unsigned __int8 a1, char a2, __int64 a3)
{
unsigned __int64 v3; // rax
int v4; // ecx
int v5; // ebp

LODWORD(v3) = a1; /*0x100094bf*/
if ( a1 <= 1u ) /*0x100094c7*/
{
LODWORD(v3) = &dword_10221F00[14 * a1]; /*0x100094dc*/
if ( (a2 & 1) == 1 ) /*0x100094e9*/
{
dword_10221F08[14 * a1] = (a2 & 4) == 4; /*0x1000959c*/
HIDWORD(v3) = a2 & 2; /*0x1000951b*/
dword_10221F04[14 * a1] = HIDWORD(v3) == 2; /*0x1000958f*/
sub_10009324(a1: v3); /*0x1000952e*/
LODWORD(v3) = dword_10221F00[14 * a1]; /*0x10009533*/
if ( (_DWORD)v3 == 0 ) /*0x1000953c*/
{
dword_10221F00[14 * a1] = 1; /*0x10009546*/
v4 = dword_10221F28[14 * a1]; /*0x1000955d*/
v5 = dword_10221F2C[14 * a1]; /*0x10009564*/
dword_10221F18[14 * a1] = 1000000 * a3; /*0x1000956b*/
dword_10221F1C[14 * a1] = (unsigned __int64)(1000000 * a3) >> 32; /*0x10009572*/
v3 = __PAIR64__(v5, v4) + 1000000 * a3; /*0x1000957b*/
dword_10221F20[14 * a1] = v3; /*0x1000957d*/
dword_10221F24[14 * a1] = HIDWORD(v3); /*0x10009584*/
}
}
else
{
dword_10221F00[14 * a1] = 0; /*0x100094eb*/
}
}
return v3; /*0x100094f7*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB840
// address: 0x100eb840
// end: 0x100eb8dd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100EB840()
{
CWnd *v0; // ecx
int *v2; // edi
int v3; // esi
CWnd *v4; // ecx

sub_10027E70(); /*0x100eb841*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 ) /*0x100eb858*/
{
v2 = &dword_107779E4; /*0x100eb866*/
v3 = 0; /*0x100eb86b*/
do /*0x100eb8b2*/
{
sub_100FD100(a1: dword_1043061C[v3]); /*0x100eb878*/
sub_100FD060(a1: dword_1043061C[v3]); /*0x100eb885*/
sub_100FCFC0(a1: dword_1043061C[v3]); /*0x100eb892*/
*v2 = 1; /*0x100eb897*/
dword_10777744[v3] = 0; /*0x100eb89d*/
v2 += 8; /*0x100eb8a3*/
++v3; /*0x100eb8a9*/
}
while ( (int)v2 <= (int)&dword_10777A44 ); /*0x100eb8b2*/
BYTE2(dword_1077770C) = 0; /*0x100eb8b4*/
dword_107779F4 = 0; /*0x100eb8ba*/
dword_10777A14 = 0; /*0x100eb8c0*/
dword_10777A34 = 0; /*0x100eb8c6*/
dword_10777A54 = 0; /*0x100eb8cc*/
CWnd::UnlockRenderTarget(this: v4); /*0x100eb8d2*/
return 0; /*0x100eb8d9*/
}
else
{
CWnd::UnlockRenderTarget(this: v0); /*0x100eb85a*/
return -1; /*0x100eb85f*/
}
}

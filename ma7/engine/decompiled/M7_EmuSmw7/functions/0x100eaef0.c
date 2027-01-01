// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EAEF0
// address: 0x100eaef0
// end: 0x100eb002
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EAEF0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax
int v4; // edx
int *v5; // eax
bool v6; // zf

v1 = (int)a1 + 1; /*0x100eaef6*/
sub_10027E70(); /*0x100eaef9*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x100eaf34*/
{
v3 = dword_107779C4[8 * v1]; /*0x100eaf3c*/
if ( v3 >= 3 && v3 != 4 ) /*0x100eaf4e*/
{
v4 = 1; /*0x100eaf54*/
v5 = &dword_107779F4; /*0x100eaf59*/
while ( 1 ) /*0x100eaf62*/
{
if ( v4 != v1 ) /*0x100eaf62*/
{
v2 = a1; /*0x100eaf64*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x100eaf6f*/
break; /*0x100eaf6f*/
}
v5 += 8; /*0x100eaf76*/
++v4; /*0x100eaf79*/
if ( (int)v5 > (int)&dword_10777A54 ) /*0x100eaf7f*/
{
if ( sub_100FD100(a1: dword_10430618[v1]) < 0 ) /*0x100eaf95*/
break; /*0x100eaf95*/
v6 = (dword_107779D4[8 * v1] & 1) == 0; /*0x100eaf97*/
dword_107779C4[8 * v1] = 2; /*0x100eaf9e*/
if ( !v6 ) /*0x100eafa4*/
dword_107779E4 = 2; /*0x100eafa6*/
if ( (dword_107779D4[8 * v1] & 2) != 0 ) /*0x100eafb2*/
dword_10777A04 = 2; /*0x100eafb4*/
if ( (dword_107779D4[8 * v1] & 4) != 0 ) /*0x100eafc1*/
dword_10777A24 = 2; /*0x100eafc3*/
if ( (dword_107779D4[8 * v1] & 8) != 0 ) /*0x100eafd0*/
dword_10777A44 = 2; /*0x100eafd2*/
CWnd::UnlockRenderTarget(this: v2); /*0x100eafda*/
return 0; /*0x100eafe5*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x100eaff3*/
return -1; /*0x100eaf0c*/
}

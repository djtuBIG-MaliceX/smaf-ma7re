// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CD8C0
// address: 0x101cd8c0
// end: 0x101cda00
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CD8C0(unsigned int a1, unsigned int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
int v5; // esi
CWnd *v6; // ecx

if ( a2 < a1 ) /*0x101cd8cc*/
return -2; /*0x101cd8cf*/
sub_1014AC10(); /*0x101cd8d6*/
v4 = (_DWORD *)dword_10A5023C; /*0x101cd8db*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cd8e3*/
{
sub_100DF850(); /*0x101cd8e9*/
v4 = (_DWORD *)dword_10A5023C; /*0x101cd8ee*/
}
++*v4; /*0x101cd8f6*/
CWnd::UnlockRenderTarget(this: v3); /*0x101cd8f8*/
sub_100DF850(); /*0x101cd901*/
if ( (sub_1021E9D0(a1: 2) & 0x40) != 0 ) /*0x101cd912*/
{
sub_100DF850(); /*0x101cd91c*/
sub_100DF850(); /*0x101cd92e*/
sub_100DF850(); /*0x101cd937*/
sub_100DF850(); /*0x101cd93f*/
sub_100DF850(); /*0x101cd948*/
sub_100DF850(); /*0x101cd95b*/
sub_100DF850(); /*0x101cd964*/
sub_100DF850(); /*0x101cd96c*/
v5 = sub_100062E0(); /*0x101cd979*/
if ( v5 < 0 ) /*0x101cd97d*/
{
sub_100DF850(); /*0x101cd983*/
sub_100DF850(); /*0x101cd98c*/
sub_100DF850(); /*0x101cd995*/
sub_100DF850(); /*0x101cd99e*/
sub_100DF850(); /*0x101cd9a7*/
sub_100DF850(); /*0x101cd9b0*/
sub_100DF850(); /*0x101cd9b9*/
sub_100DF850(); /*0x101cd9c2*/
}
}
else
{
v5 = 0; /*0x101cd9cc*/
}
sub_1014AC10(); /*0x101cd9ce*/
v6 = (CWnd *)dword_10A5023C; /*0x101cd9d3*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cd9dd*/
--*(_DWORD *)dword_10A5023C; /*0x101cd9e0*/
if ( *(_DWORD *)v6 == 0 ) /*0x101cd9e5*/
sub_100DF850(); /*0x101cd9ee*/
CWnd::UnlockRenderTarget(this: v6); /*0x101cd9f6*/
return v5; /*0x101cd8ce*/
}

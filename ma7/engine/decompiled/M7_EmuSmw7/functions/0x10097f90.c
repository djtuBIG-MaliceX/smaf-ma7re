// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097F90
// address: 0x10097f90
// end: 0x10097ff7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10097F90(int a1@<ebx>, int a2@<ebp>)
{
int v2; // eax
unsigned __int8 v3; // bl
char v4; // al
CWnd *v5; // ecx
CWnd *v6; // ecx
_DWORD *v7; // eax
CWnd *v8; // ecx
char v9; // [esp+0h] [ebp-2h]
char v10; // [esp+1h] [ebp-1h]

sub_1014AC10(); /*0x10097f90*/
v7 = (_DWORD *)dword_10975974; /*0x10097f95*/
if ( *(_DWORD *)dword_10975974 == 0 ) /*0x10097f9d*/
{
sub_100DF850(a1: 0, a2: 0); /*0x10097fa3*/
v7 = (_DWORD *)dword_10975974; /*0x10097fa8*/
}
++*v7; /*0x10097fb0*/
CWnd::UnlockRenderTarget(this: v6); /*0x10097fb2*/
if ( (sub_1021E9D0(a1: 0) & 1) != 0 ) /*0x10097fc3*/
{
sub_1014ABF0(); /*0x10096922*/
LOBYTE(a1) = sub_10025ED0(a1: 11); /*0x1009692e*/
v10 = a1; /*0x10096932*/
v9 = sub_10025ED0(a1: 12); /*0x1009693b*/
sub_10025EE0(a1: 11, a2: a1 & 0x60); /*0x1009694b*/
sub_10025EE0(a1: 12, a2: v9 & 0x80); /*0x1009695c*/
if ( (a1 & 1) != 0 ) /*0x10096967*/
sub_100C0A10(a1: 0); /*0x1009696b*/
if ( (a1 & 2) != 0 ) /*0x10096976*/
sub_100C0A10(a1: 1); /*0x1009697a*/
if ( (a1 & 4) != 0 ) /*0x10096985*/
sub_100C0A10(a1: 2); /*0x10096989*/
if ( (a1 & 8) != 0 ) /*0x10096994*/
sub_100C0A10(a1: 3); /*0x10096998*/
if ( (a1 & 0x20) != 0 ) /*0x100969a3*/
{
if ( (*(_BYTE *)dword_1095ABF8 & 0x10) != 0 ) /*0x100969b2*/
sub_100C0520(a1: 0); /*0x100969b6*/
if ( (*(_BYTE *)dword_1095ABF8 & 0x20) != 0 ) /*0x100969c6*/
sub_100C0520(a1: 1); /*0x100969ca*/
if ( (*(_BYTE *)dword_1095ABF8 & 0x40) != 0 ) /*0x100969db*/
sub_100C0520(a1: 2); /*0x100969df*/
if ( *(char *)dword_1095ABF8 < 0 ) /*0x100969f0*/
sub_100C0520(a1: 3); /*0x100969f4*/
if ( (*(_DWORD *)dword_1095ABF8 & 0x10000) != 0 && sub_100C0640(a1: 0) != 0 ) /*0x10096a15*/
{
*(_DWORD *)dword_1095ABF8 &= ~0x10000u; /*0x10096a1c*/
sub_10098680(); /*0x10096a22*/
}
if ( (*(_DWORD *)dword_1095ABF8 & 0x20000) != 0 && sub_100C0640(a1: 1) != 0 ) /*0x10096a41*/
{
*(_DWORD *)dword_1095ABF8 &= ~0x20000u; /*0x10096a48*/
sub_10098680(); /*0x10096a4e*/
}
if ( (*(_DWORD *)dword_1095ABF8 & 0x40000) != 0 && sub_100C0640(a1: 2) != 0 ) /*0x10096a6d*/
{
*(_DWORD *)dword_1095ABF8 &= ~0x40000u; /*0x10096a74*/
sub_10098680(); /*0x10096a7a*/
}
if ( (*(_DWORD *)dword_1095ABF8 & 0x80000) != 0 && sub_100C0640(a1: 3) != 0 ) /*0x10096a98*/
{
*(_DWORD *)dword_1095ABF8 &= ~0x80000u; /*0x10096a9f*/
sub_10098680(); /*0x10096aa5*/
}
if ( (*(_DWORD *)dword_1095ABF8 & 0xF00) != 0 ) /*0x10096ab5*/
{
v2 = sub_100BE2A0(); /*0x10096ab7*/
sub_1008CBF0(a1: v2); /*0x10096abd*/
}
if ( (*(_BYTE *)dword_1095ABF8 & 0xF) != 0 ) /*0x10096ace*/
sub_1008C3F0(); /*0x10096ad0*/
if ( (*(_DWORD *)dword_1095ABF8 & 0x1000) != 0 ) /*0x10096adf*/
sub_1008C9B0(a1: a2); /*0x10096ae1*/
if ( (*(_DWORD *)dword_1095ABF8 & 0x100000) != 0 ) /*0x10096af2*/
sub_1008CC60(); /*0x10096af4*/
}
if ( (v9 & 0x40) != 0 ) /*0x10096afe*/
sub_1008C870(); /*0x10096b00*/
if ( (a1 & 0x10) != 0 ) /*0x10096b08*/
{
do /*0x10096b56*/
{
v3 = sub_10025ED0(a1: 4); /*0x10096b19*/
v4 = sub_10025ED0(a1: 4); /*0x10096b1b*/
sub_10095F50(a1: 0, a2: 0, a3: (CWnd *)((v3 >> 4) & 7), a4: v4 & 0x7F | ((v3 & 0xF) << 8)); /*0x10096b3c*/
sub_10025EE0(a1: 11, a2: 16); /*0x10096b45*/
}
while ( (sub_10025ED0(a1: 11) & 0x10) != 0 ); /*0x10096b56*/
LOBYTE(a1) = v10; /*0x10096b58*/
}
if ( (v9 & 0x20) != 0 ) /*0x10096b61*/
sub_1008CCC0(); /*0x10096b63*/
sub_100C2A50((unsigned __int8)a1); /*0x10096b6c*/
sub_10025EE0(a1: 11, a2: a1 & 0xFFFFFF9F); /*0x10096b77*/
sub_10025EE0(a1: 12, a2: v9 & 0x7F); /*0x10096b8a*/
sub_10096BA0(); /*0x10096b92*/
CWnd::UnlockRenderTarget(this: v5); /*0x10096b9b*/
}
else
{
sub_1014AC10(); /*0x10097fc5*/
v8 = (CWnd *)dword_10975974; /*0x10097fca*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x10097fd4*/
--*(_DWORD *)dword_10975974; /*0x10097fd7*/
if ( *(_DWORD *)v8 == 0 ) /*0x10097fdc*/
sub_100DF850(a1: 0, a2: 128); /*0x10097fe5*/
CWnd::UnlockRenderTarget(this: v8); /*0x10097fed*/
}
}

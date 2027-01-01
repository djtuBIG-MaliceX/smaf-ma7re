// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100FF2B0
// address: 0x100ff2b0
// end: 0x100ff317
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100FF2B0(int a1@<ebx>, int a2@<ebp>)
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

sub_1014AC10(); /*0x100ff2b0*/
v7 = (_DWORD *)dword_109B5BDC; /*0x100ff2b5*/
if ( *(_DWORD *)dword_109B5BDC == 0 ) /*0x100ff2bd*/
{
sub_100DF850(); /*0x100ff2c3*/
v7 = (_DWORD *)dword_109B5BDC; /*0x100ff2c8*/
}
++*v7; /*0x100ff2d0*/
CWnd::UnlockRenderTarget(this: v6); /*0x100ff2d2*/
if ( (sub_1021E9D0(a1: 0) & 1) != 0 ) /*0x100ff2e3*/
{
sub_1014ABF0(); /*0x100fdbc2*/
LOBYTE(a1) = sub_10025ED0(a1: 11); /*0x100fdbce*/
v10 = a1; /*0x100fdbd2*/
v9 = sub_10025ED0(a1: 12); /*0x100fdbdb*/
sub_10025EE0(a1: 11, a2: a1 & 0x60); /*0x100fdbeb*/
sub_10025EE0(a1: 12, a2: v9 & 0x80); /*0x100fdbfc*/
if ( (a1 & 1) != 0 ) /*0x100fdc07*/
sub_10127DC0(a1: 0); /*0x100fdc0b*/
if ( (a1 & 2) != 0 ) /*0x100fdc16*/
sub_10127DC0(a1: 1); /*0x100fdc1a*/
if ( (a1 & 4) != 0 ) /*0x100fdc25*/
sub_10127DC0(a1: 2); /*0x100fdc29*/
if ( (a1 & 8) != 0 ) /*0x100fdc34*/
sub_10127DC0(a1: 3); /*0x100fdc38*/
if ( (a1 & 0x20) != 0 ) /*0x100fdc43*/
{
if ( (*(_BYTE *)dword_1099AE60 & 0x10) != 0 ) /*0x100fdc52*/
sub_101278D0(a1: 0); /*0x100fdc56*/
if ( (*(_BYTE *)dword_1099AE60 & 0x20) != 0 ) /*0x100fdc66*/
sub_101278D0(a1: 1); /*0x100fdc6a*/
if ( (*(_BYTE *)dword_1099AE60 & 0x40) != 0 ) /*0x100fdc7b*/
sub_101278D0(a1: 2); /*0x100fdc7f*/
if ( *(char *)dword_1099AE60 < 0 ) /*0x100fdc90*/
sub_101278D0(a1: 3); /*0x100fdc94*/
if ( (*(_DWORD *)dword_1099AE60 & 0x10000) != 0 && sub_101279F0(a1: 0) != 0 ) /*0x100fdcb5*/
{
*(_DWORD *)dword_1099AE60 &= ~0x10000u; /*0x100fdcbc*/
sub_100FF9A0(); /*0x100fdcc2*/
}
if ( (*(_DWORD *)dword_1099AE60 & 0x20000) != 0 && sub_101279F0(a1: 1) != 0 ) /*0x100fdce1*/
{
*(_DWORD *)dword_1099AE60 &= ~0x20000u; /*0x100fdce8*/
sub_100FF9A0(); /*0x100fdcee*/
}
if ( (*(_DWORD *)dword_1099AE60 & 0x40000) != 0 && sub_101279F0(a1: 2) != 0 ) /*0x100fdd0d*/
{
*(_DWORD *)dword_1099AE60 &= ~0x40000u; /*0x100fdd14*/
sub_100FF9A0(); /*0x100fdd1a*/
}
if ( (*(_DWORD *)dword_1099AE60 & 0x80000) != 0 && sub_101279F0(a1: 3) != 0 ) /*0x100fdd38*/
{
*(_DWORD *)dword_1099AE60 &= ~0x80000u; /*0x100fdd3f*/
sub_100FF9A0(); /*0x100fdd45*/
}
if ( (*(_DWORD *)dword_1099AE60 & 0xF00) != 0 ) /*0x100fdd55*/
{
v2 = sub_10125650(); /*0x100fdd57*/
sub_100F3E90(a1: v2); /*0x100fdd5d*/
}
if ( (*(_BYTE *)dword_1099AE60 & 0xF) != 0 ) /*0x100fdd6e*/
sub_100F3690(); /*0x100fdd70*/
if ( (*(_DWORD *)dword_1099AE60 & 0x1000) != 0 ) /*0x100fdd7f*/
sub_100F3C50(a1: a2); /*0x100fdd81*/
if ( (*(_DWORD *)dword_1099AE60 & 0x100000) != 0 ) /*0x100fdd92*/
sub_100F3F00(); /*0x100fdd94*/
}
if ( (v9 & 0x40) != 0 ) /*0x100fdd9e*/
sub_100F3B10(); /*0x100fdda0*/
if ( (a1 & 0x10) != 0 ) /*0x100fdda8*/
{
do /*0x100fddf6*/
{
v3 = sub_10025ED0(a1: 4); /*0x100fddb9*/
v4 = sub_10025ED0(a1: 4); /*0x100fddbb*/
sub_100FD1F0(a1: 0, a2: 0, a3: (CWnd *)((v3 >> 4) & 7), a4: v4 & 0x7F | ((v3 & 0xF) << 8)); /*0x100fdddc*/
sub_10025EE0(a1: 11, a2: 16); /*0x100fdde5*/
}
while ( (sub_10025ED0(a1: 11) & 0x10) != 0 ); /*0x100fddf6*/
LOBYTE(a1) = v10; /*0x100fddf8*/
}
if ( (v9 & 0x20) != 0 ) /*0x100fde01*/
sub_100F3F60(); /*0x100fde03*/
sub_10129E00((unsigned __int8)a1); /*0x100fde0c*/
sub_10025EE0(a1: 11, a2: a1 & 0xFFFFFF9F); /*0x100fde17*/
sub_10025EE0(a1: 12, a2: v9 & 0x7F); /*0x100fde2a*/
sub_100FDE40(); /*0x100fde32*/
CWnd::UnlockRenderTarget(this: v5); /*0x100fde3b*/
}
else
{
sub_1014AC10(); /*0x100ff2e5*/
v8 = (CWnd *)dword_109B5BDC; /*0x100ff2ea*/
if ( *(_DWORD *)dword_109B5BDC != 0 ) /*0x100ff2f4*/
--*(_DWORD *)dword_109B5BDC; /*0x100ff2f7*/
if ( *(_DWORD *)v8 == 0 ) /*0x100ff2fc*/
sub_100DF850(); /*0x100ff305*/
CWnd::UnlockRenderTarget(this: v8); /*0x100ff30d*/
}
}

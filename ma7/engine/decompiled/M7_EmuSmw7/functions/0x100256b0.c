// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100256B0
// address: 0x100256b0
// end: 0x10025717
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_100256B0(int a1@<ebx>, int a2@<ebp>)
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

sub_1014AC10(); /*0x100256b0*/
v7 = (_DWORD *)dword_107CF8FC; /*0x100256b5*/
if ( *(_DWORD *)dword_107CF8FC == 0 ) /*0x100256bd*/
{
sub_100DF850(a1: 0, a2: 0); /*0x100256c3*/
v7 = (_DWORD *)dword_107CF8FC; /*0x100256c8*/
}
++*v7; /*0x100256d0*/
CWnd::UnlockRenderTarget(this: v6); /*0x100256d2*/
if ( (sub_1021E9D0(a1: 0) & 1) != 0 ) /*0x100256e3*/
{
sub_1014ABF0(); /*0x10024152*/
LOBYTE(a1) = sub_10025ED0(a1: 11); /*0x1002415e*/
v10 = a1; /*0x10024162*/
v9 = sub_10025ED0(a1: 12); /*0x1002416b*/
sub_10025EE0(a1: 11, a2: a1 & 0x60); /*0x1002417b*/
sub_10025EE0(a1: 12, a2: v9 & 0x80); /*0x1002418c*/
if ( (a1 & 1) != 0 ) /*0x10024197*/
sub_10058C50(a1: 0); /*0x1002419b*/
if ( (a1 & 2) != 0 ) /*0x100241a6*/
sub_10058C50(a1: 1); /*0x100241aa*/
if ( (a1 & 4) != 0 ) /*0x100241b5*/
sub_10058C50(a1: 2); /*0x100241b9*/
if ( (a1 & 8) != 0 ) /*0x100241c4*/
sub_10058C50(a1: 3); /*0x100241c8*/
if ( (a1 & 0x20) != 0 ) /*0x100241d3*/
{
if ( (*(_BYTE *)dword_1079A9F0 & 0x10) != 0 ) /*0x100241e2*/
sub_10058760(a1: 0); /*0x100241e6*/
if ( (*(_BYTE *)dword_1079A9F0 & 0x20) != 0 ) /*0x100241f6*/
sub_10058760(a1: 1); /*0x100241fa*/
if ( (*(_BYTE *)dword_1079A9F0 & 0x40) != 0 ) /*0x1002420b*/
sub_10058760(a1: 2); /*0x1002420f*/
if ( *(char *)dword_1079A9F0 < 0 ) /*0x10024220*/
sub_10058760(a1: 3); /*0x10024224*/
if ( (*(_DWORD *)dword_1079A9F0 & 0x10000) != 0 && sub_10058880(a1: 0) != 0 ) /*0x10024245*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x10000u; /*0x1002424c*/
sub_10025DA0(); /*0x10024252*/
}
if ( (*(_DWORD *)dword_1079A9F0 & 0x20000) != 0 && sub_10058880(a1: 1) != 0 ) /*0x10024271*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x20000u; /*0x10024278*/
sub_10025DA0(); /*0x1002427e*/
}
if ( (*(_DWORD *)dword_1079A9F0 & 0x40000) != 0 && sub_10058880(a1: 2) != 0 ) /*0x1002429d*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x40000u; /*0x100242a4*/
sub_10025DA0(); /*0x100242aa*/
}
if ( (*(_DWORD *)dword_1079A9F0 & 0x80000) != 0 && sub_10058880(a1: 3) != 0 ) /*0x100242c8*/
{
*(_DWORD *)dword_1079A9F0 &= ~0x80000u; /*0x100242cf*/
sub_10025DA0(); /*0x100242d5*/
}
if ( (*(_DWORD *)dword_1079A9F0 & 0xF00) != 0 ) /*0x100242e5*/
{
v2 = sub_10056580(); /*0x100242e7*/
sub_1001A640(a1: v2); /*0x100242ed*/
}
if ( (*(_BYTE *)dword_1079A9F0 & 0xF) != 0 ) /*0x100242fe*/
sub_10019E40(); /*0x10024300*/
if ( (*(_DWORD *)dword_1079A9F0 & 0x1000) != 0 ) /*0x1002430f*/
sub_1001A400(a1: a2); /*0x10024311*/
if ( (*(_DWORD *)dword_1079A9F0 & 0x100000) != 0 ) /*0x10024322*/
sub_1001A6B0(); /*0x10024324*/
}
if ( (v9 & 0x40) != 0 ) /*0x1002432e*/
sub_1001A2C0(); /*0x10024330*/
if ( (a1 & 0x10) != 0 ) /*0x10024338*/
{
do /*0x10024386*/
{
v3 = sub_10025ED0(a1: 4); /*0x10024349*/
v4 = sub_10025ED0(a1: 4); /*0x1002434b*/
sub_10023780(a1: 0, a2: 0, a3: (CWnd *)((v3 >> 4) & 7), a4: v4 & 0x7F | ((v3 & 0xF) << 8)); /*0x1002436c*/
sub_10025EE0(a1: 11, a2: 16); /*0x10024375*/
}
while ( (sub_10025ED0(a1: 11) & 0x10) != 0 ); /*0x10024386*/
LOBYTE(a1) = v10; /*0x10024388*/
}
if ( (v9 & 0x20) != 0 ) /*0x10024391*/
sub_1001A710(); /*0x10024393*/
sub_1005AC80((unsigned __int8)a1); /*0x1002439c*/
sub_10025EE0(a1: 11, a2: a1 & 0xFFFFFF9F); /*0x100243a7*/
sub_10025EE0(a1: 12, a2: v9 & 0x7F); /*0x100243ba*/
sub_100243D0(); /*0x100243c2*/
CWnd::UnlockRenderTarget(this: v5); /*0x100243cb*/
}
else
{
sub_1014AC10(); /*0x100256e5*/
v8 = (CWnd *)dword_107CF8FC; /*0x100256ea*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x100256f4*/
--*(_DWORD *)dword_107CF8FC; /*0x100256f7*/
if ( *(_DWORD *)v8 == 0 ) /*0x100256fc*/
sub_100DF850(a1: 0, a2: 128); /*0x10025705*/
CWnd::UnlockRenderTarget(this: v8); /*0x1002570d*/
}
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CDB70
// address: 0x101cdb70
// end: 0x101cdbd7
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_101CDB70(int a1@<ebx>, int a2@<ebp>)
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

sub_1014AC10(); /*0x101cdb70*/
v7 = (_DWORD *)dword_10A5023C; /*0x101cdb75*/
if ( *(_DWORD *)dword_10A5023C == 0 ) /*0x101cdb7d*/
{
sub_100DF850(); /*0x101cdb83*/
v7 = (_DWORD *)dword_10A5023C; /*0x101cdb88*/
}
++*v7; /*0x101cdb90*/
CWnd::UnlockRenderTarget(this: v6); /*0x101cdb92*/
if ( (sub_1021E9D0(a1: 0) & 1) != 0 ) /*0x101cdba3*/
{
sub_1014ABF0(); /*0x101cc4f2*/
LOBYTE(a1) = sub_10025ED0(a1: 11); /*0x101cc4fe*/
v10 = a1; /*0x101cc502*/
v9 = sub_10025ED0(a1: 12); /*0x101cc50b*/
sub_10025EE0(a1: 11, a2: a1 & 0x60); /*0x101cc51b*/
sub_10025EE0(a1: 12, a2: v9 & 0x80); /*0x101cc52c*/
if ( (a1 & 1) != 0 ) /*0x101cc537*/
sub_101FF7F0(a1: 0); /*0x101cc53b*/
if ( (a1 & 2) != 0 ) /*0x101cc546*/
sub_101FF7F0(a1: 1); /*0x101cc54a*/
if ( (a1 & 4) != 0 ) /*0x101cc555*/
sub_101FF7F0(a1: 2); /*0x101cc559*/
if ( (a1 & 8) != 0 ) /*0x101cc564*/
sub_101FF7F0(a1: 3); /*0x101cc568*/
if ( (a1 & 0x20) != 0 ) /*0x101cc573*/
{
if ( (*(_BYTE *)dword_10A1B330 & 0x10) != 0 ) /*0x101cc582*/
sub_101FF300(a1: 0); /*0x101cc586*/
if ( (*(_BYTE *)dword_10A1B330 & 0x20) != 0 ) /*0x101cc596*/
sub_101FF300(a1: 1); /*0x101cc59a*/
if ( (*(_BYTE *)dword_10A1B330 & 0x40) != 0 ) /*0x101cc5ab*/
sub_101FF300(a1: 2); /*0x101cc5af*/
if ( *(char *)dword_10A1B330 < 0 ) /*0x101cc5c0*/
sub_101FF300(a1: 3); /*0x101cc5c4*/
if ( (*(_DWORD *)dword_10A1B330 & 0x10000) != 0 && sub_101FF420(a1: 0) != 0 ) /*0x101cc5e5*/
{
*(_DWORD *)dword_10A1B330 &= ~0x10000u; /*0x101cc5ec*/
sub_101CE260(); /*0x101cc5f2*/
}
if ( (*(_DWORD *)dword_10A1B330 & 0x20000) != 0 && sub_101FF420(a1: 1) != 0 ) /*0x101cc611*/
{
*(_DWORD *)dword_10A1B330 &= ~0x20000u; /*0x101cc618*/
sub_101CE260(); /*0x101cc61e*/
}
if ( (*(_DWORD *)dword_10A1B330 & 0x40000) != 0 && sub_101FF420(a1: 2) != 0 ) /*0x101cc63d*/
{
*(_DWORD *)dword_10A1B330 &= ~0x40000u; /*0x101cc644*/
sub_101CE260(); /*0x101cc64a*/
}
if ( (*(_DWORD *)dword_10A1B330 & 0x80000) != 0 && sub_101FF420(a1: 3) != 0 ) /*0x101cc668*/
{
*(_DWORD *)dword_10A1B330 &= ~0x80000u; /*0x101cc66f*/
sub_101CE260(); /*0x101cc675*/
}
if ( (*(_DWORD *)dword_10A1B330 & 0xF00) != 0 ) /*0x101cc685*/
{
v2 = sub_101FCFA0(); /*0x101cc687*/
sub_101C27B0(a1: v2); /*0x101cc68d*/
}
if ( (*(_BYTE *)dword_10A1B330 & 0xF) != 0 ) /*0x101cc69e*/
sub_101C1FB0(); /*0x101cc6a0*/
if ( (*(_DWORD *)dword_10A1B330 & 0x1000) != 0 ) /*0x101cc6af*/
sub_101C2570(a1: a2); /*0x101cc6b1*/
if ( (*(_DWORD *)dword_10A1B330 & 0x100000) != 0 ) /*0x101cc6c2*/
sub_101C2820(); /*0x101cc6c4*/
}
if ( (v9 & 0x40) != 0 ) /*0x101cc6ce*/
sub_101C2430(); /*0x101cc6d0*/
if ( (a1 & 0x10) != 0 ) /*0x101cc6d8*/
{
do /*0x101cc726*/
{
v3 = sub_10025ED0(a1: 4); /*0x101cc6e9*/
v4 = sub_10025ED0(a1: 4); /*0x101cc6eb*/
sub_101CBB20(a1: 0, a2: 0, a3: (CWnd *)((v3 >> 4) & 7), a4: v4 & 0x7F | ((v3 & 0xF) << 8)); /*0x101cc70c*/
sub_10025EE0(a1: 11, a2: 16); /*0x101cc715*/
}
while ( (sub_10025ED0(a1: 11) & 0x10) != 0 ); /*0x101cc726*/
LOBYTE(a1) = v10; /*0x101cc728*/
}
if ( (v9 & 0x20) != 0 ) /*0x101cc731*/
sub_101C2880(); /*0x101cc733*/
sub_10201830((unsigned __int8)a1); /*0x101cc73c*/
sub_10025EE0(a1: 11, a2: a1 & 0xFFFFFF9F); /*0x101cc747*/
sub_10025EE0(a1: 12, a2: v9 & 0x7F); /*0x101cc75a*/
sub_101CC770(); /*0x101cc762*/
CWnd::UnlockRenderTarget(this: v5); /*0x101cc76b*/
}
else
{
sub_1014AC10(); /*0x101cdba5*/
v8 = (CWnd *)dword_10A5023C; /*0x101cdbaa*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cdbb4*/
--*(_DWORD *)dword_10A5023C; /*0x101cdbb7*/
if ( *(_DWORD *)v8 == 0 ) /*0x101cdbbc*/
sub_100DF850(); /*0x101cdbc5*/
CWnd::UnlockRenderTarget(this: v8); /*0x101cdbcd*/
}
}

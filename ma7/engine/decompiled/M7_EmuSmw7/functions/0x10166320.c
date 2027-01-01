// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166320
// address: 0x10166320
// end: 0x10166387
// pseudocode: provider-specific Hex-Rays C (not original source)

void __usercall sub_10166320(int a1@<ebx>, int a2@<ebp>)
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

sub_1014AC10(); /*0x10166320*/
v7 = (_DWORD *)dword_109F5E44; /*0x10166325*/
if ( *(_DWORD *)dword_109F5E44 == 0 ) /*0x1016632d*/
{
sub_100DF850(); /*0x10166333*/
v7 = (_DWORD *)dword_109F5E44; /*0x10166338*/
}
++*v7; /*0x10166340*/
CWnd::UnlockRenderTarget(this: v6); /*0x10166342*/
if ( (sub_1021E9D0(a1: 0) & 1) != 0 ) /*0x10166353*/
{
sub_1014ABF0(); /*0x10164da2*/
LOBYTE(a1) = sub_10025ED0(a1: 11); /*0x10164dae*/
v10 = a1; /*0x10164db2*/
v9 = sub_10025ED0(a1: 12); /*0x10164dbb*/
sub_10025EE0(a1: 11, a2: a1 & 0x60); /*0x10164dcb*/
sub_10025EE0(a1: 12, a2: v9 & 0x80); /*0x10164ddc*/
if ( (a1 & 1) != 0 ) /*0x10164de7*/
sub_1018EF70(a1: 0); /*0x10164deb*/
if ( (a1 & 2) != 0 ) /*0x10164df6*/
sub_1018EF70(a1: 1); /*0x10164dfa*/
if ( (a1 & 4) != 0 ) /*0x10164e05*/
sub_1018EF70(a1: 2); /*0x10164e09*/
if ( (a1 & 8) != 0 ) /*0x10164e14*/
sub_1018EF70(a1: 3); /*0x10164e18*/
if ( (a1 & 0x20) != 0 ) /*0x10164e23*/
{
if ( (*(_BYTE *)dword_109DB0C8 & 0x10) != 0 ) /*0x10164e32*/
sub_1018EA80(a1: 0); /*0x10164e36*/
if ( (*(_BYTE *)dword_109DB0C8 & 0x20) != 0 ) /*0x10164e46*/
sub_1018EA80(a1: 1); /*0x10164e4a*/
if ( (*(_BYTE *)dword_109DB0C8 & 0x40) != 0 ) /*0x10164e5b*/
sub_1018EA80(a1: 2); /*0x10164e5f*/
if ( *(char *)dword_109DB0C8 < 0 ) /*0x10164e70*/
sub_1018EA80(a1: 3); /*0x10164e74*/
if ( (*(_DWORD *)dword_109DB0C8 & 0x10000) != 0 && sub_1018EBA0(a1: 0) != 0 ) /*0x10164e95*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x10000u; /*0x10164e9c*/
sub_10166A10(); /*0x10164ea2*/
}
if ( (*(_DWORD *)dword_109DB0C8 & 0x20000) != 0 && sub_1018EBA0(a1: 1) != 0 ) /*0x10164ec1*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x20000u; /*0x10164ec8*/
sub_10166A10(); /*0x10164ece*/
}
if ( (*(_DWORD *)dword_109DB0C8 & 0x40000) != 0 && sub_1018EBA0(a1: 2) != 0 ) /*0x10164eed*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x40000u; /*0x10164ef4*/
sub_10166A10(); /*0x10164efa*/
}
if ( (*(_DWORD *)dword_109DB0C8 & 0x80000) != 0 && sub_1018EBA0(a1: 3) != 0 ) /*0x10164f18*/
{
*(_DWORD *)dword_109DB0C8 &= ~0x80000u; /*0x10164f1f*/
sub_10166A10(); /*0x10164f25*/
}
if ( (*(_DWORD *)dword_109DB0C8 & 0xF00) != 0 ) /*0x10164f35*/
{
v2 = sub_1018C980(); /*0x10164f37*/
sub_1015B4E0(a1: v2); /*0x10164f3d*/
}
if ( (*(_BYTE *)dword_109DB0C8 & 0xF) != 0 ) /*0x10164f4e*/
sub_1015ACE0(); /*0x10164f50*/
if ( (*(_DWORD *)dword_109DB0C8 & 0x1000) != 0 ) /*0x10164f5f*/
sub_1015B2A0(a1: a2); /*0x10164f61*/
if ( (*(_DWORD *)dword_109DB0C8 & 0x100000) != 0 ) /*0x10164f72*/
sub_1015B550(); /*0x10164f74*/
}
if ( (v9 & 0x40) != 0 ) /*0x10164f7e*/
sub_1015B160(); /*0x10164f80*/
if ( (a1 & 0x10) != 0 ) /*0x10164f88*/
{
do /*0x10164fd6*/
{
v3 = sub_10025ED0(a1: 4); /*0x10164f99*/
v4 = sub_10025ED0(a1: 4); /*0x10164f9b*/
sub_101643D0(a1: 0, a2: 0, a3: (CWnd *)((v3 >> 4) & 7), a4: v4 & 0x7F | ((v3 & 0xF) << 8)); /*0x10164fbc*/
sub_10025EE0(a1: 11, a2: 16); /*0x10164fc5*/
}
while ( (sub_10025ED0(a1: 11) & 0x10) != 0 ); /*0x10164fd6*/
LOBYTE(a1) = v10; /*0x10164fd8*/
}
if ( (v9 & 0x20) != 0 ) /*0x10164fe1*/
sub_1015B5B0(); /*0x10164fe3*/
sub_10190FA0((unsigned __int8)a1); /*0x10164fec*/
sub_10025EE0(a1: 11, a2: a1 & 0xFFFFFF9F); /*0x10164ff7*/
sub_10025EE0(a1: 12, a2: v9 & 0x7F); /*0x1016500a*/
sub_10165020(); /*0x10165012*/
CWnd::UnlockRenderTarget(this: v5); /*0x1016501b*/
}
else
{
sub_1014AC10(); /*0x10166355*/
v8 = (CWnd *)dword_109F5E44; /*0x1016635a*/
if ( *(_DWORD *)dword_109F5E44 != 0 ) /*0x10166364*/
--*(_DWORD *)dword_109F5E44; /*0x10166367*/
if ( *(_DWORD *)v8 == 0 ) /*0x1016636c*/
sub_100DF850(); /*0x10166375*/
CWnd::UnlockRenderTarget(this: v8); /*0x1016637d*/
}
}

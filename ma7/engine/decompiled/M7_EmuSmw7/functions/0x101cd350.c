// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CD350
// address: 0x101cd350
// end: 0x101cd4bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CD350(int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // esi
CWnd *v5; // ecx

if ( a2 == 0 ) /*0x101cd359*/
return -2; /*0x101cd359*/
if ( a3 == 0 ) /*0x101cd365*/
return -2; /*0x101cd365*/
v3 = a3 / 6; /*0x101cd376*/
if ( a3 % 6 != 0 || a3 / 6 + a1 > 0x300 ) /*0x101cd38b*/
return -2; /*0x101cd4b8*/
sub_101CC7A0(); /*0x101cd391*/
sub_100DF850(); /*0x101cd39a*/
sub_1021E9D0(a1: 2); /*0x101cd3a1*/
sub_100DF850(); /*0x101cd3ac*/
sub_100DF850(); /*0x101cd3b5*/
sub_100DF850(); /*0x101cd3c7*/
sub_100DF850(); /*0x101cd3d0*/
sub_100DF850(); /*0x101cd3d8*/
if ( v3 != 0 ) /*0x101cd3e2*/
{
v4 = a2 + 2; /*0x101cd3e8*/
do /*0x101cd47d*/
{
sub_100DF850(); /*0x101cd3f4*/
sub_100DF850(); /*0x101cd401*/
sub_100DF850(); /*0x101cd40a*/
sub_100DF850(); /*0x101cd417*/
sub_100DF850(); /*0x101cd420*/
sub_100DF850(); /*0x101cd42c*/
sub_100DF850(); /*0x101cd435*/
sub_100DF850(); /*0x101cd442*/
sub_100DF850(); /*0x101cd44e*/
sub_100DF850(); /*0x101cd45b*/
sub_100DF850(); /*0x101cd464*/
sub_100DF850(); /*0x101cd471*/
v4 += 6; /*0x101cd479*/
--v3; /*0x101cd47c*/
}
while ( v3 != 0 ); /*0x101cd47d*/
}
sub_1014AC10(); /*0x101cd483*/
v5 = (CWnd *)dword_10A5023C; /*0x101cd488*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cd492*/
--*(_DWORD *)dword_10A5023C; /*0x101cd495*/
if ( *(_DWORD *)v5 == 0 ) /*0x101cd49a*/
sub_100DF850(); /*0x101cd4a3*/
CWnd::UnlockRenderTarget(this: v5); /*0x101cd4ab*/
return 0; /*0x101cd4b0*/
}

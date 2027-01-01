// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CD4C0
// address: 0x101cd4c0
// end: 0x101cd5c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CD4C0(int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
unsigned int i; // esi
CWnd *v5; // ecx

if ( a2 == 0 ) /*0x101cd4c9*/
return -2; /*0x101cd4c9*/
if ( a3 == 0 ) /*0x101cd4d5*/
return -2; /*0x101cd4d5*/
if ( (a3 & 1) != 0 ) /*0x101cd4dd*/
return -2; /*0x101cd4dd*/
v3 = a3 >> 1; /*0x101cd4e9*/
if ( (a3 >> 1) + a1 > 0x300 ) /*0x101cd4f3*/
return -2; /*0x101cd5ba*/
sub_101CC7A0(); /*0x101cd4f9*/
sub_100DF850(); /*0x101cd502*/
sub_1021E9D0(a1: 2); /*0x101cd509*/
sub_100DF850(); /*0x101cd514*/
sub_100DF850(); /*0x101cd51d*/
sub_100DF850(); /*0x101cd530*/
sub_100DF850(); /*0x101cd539*/
sub_100DF850(); /*0x101cd541*/
for ( i = 0; i < v3; ++i ) /*0x101cd54d*/
{
sub_100DF850(); /*0x101cd554*/
sub_100DF850(); /*0x101cd561*/
sub_100DF850(); /*0x101cd56a*/
sub_100DF850(); /*0x101cd578*/
}
sub_1014AC10(); /*0x101cd585*/
v5 = (CWnd *)dword_10A5023C; /*0x101cd58a*/
if ( *(_DWORD *)dword_10A5023C != 0 ) /*0x101cd594*/
--*(_DWORD *)dword_10A5023C; /*0x101cd597*/
if ( *(_DWORD *)v5 == 0 ) /*0x101cd59c*/
sub_100DF850(); /*0x101cd5a5*/
CWnd::UnlockRenderTarget(this: v5); /*0x101cd5ad*/
return 0; /*0x101cd5b2*/
}

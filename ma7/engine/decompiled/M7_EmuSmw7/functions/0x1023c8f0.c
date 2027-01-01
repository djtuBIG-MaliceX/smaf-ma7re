// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023C8F0
// address: 0x1023c8f0
// end: 0x1023ca30
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023C8F0(unsigned int a1, unsigned int a2)
{
CWnd *v3; // ecx
_DWORD *v4; // eax
int v5; // esi
CWnd *v6; // ecx

if ( a2 < a1 ) /*0x1023c8fc*/
return -2; /*0x1023c8ff*/
sub_1014AC10(); /*0x1023c906*/
v4 = (_DWORD *)dword_10A909CC; /*0x1023c90b*/
if ( *(_DWORD *)dword_10A909CC == 0 ) /*0x1023c913*/
{
sub_100DF850(); /*0x1023c919*/
v4 = (_DWORD *)dword_10A909CC; /*0x1023c91e*/
}
++*v4; /*0x1023c926*/
CWnd::UnlockRenderTarget(this: v3); /*0x1023c928*/
sub_100DF850(); /*0x1023c931*/
if ( (sub_1021E9D0() & 0x40) != 0 ) /*0x1023c942*/
{
sub_100DF850(); /*0x1023c94c*/
sub_100DF850(); /*0x1023c95e*/
sub_100DF850(); /*0x1023c967*/
sub_100DF850(); /*0x1023c96f*/
sub_100DF850(); /*0x1023c978*/
sub_100DF850(); /*0x1023c98b*/
sub_100DF850(); /*0x1023c994*/
sub_100DF850(); /*0x1023c99c*/
v5 = sub_100062E0(); /*0x1023c9a9*/
if ( v5 < 0 ) /*0x1023c9ad*/
{
sub_100DF850(); /*0x1023c9b3*/
sub_100DF850(); /*0x1023c9bc*/
sub_100DF850(); /*0x1023c9c5*/
sub_100DF850(); /*0x1023c9ce*/
sub_100DF850(); /*0x1023c9d7*/
sub_100DF850(); /*0x1023c9e0*/
sub_100DF850(); /*0x1023c9e9*/
sub_100DF850(); /*0x1023c9f2*/
}
}
else
{
v5 = 0; /*0x1023c9fc*/
}
sub_1014AC10(); /*0x1023c9fe*/
v6 = (CWnd *)dword_10A909CC; /*0x1023ca03*/
if ( *(_DWORD *)dword_10A909CC != 0 ) /*0x1023ca0d*/
--*(_DWORD *)dword_10A909CC; /*0x1023ca10*/
if ( *(_DWORD *)v6 == 0 ) /*0x1023ca15*/
sub_100DF850(); /*0x1023ca1e*/
CWnd::UnlockRenderTarget(this: v6); /*0x1023ca26*/
return v5; /*0x1023c8fe*/
}

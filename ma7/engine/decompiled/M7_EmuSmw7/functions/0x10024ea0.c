// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10024EA0
// address: 0x10024ea0
// end: 0x1002500f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10024EA0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // eax
unsigned __int8 *v5; // esi
CWnd *v6; // ecx

if ( a2 == 0 ) /*0x10024ea9*/
return -2; /*0x10024ea9*/
if ( a3 == 0 ) /*0x10024eb5*/
return -2; /*0x10024eb5*/
v3 = a3 / 6; /*0x10024ec6*/
if ( a3 % 6 != 0 || a3 / 6 + a1 > 0x300 ) /*0x10024edb*/
return -2; /*0x10025008*/
sub_10024400(); /*0x10024ee1*/
sub_100DF850(a1: 1, a2: 48); /*0x10024eea*/
v4 = sub_1021E9D0(a1: 2); /*0x10024ef1*/
sub_100DF850(a1: 2, a2: v4 | 1); /*0x10024efc*/
sub_100DF850(a1: 1, a2: 49); /*0x10024f05*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x10024f17*/
sub_100DF850(a1: 1, a2: 50); /*0x10024f20*/
sub_100DF850(a1: 2, a2: a1); /*0x10024f28*/
if ( v3 != 0 ) /*0x10024f32*/
{
v5 = (unsigned __int8 *)(a2 + 2); /*0x10024f38*/
do /*0x10024fcd*/
{
sub_100DF850(a1: 1, a2: 51); /*0x10024f44*/
sub_100DF850(a1: 2, a2: *(v5 - 2)); /*0x10024f51*/
sub_100DF850(a1: 1, a2: 52); /*0x10024f5a*/
sub_100DF850(a1: 2, a2: *(v5 - 1)); /*0x10024f67*/
sub_100DF850(a1: 1, a2: 53); /*0x10024f70*/
sub_100DF850(a1: 2, a2: *v5); /*0x10024f7c*/
sub_100DF850(a1: 1, a2: 54); /*0x10024f85*/
sub_100DF850(a1: 2, a2: v5[1]); /*0x10024f92*/
sub_100DF850(a1: 1, a2: 55); /*0x10024f9e*/
sub_100DF850(a1: 2, a2: v5[2]); /*0x10024fab*/
sub_100DF850(a1: 1, a2: 56); /*0x10024fb4*/
sub_100DF850(a1: 2, a2: v5[3]); /*0x10024fc1*/
v5 += 6; /*0x10024fc9*/
--v3; /*0x10024fcc*/
}
while ( v3 != 0 ); /*0x10024fcd*/
}
sub_1014AC10(); /*0x10024fd3*/
v6 = (CWnd *)dword_107CF8FC; /*0x10024fd8*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x10024fe2*/
--*(_DWORD *)dword_107CF8FC; /*0x10024fe5*/
if ( *(_DWORD *)v6 == 0 ) /*0x10024fea*/
sub_100DF850(a1: 0, a2: 128); /*0x10024ff3*/
CWnd::UnlockRenderTarget(this: v6); /*0x10024ffb*/
return 0; /*0x10025000*/
}

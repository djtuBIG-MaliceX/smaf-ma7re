// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10025010
// address: 0x10025010
// end: 0x10025111
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10025010(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // eax
unsigned int i; // esi
CWnd *v6; // ecx

if ( a2 == 0 ) /*0x10025019*/
return -2; /*0x10025019*/
if ( a3 == 0 ) /*0x10025025*/
return -2; /*0x10025025*/
if ( (a3 & 1) != 0 ) /*0x1002502d*/
return -2; /*0x1002502d*/
v3 = a3 >> 1; /*0x10025039*/
if ( (a3 >> 1) + a1 > 0x300 ) /*0x10025043*/
return -2; /*0x1002510a*/
sub_10024400(); /*0x10025049*/
sub_100DF850(a1: 1, a2: 48); /*0x10025052*/
v4 = sub_1021E9D0(a1: 2); /*0x10025059*/
sub_100DF850(a1: 2, a2: v4 & 0xFFFFFFFE); /*0x10025064*/
sub_100DF850(a1: 1, a2: 49); /*0x1002506d*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x10025080*/
sub_100DF850(a1: 1, a2: 50); /*0x10025089*/
sub_100DF850(a1: 2, a2: a1); /*0x10025091*/
for ( i = 0; i < v3; ++i ) /*0x1002509d*/
{
sub_100DF850(a1: 1, a2: 55); /*0x100250a4*/
sub_100DF850(a1: 2, a2: *(unsigned __int8 *)(a2 + 2 * i)); /*0x100250b1*/
sub_100DF850(a1: 1, a2: 56); /*0x100250ba*/
sub_100DF850(a1: 2, a2: *(unsigned __int8 *)(a2 + 2 * i + 1)); /*0x100250c8*/
}
sub_1014AC10(); /*0x100250d5*/
v6 = (CWnd *)dword_107CF8FC; /*0x100250da*/
if ( *(_DWORD *)dword_107CF8FC != 0 ) /*0x100250e4*/
--*(_DWORD *)dword_107CF8FC; /*0x100250e7*/
if ( *(_DWORD *)v6 == 0 ) /*0x100250ec*/
sub_100DF850(a1: 0, a2: 128); /*0x100250f5*/
CWnd::UnlockRenderTarget(this: v6); /*0x100250fd*/
return 0; /*0x10025102*/
}

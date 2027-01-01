// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100978F0
// address: 0x100978f0
// end: 0x100979f1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100978F0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // eax
unsigned int i; // esi
CWnd *v6; // ecx

if ( a2 == 0 ) /*0x100978f9*/
return -2; /*0x100978f9*/
if ( a3 == 0 ) /*0x10097905*/
return -2; /*0x10097905*/
if ( (a3 & 1) != 0 ) /*0x1009790d*/
return -2; /*0x1009790d*/
v3 = a3 >> 1; /*0x10097919*/
if ( (a3 >> 1) + a1 > 0x300 ) /*0x10097923*/
return -2; /*0x100979ea*/
sub_10096BD0(); /*0x10097929*/
sub_100DF850(a1: 1, a2: 48); /*0x10097932*/
v4 = sub_1021E9D0(a1: 2); /*0x10097939*/
sub_100DF850(a1: 2, a2: v4 & 0xFFFFFFFE); /*0x10097944*/
sub_100DF850(a1: 1, a2: 49); /*0x1009794d*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x10097960*/
sub_100DF850(a1: 1, a2: 50); /*0x10097969*/
sub_100DF850(a1: 2, a2: a1); /*0x10097971*/
for ( i = 0; i < v3; ++i ) /*0x1009797d*/
{
sub_100DF850(a1: 1, a2: 55); /*0x10097984*/
sub_100DF850(a1: 2, a2: *(unsigned __int8 *)(a2 + 2 * i)); /*0x10097991*/
sub_100DF850(a1: 1, a2: 56); /*0x1009799a*/
sub_100DF850(a1: 2, a2: *(unsigned __int8 *)(a2 + 2 * i + 1)); /*0x100979a8*/
}
sub_1014AC10(); /*0x100979b5*/
v6 = (CWnd *)dword_10975974; /*0x100979ba*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x100979c4*/
--*(_DWORD *)dword_10975974; /*0x100979c7*/
if ( *(_DWORD *)v6 == 0 ) /*0x100979cc*/
sub_100DF850(a1: 0, a2: 128); /*0x100979d5*/
CWnd::UnlockRenderTarget(this: v6); /*0x100979dd*/
return 0; /*0x100979e2*/
}

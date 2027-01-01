// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097780
// address: 0x10097780
// end: 0x100978ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10097780(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v3; // edi
int v4; // eax
unsigned __int8 *v5; // esi
CWnd *v6; // ecx

if ( a2 == 0 ) /*0x10097789*/
return -2; /*0x10097789*/
if ( a3 == 0 ) /*0x10097795*/
return -2; /*0x10097795*/
v3 = a3 / 6; /*0x100977a6*/
if ( a3 % 6 != 0 || a3 / 6 + a1 > 0x300 ) /*0x100977bb*/
return -2; /*0x100978e8*/
sub_10096BD0(); /*0x100977c1*/
sub_100DF850(a1: 1, a2: 48); /*0x100977ca*/
v4 = sub_1021E9D0(a1: 2); /*0x100977d1*/
sub_100DF850(a1: 2, a2: v4 | 1); /*0x100977dc*/
sub_100DF850(a1: 1, a2: 49); /*0x100977e5*/
sub_100DF850(a1: 2, a2: (a1 >> 8) & 0xFFFF03); /*0x100977f7*/
sub_100DF850(a1: 1, a2: 50); /*0x10097800*/
sub_100DF850(a1: 2, a2: a1); /*0x10097808*/
if ( v3 != 0 ) /*0x10097812*/
{
v5 = (unsigned __int8 *)(a2 + 2); /*0x10097818*/
do /*0x100978ad*/
{
sub_100DF850(a1: 1, a2: 51); /*0x10097824*/
sub_100DF850(a1: 2, a2: *(v5 - 2)); /*0x10097831*/
sub_100DF850(a1: 1, a2: 52); /*0x1009783a*/
sub_100DF850(a1: 2, a2: *(v5 - 1)); /*0x10097847*/
sub_100DF850(a1: 1, a2: 53); /*0x10097850*/
sub_100DF850(a1: 2, a2: *v5); /*0x1009785c*/
sub_100DF850(a1: 1, a2: 54); /*0x10097865*/
sub_100DF850(a1: 2, a2: v5[1]); /*0x10097872*/
sub_100DF850(a1: 1, a2: 55); /*0x1009787e*/
sub_100DF850(a1: 2, a2: v5[2]); /*0x1009788b*/
sub_100DF850(a1: 1, a2: 56); /*0x10097894*/
sub_100DF850(a1: 2, a2: v5[3]); /*0x100978a1*/
v5 += 6; /*0x100978a9*/
--v3; /*0x100978ac*/
}
while ( v3 != 0 ); /*0x100978ad*/
}
sub_1014AC10(); /*0x100978b3*/
v6 = (CWnd *)dword_10975974; /*0x100978b8*/
if ( *(_DWORD *)dword_10975974 != 0 ) /*0x100978c2*/
--*(_DWORD *)dword_10975974; /*0x100978c5*/
if ( *(_DWORD *)v6 == 0 ) /*0x100978ca*/
sub_100DF850(a1: 0, a2: 128); /*0x100978d3*/
CWnd::UnlockRenderTarget(this: v6); /*0x100978db*/
return 0; /*0x100978e0*/
}

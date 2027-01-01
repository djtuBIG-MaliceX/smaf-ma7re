// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10166390
// address: 0x10166390
// end: 0x10166843
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10166390(int *a1)
{
int v1; // ebx
unsigned int i; // esi
unsigned int j; // esi
unsigned int k; // esi
unsigned int m; // esi
unsigned int n; // esi
unsigned int ii; // esi
unsigned int jj; // esi
unsigned int kk; // esi
unsigned int mm; // esi
int result; // eax
unsigned int nn; // esi

sub_100DF850(); /*0x10166396*/
sub_10146F20(a1: 0, a2: 0); /*0x1016639f*/
switch ( sub_1021E9D0(a1: 5) & 0xF0 ) /*0x101663c6*/
{
case 0x70: /*0x101663c6*/
v1 = 32; /*0x101663cd*/
for ( i = 106; i <= 0x6D; ++i ) /*0x101663d2*/
{
sub_100DF850(); /*0x101663da*/
sub_100DF850(); /*0x101663e3*/
}
for ( j = 114; j <= 0x75; ++j ) /*0x101663f1*/
{
sub_100DF850(); /*0x101663f9*/
sub_100DF850(); /*0x10166402*/
}
for ( k = 119; k <= 0x7C; ++k ) /*0x10166410*/
{
sub_100DF850(); /*0x10166418*/
sub_100DF850(); /*0x10166421*/
}
goto LABEL_23; /*0x1016642d*/
case 0x80: /*0x101663c6*/
v1 = 33; /*0x10166434*/
goto LABEL_23; /*0x10166439*/
case 0x90: /*0x101663c6*/
v1 = 34; /*0x1016643e*/
for ( m = 120; m <= 0x7C; ++m ) /*0x10166443*/
{
sub_100DF850(); /*0x1016644b*/
sub_100DF850(); /*0x10166454*/
}
for ( n = 182; n <= 0xC6; ++n ) /*0x10166462*/
{
sub_100DF850(); /*0x1016646a*/
sub_100DF850(); /*0x10166473*/
}
for ( ii = 200; ii <= 0xD6; ++ii ) /*0x10166484*/
{
sub_100DF850(); /*0x10166493*/
sub_100DF850(); /*0x1016649c*/
}
goto LABEL_23; /*0x101664ab*/
case 0xA0: /*0x101663c6*/
v1 = 35; /*0x101664b2*/
for ( jj = 120; jj <= 0x7C; ++jj ) /*0x101664b7*/
{
sub_100DF850(); /*0x101664c3*/
sub_100DF850(); /*0x101664cc*/
}
sub_100DF850(); /*0x101664e1*/
sub_100DF850(); /*0x101664ea*/
for ( kk = 182; kk <= 0xC6; ++kk ) /*0x101664f2*/
{
sub_100DF850(); /*0x101664fa*/
sub_100DF850(); /*0x10166503*/
}
for ( mm = 200; mm <= 0xD6; ++mm ) /*0x10166514*/
{
sub_100DF850(); /*0x10166523*/
sub_100DF850(); /*0x1016652c*/
}
LABEL_23:
*(_BYTE *)(dword_109F5E44 + 8) = v1; /*0x1016653d*/
sub_100DF850(); /*0x1016654a*/
sub_100DF850(); /*0x10166553*/
sub_100DF850(); /*0x1016655c*/
sub_100DF850(); /*0x10166565*/
result = sub_10147350(a1: v1, a2: 0); /*0x1016656d*/
if ( result >= 0 ) /*0x10166577*/
{
sub_10147350(a1: v1, a2: 3); /*0x10166580*/
sub_100DF850(); /*0x10166589*/
sub_100DF850(); /*0x10166592*/
sub_100DF850(); /*0x1016659b*/
sub_100DF850(); /*0x101665a4*/
sub_100DF850(); /*0x101665ad*/
sub_100DF850(); /*0x101665b6*/
sub_100DF850(); /*0x101665c2*/
sub_100DF850(); /*0x101665ce*/
sub_100DF850(); /*0x101665d7*/
sub_100DF850(); /*0x101665e0*/
sub_100DF850(); /*0x101665e9*/
sub_100DF850(); /*0x101665f2*/
sub_100DF850(); /*0x101665fb*/
sub_100DF850(); /*0x10166604*/
sub_100DF850(); /*0x1016660d*/
sub_100DF850(); /*0x10166619*/
sub_100DF850(); /*0x10166622*/
sub_100DF850(); /*0x1016662e*/
sub_100DF850(); /*0x10166637*/
sub_100DF850(); /*0x10166643*/
sub_100DF850(); /*0x1016664c*/
sub_100DF850(); /*0x10166658*/
sub_100DF850(); /*0x10166661*/
sub_100DF850(); /*0x10166670*/
sub_100DF850(); /*0x10166679*/
sub_100DF850(); /*0x10166682*/
sub_100DF850(); /*0x1016668b*/
sub_100DF850(); /*0x10166694*/
sub_100DF850(); /*0x1016669d*/
for ( nn = 0; nn < 4; ++nn ) /*0x101666a5*/
{
sub_100DF850(); /*0x101666b7*/
sub_100DF850(); /*0x101666bf*/
sub_100DF850(); /*0x101666cb*/
sub_100DF850(); /*0x101666d4*/
sub_100DF850(); /*0x101666e0*/
sub_100DF850(); /*0x101666e9*/
sub_100DF850(); /*0x101666f5*/
sub_100DF850(); /*0x101666fe*/
}
sub_100DF850(); /*0x10166710*/
sub_100DF850(); /*0x10166719*/
if ( v1 == 34 || v1 == 35 ) /*0x101667a8*/
{
sub_100DF850(); /*0x101667b5*/
sub_100DF850(); /*0x101667be*/
sub_100DF850(); /*0x101667ca*/
sub_100DF850(); /*0x101667d3*/
sub_100DF850(); /*0x101667df*/
sub_100DF850(); /*0x101667e8*/
sub_100DF850(); /*0x101667f4*/
sub_100DF850(); /*0x101667fd*/
sub_100DF850(); /*0x1016680c*/
sub_100DF850(); /*0x10166815*/
sub_100DF850(); /*0x10166821*/
sub_100DF850(); /*0x1016682a*/
}
*a1 = v1; /*0x10166837*/
result = 0; /*0x10166839*/
}
break; /*0x1016683c*/
default:
result = -1; /*0x1016683d*/
break; /*0x1016683d*/
}
return result; /*0x10166836*/
}

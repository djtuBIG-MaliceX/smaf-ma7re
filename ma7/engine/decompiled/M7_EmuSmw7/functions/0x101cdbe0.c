// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CDBE0
// address: 0x101cdbe0
// end: 0x101ce093
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CDBE0(int *a1)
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

sub_100DF850(); /*0x101cdbe6*/
sub_101ADF60(a1: 0, a2: 0); /*0x101cdbef*/
switch ( sub_1021E9D0(a1: 5) & 0xF0 ) /*0x101cdc16*/
{
case 0x70: /*0x101cdc16*/
v1 = 32; /*0x101cdc1d*/
for ( i = 106; i <= 0x6D; ++i ) /*0x101cdc22*/
{
sub_100DF850(); /*0x101cdc2a*/
sub_100DF850(); /*0x101cdc33*/
}
for ( j = 114; j <= 0x75; ++j ) /*0x101cdc41*/
{
sub_100DF850(); /*0x101cdc49*/
sub_100DF850(); /*0x101cdc52*/
}
for ( k = 119; k <= 0x7C; ++k ) /*0x101cdc60*/
{
sub_100DF850(); /*0x101cdc68*/
sub_100DF850(); /*0x101cdc71*/
}
goto LABEL_23; /*0x101cdc7d*/
case 0x80: /*0x101cdc16*/
v1 = 33; /*0x101cdc84*/
goto LABEL_23; /*0x101cdc89*/
case 0x90: /*0x101cdc16*/
v1 = 34; /*0x101cdc8e*/
for ( m = 120; m <= 0x7C; ++m ) /*0x101cdc93*/
{
sub_100DF850(); /*0x101cdc9b*/
sub_100DF850(); /*0x101cdca4*/
}
for ( n = 182; n <= 0xC6; ++n ) /*0x101cdcb2*/
{
sub_100DF850(); /*0x101cdcba*/
sub_100DF850(); /*0x101cdcc3*/
}
for ( ii = 200; ii <= 0xD6; ++ii ) /*0x101cdcd4*/
{
sub_100DF850(); /*0x101cdce3*/
sub_100DF850(); /*0x101cdcec*/
}
goto LABEL_23; /*0x101cdcfb*/
case 0xA0: /*0x101cdc16*/
v1 = 35; /*0x101cdd02*/
for ( jj = 120; jj <= 0x7C; ++jj ) /*0x101cdd07*/
{
sub_100DF850(); /*0x101cdd13*/
sub_100DF850(); /*0x101cdd1c*/
}
sub_100DF850(); /*0x101cdd31*/
sub_100DF850(); /*0x101cdd3a*/
for ( kk = 182; kk <= 0xC6; ++kk ) /*0x101cdd42*/
{
sub_100DF850(); /*0x101cdd4a*/
sub_100DF850(); /*0x101cdd53*/
}
for ( mm = 200; mm <= 0xD6; ++mm ) /*0x101cdd64*/
{
sub_100DF850(); /*0x101cdd73*/
sub_100DF850(); /*0x101cdd7c*/
}
LABEL_23:
*(_BYTE *)(dword_10A5023C + 8) = v1; /*0x101cdd8d*/
sub_100DF850(); /*0x101cdd9a*/
sub_100DF850(); /*0x101cdda3*/
sub_100DF850(); /*0x101cddac*/
sub_100DF850(); /*0x101cddb5*/
result = sub_101AE390(a1: v1, a2: 0); /*0x101cddbd*/
if ( result >= 0 ) /*0x101cddc7*/
{
sub_101AE390(a1: v1, a2: 3); /*0x101cddd0*/
sub_100DF850(); /*0x101cddd9*/
sub_100DF850(); /*0x101cdde2*/
sub_100DF850(); /*0x101cddeb*/
sub_100DF850(); /*0x101cddf4*/
sub_100DF850(); /*0x101cddfd*/
sub_100DF850(); /*0x101cde06*/
sub_100DF850(); /*0x101cde12*/
sub_100DF850(); /*0x101cde1e*/
sub_100DF850(); /*0x101cde27*/
sub_100DF850(); /*0x101cde30*/
sub_100DF850(); /*0x101cde39*/
sub_100DF850(); /*0x101cde42*/
sub_100DF850(); /*0x101cde4b*/
sub_100DF850(); /*0x101cde54*/
sub_100DF850(); /*0x101cde5d*/
sub_100DF850(); /*0x101cde69*/
sub_100DF850(); /*0x101cde72*/
sub_100DF850(); /*0x101cde7e*/
sub_100DF850(); /*0x101cde87*/
sub_100DF850(); /*0x101cde93*/
sub_100DF850(); /*0x101cde9c*/
sub_100DF850(); /*0x101cdea8*/
sub_100DF850(); /*0x101cdeb1*/
sub_100DF850(); /*0x101cdec0*/
sub_100DF850(); /*0x101cdec9*/
sub_100DF850(); /*0x101cded2*/
sub_100DF850(); /*0x101cdedb*/
sub_100DF850(); /*0x101cdee4*/
sub_100DF850(); /*0x101cdeed*/
for ( nn = 0; nn < 4; ++nn ) /*0x101cdef5*/
{
sub_100DF850(); /*0x101cdf07*/
sub_100DF850(); /*0x101cdf0f*/
sub_100DF850(); /*0x101cdf1b*/
sub_100DF850(); /*0x101cdf24*/
sub_100DF850(); /*0x101cdf30*/
sub_100DF850(); /*0x101cdf39*/
sub_100DF850(); /*0x101cdf45*/
sub_100DF850(); /*0x101cdf4e*/
}
sub_100DF850(); /*0x101cdf60*/
sub_100DF850(); /*0x101cdf69*/
if ( v1 == 34 || v1 == 35 ) /*0x101cdff8*/
{
sub_100DF850(); /*0x101ce005*/
sub_100DF850(); /*0x101ce00e*/
sub_100DF850(); /*0x101ce01a*/
sub_100DF850(); /*0x101ce023*/
sub_100DF850(); /*0x101ce02f*/
sub_100DF850(); /*0x101ce038*/
sub_100DF850(); /*0x101ce044*/
sub_100DF850(); /*0x101ce04d*/
sub_100DF850(); /*0x101ce05c*/
sub_100DF850(); /*0x101ce065*/
sub_100DF850(); /*0x101ce071*/
sub_100DF850(); /*0x101ce07a*/
}
*a1 = v1; /*0x101ce087*/
result = 0; /*0x101ce089*/
}
break; /*0x101ce08c*/
default:
result = -1; /*0x101ce08d*/
break; /*0x101ce08d*/
}
return result; /*0x101ce086*/
}

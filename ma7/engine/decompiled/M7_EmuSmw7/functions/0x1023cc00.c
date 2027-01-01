// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023CC00
// address: 0x1023cc00
// end: 0x1023d0b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023CC00(int *a1)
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

sub_100DF850(); /*0x1023cc06*/
sub_1021EAE0(a1: 0, a2: 0); /*0x1023cc0f*/
switch ( sub_1021E9D0() & 0xF0 ) /*0x1023cc36*/
{
case 0x70: /*0x1023cc36*/
v1 = 32; /*0x1023cc3d*/
for ( i = 106; i <= 0x6D; ++i ) /*0x1023cc42*/
{
sub_100DF850(); /*0x1023cc4a*/
sub_100DF850(); /*0x1023cc53*/
}
for ( j = 114; j <= 0x75; ++j ) /*0x1023cc61*/
{
sub_100DF850(); /*0x1023cc69*/
sub_100DF850(); /*0x1023cc72*/
}
for ( k = 119; k <= 0x7C; ++k ) /*0x1023cc80*/
{
sub_100DF850(); /*0x1023cc88*/
sub_100DF850(); /*0x1023cc91*/
}
goto LABEL_23; /*0x1023cc9d*/
case 0x80: /*0x1023cc36*/
v1 = 33; /*0x1023cca4*/
goto LABEL_23; /*0x1023cca9*/
case 0x90: /*0x1023cc36*/
v1 = 34; /*0x1023ccae*/
for ( m = 120; m <= 0x7C; ++m ) /*0x1023ccb3*/
{
sub_100DF850(); /*0x1023ccbb*/
sub_100DF850(); /*0x1023ccc4*/
}
for ( n = 182; n <= 0xC6; ++n ) /*0x1023ccd2*/
{
sub_100DF850(); /*0x1023ccda*/
sub_100DF850(); /*0x1023cce3*/
}
for ( ii = 200; ii <= 0xD6; ++ii ) /*0x1023ccf4*/
{
sub_100DF850(); /*0x1023cd03*/
sub_100DF850(); /*0x1023cd0c*/
}
goto LABEL_23; /*0x1023cd1b*/
case 0xA0: /*0x1023cc36*/
v1 = 35; /*0x1023cd22*/
for ( jj = 120; jj <= 0x7C; ++jj ) /*0x1023cd27*/
{
sub_100DF850(); /*0x1023cd33*/
sub_100DF850(); /*0x1023cd3c*/
}
sub_100DF850(); /*0x1023cd51*/
sub_100DF850(); /*0x1023cd5a*/
for ( kk = 182; kk <= 0xC6; ++kk ) /*0x1023cd62*/
{
sub_100DF850(); /*0x1023cd6a*/
sub_100DF850(); /*0x1023cd73*/
}
for ( mm = 200; mm <= 0xD6; ++mm ) /*0x1023cd84*/
{
sub_100DF850(); /*0x1023cd93*/
sub_100DF850(); /*0x1023cd9c*/
}
LABEL_23:
*(_BYTE *)(dword_10A909CC + 8) = v1; /*0x1023cdad*/
sub_100DF850(); /*0x1023cdba*/
sub_100DF850(); /*0x1023cdc3*/
sub_100DF850(); /*0x1023cdcc*/
sub_100DF850(); /*0x1023cdd5*/
result = sub_1021EF10(a1: v1, a2: 0); /*0x1023cddd*/
if ( result >= 0 ) /*0x1023cde7*/
{
sub_1021EF10(a1: v1, a2: 3); /*0x1023cdf0*/
sub_100DF850(); /*0x1023cdf9*/
sub_100DF850(); /*0x1023ce02*/
sub_100DF850(); /*0x1023ce0b*/
sub_100DF850(); /*0x1023ce14*/
sub_100DF850(); /*0x1023ce1d*/
sub_100DF850(); /*0x1023ce26*/
sub_100DF850(); /*0x1023ce32*/
sub_100DF850(); /*0x1023ce3e*/
sub_100DF850(); /*0x1023ce47*/
sub_100DF850(); /*0x1023ce50*/
sub_100DF850(); /*0x1023ce59*/
sub_100DF850(); /*0x1023ce62*/
sub_100DF850(); /*0x1023ce6b*/
sub_100DF850(); /*0x1023ce74*/
sub_100DF850(); /*0x1023ce7d*/
sub_100DF850(); /*0x1023ce89*/
sub_100DF850(); /*0x1023ce92*/
sub_100DF850(); /*0x1023ce9e*/
sub_100DF850(); /*0x1023cea7*/
sub_100DF850(); /*0x1023ceb3*/
sub_100DF850(); /*0x1023cebc*/
sub_100DF850(); /*0x1023cec8*/
sub_100DF850(); /*0x1023ced1*/
sub_100DF850(); /*0x1023cee0*/
sub_100DF850(); /*0x1023cee9*/
sub_100DF850(); /*0x1023cef2*/
sub_100DF850(); /*0x1023cefb*/
sub_100DF850(); /*0x1023cf04*/
sub_100DF850(); /*0x1023cf0d*/
for ( nn = 0; nn < 4; ++nn ) /*0x1023cf15*/
{
sub_100DF850(); /*0x1023cf27*/
sub_100DF850(); /*0x1023cf2f*/
sub_100DF850(); /*0x1023cf3b*/
sub_100DF850(); /*0x1023cf44*/
sub_100DF850(); /*0x1023cf50*/
sub_100DF850(); /*0x1023cf59*/
sub_100DF850(); /*0x1023cf65*/
sub_100DF850(); /*0x1023cf6e*/
}
sub_100DF850(); /*0x1023cf80*/
sub_100DF850(); /*0x1023cf89*/
if ( v1 == 34 || v1 == 35 ) /*0x1023d018*/
{
sub_100DF850(); /*0x1023d025*/
sub_100DF850(); /*0x1023d02e*/
sub_100DF850(); /*0x1023d03a*/
sub_100DF850(); /*0x1023d043*/
sub_100DF850(); /*0x1023d04f*/
sub_100DF850(); /*0x1023d058*/
sub_100DF850(); /*0x1023d064*/
sub_100DF850(); /*0x1023d06d*/
sub_100DF850(); /*0x1023d07c*/
sub_100DF850(); /*0x1023d085*/
sub_100DF850(); /*0x1023d091*/
sub_100DF850(); /*0x1023d09a*/
}
*a1 = v1; /*0x1023d0a7*/
result = 0; /*0x1023d0a9*/
}
break; /*0x1023d0ac*/
default:
result = -1; /*0x1023d0ad*/
break; /*0x1023d0ad*/
}
return result; /*0x1023d0a6*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032664
// address: 0x10032664
// end: 0x100326e1
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10032664()
{
int i; // eax

if ( &unk_1020F0E0 - (_UNKNOWN *)byte_10226FA0 > 0x10000 || byte_10226FA0 - (char *)&unk_1020F0E0 > 0x10000 ) /*0x10032680*/
{
sub_10042A5C(a1: byte_10226FA0, a2: &unk_1020F0E0, a3: 0x10000); /*0x100326d7*/
}
else
{
for ( i = 1; i <= 0x10000; ++i ) /*0x10032695*/
byte_10226F9F[i] = byte_1020F0DF[i]; /*0x100326a1*/
}
sub_10042880(a1: &unk_10222EA0, a2: 0, a3: 0x4000); /*0x100326bd*/
return 0; /*0x100326c7*/
}

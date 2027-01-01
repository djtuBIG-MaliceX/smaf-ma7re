// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10195900
// address: 0x10195900
// end: 0x10195926
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10195900()
{
int v0; // eax

v0 = sub_10195630(a1: 1u); /*0x10195902*/
if ( v0 < 1 || v0 > 5 ) /*0x10195912*/
return -1; /*0x10195922*/
byte_107857BC = byte_105A449F[v0]; /*0x1019591a*/
return 0; /*0x10195921*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1026AAE0
// address: 0x1026aae0
// end: 0x1026ab06
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1026AAE0()
{
int v0; // eax

v0 = sub_1026A810(a1: 1u); /*0x1026aae2*/
if ( v0 < 1 || v0 > 5 ) /*0x1026aaf2*/
return -1; /*0x1026ab02*/
byte_10795D64 = byte_1073B09F[v0]; /*0x1026aafa*/
return 0; /*0x1026ab01*/
}

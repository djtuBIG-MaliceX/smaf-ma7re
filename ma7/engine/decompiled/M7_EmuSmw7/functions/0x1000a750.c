// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000A750
// address: 0x1000a750
// end: 0x1000a7ad
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1000A750(int a1, int a2)
{
int v2; // eax
int v4; // esi

if ( a1 == 1 ) /*0x1000a755*/
{
v2 = 0; /*0x1000a763*/
}
else
{
if ( a1 != 13 ) /*0x1000a75a*/
return -2; /*0x1000a771*/
v2 = 1; /*0x1000a75c*/
}
if ( a2 != 1 ) /*0x1000a76a*/
return -2; /*0x1000a76a*/
v4 = 40 * v2; /*0x1000a776*/
if ( byte_10767109[40 * v2] != 2 ) /*0x1000a780*/
return -1; /*0x1000a782*/
sub_10023610(a1: dword_102957AC[2 * v2], a2: 52, a3: dword_10767104[10 * v2], a4: 0); /*0x1000a79a*/
byte_10767109[v4] = 3; /*0x1000a7a2*/
return 0; /*0x1000a771*/
}

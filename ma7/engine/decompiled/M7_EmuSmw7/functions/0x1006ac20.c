// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006AC20
// address: 0x1006ac20
// end: 0x1006ac84
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006AC20(int a1, int a2)
{
int result; // eax

result = sub_1006AA80(a1, a2); /*0x1006ac2a*/
if ( result >= 0 ) /*0x1006ac33*/
{
sub_10024400(); /*0x1006ac35*/
sub_100DF850(a1: 17, a2: 26); /*0x1006ac3e*/
sub_100DF850(a1: 18, a2: 31); /*0x1006ac47*/
sub_10006760(a1: 35, a2: 4); /*0x1006ac50*/
sub_100DF850(a1: 1, a2: 39); /*0x1006ac59*/
sub_100DF850(a1: 2, a2: 70); /*0x1006ac62*/
sub_100DF850(a1: 1, a2: 40); /*0x1006ac6b*/
sub_100DF850(a1: 2, a2: 1); /*0x1006ac74*/
sub_100243D0(); /*0x1006ac7c*/
return 0; /*0x1006ac81*/
}
return result; /*0x1006ac31*/
}

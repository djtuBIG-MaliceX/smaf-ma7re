// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10146EA0
// address: 0x10146ea0
// end: 0x10146ece
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*__cdecl sub_10146EA0(int a1, int a2, int a3))(void)
{
int i; // esi
int (*result)(void); // eax

for ( i = a3; i != 0; --i ) /*0x10146ea7*/
{
sub_10004240(a1: 0x87u); /*0x10146eb8*/
result = sub_10004220(); /*0x10146ebf*/
}
return result; /*0x10146ecc*/
}

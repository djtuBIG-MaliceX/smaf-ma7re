// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101ADEC0
// address: 0x101adec0
// end: 0x101adf03
// pseudocode: provider-specific Hex-Rays C (not original source)

int (*__cdecl sub_101ADEC0(int a1, int a2, unsigned int a3))(void)
{
unsigned int i; // esi
int (*result)(void); // eax

if ( a2 != 0 && a3 != 0 ) /*0x101aded0*/
{
for ( i = 0; i < a3; ++i ) /*0x101aded3*/
{
sub_10004240(a1: 0x87u); /*0x101adee5*/
result = sub_10004220(); /*0x101adef1*/
}
}
return result; /*0x101adf01*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168180
// address: 0x10168180
// end: 0x101681cd
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10168180()
{
int result; // eax
int v1; // esi

result = sub_10005C20(); /*0x10168185*/
if ( result == -101 ) /*0x10168190*/
{
v1 = sub_1014B650(); /*0x10168198*/
if ( v1 == 0 ) /*0x1016819c*/
{
dword_109F5E48 = sub_1014ACD0(a1: 1u); /*0x101681a8*/
dword_109F5E4C = 0; /*0x101681ad*/
dword_109F5E50 = (int)sub_100E40C0; /*0x101681b3*/
dword_109F5E54 = 0; /*0x101681bd*/
dword_109F5E58 = 0; /*0x101681c3*/
}
return v1; /*0x101681c9*/
}
return result; /*0x101681cc*/
}

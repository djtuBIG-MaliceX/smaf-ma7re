// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10168500
// address: 0x10168500
// end: 0x10168535
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10168500(char a1)
{
int result; // eax

result = sub_10005D20(); /*0x10168506*/
if ( result == -101 ) /*0x10168511*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x10168519*/
return sub_1014B4B0(a1: dword_109F5E48, a2: a1 & 0xF); /*0x1016852b*/
else
return -1; /*0x1016851b*/
}
return result; /*0x1016851e*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009A310
// address: 0x1009a310
// end: 0x1009a345
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009A310(char a1)
{
int result; // eax

result = sub_10005D20(); /*0x1009a316*/
if ( result == -101 ) /*0x1009a321*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x1009a329*/
return sub_1007CE70(a1: dword_10975978, a2: a1 & 0xF); /*0x1009a33b*/
else
return -1; /*0x1009a32b*/
}
return result; /*0x1009a32e*/
}

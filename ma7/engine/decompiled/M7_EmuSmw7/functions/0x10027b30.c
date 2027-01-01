// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10027B30
// address: 0x10027b30
// end: 0x10027b65
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10027B30(char a1)
{
int result; // eax

result = sub_10005D20(); /*0x10027b36*/
if ( result == -101 ) /*0x10027b41*/
{
if ( (a1 & 0xFu) <= 1 ) /*0x10027b49*/
return sub_1000A820(a1: dword_107CF900, a2: a1 & 0xF); /*0x10027b5b*/
else
return -1; /*0x10027b4b*/
}
return result; /*0x10027b4e*/
}

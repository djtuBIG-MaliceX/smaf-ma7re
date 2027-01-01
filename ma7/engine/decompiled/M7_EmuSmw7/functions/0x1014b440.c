// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014B440
// address: 0x1014b440
// end: 0x1014b4a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014B440(int a1, int a2, int a3)
{
int v3; // eax

if ( a1 == 1 ) /*0x1014b448*/
{
v3 = 0; /*0x1014b456*/
}
else
{
if ( a1 != 13 ) /*0x1014b44d*/
return -2; /*0x1014b467*/
v3 = 1; /*0x1014b44f*/
}
if ( a2 != 1 ) /*0x1014b45d*/
return -2; /*0x1014b45d*/
if ( byte_1077F991[40 * v3] == 3 ) /*0x1014b473*/
return sub_10164290(a1: dword_104FD1AC[2 * v3], a2: a3); /*0x1014b49d*/
else
return -1; /*0x1014b475*/
}

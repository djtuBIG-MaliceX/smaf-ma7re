// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007CE00
// address: 0x1007ce00
// end: 0x1007ce69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007CE00(int a1, int a2, int a3)
{
int v3; // eax

if ( a1 == 1 ) /*0x1007ce08*/
{
v3 = 0; /*0x1007ce16*/
}
else
{
if ( a1 != 13 ) /*0x1007ce0d*/
return -2; /*0x1007ce27*/
v3 = 1; /*0x1007ce0f*/
}
if ( a2 != 1 ) /*0x1007ce1d*/
return -2; /*0x1007ce1d*/
if ( byte_1076F3E1[40 * v3] == 3 ) /*0x1007ce33*/
return sub_10095E10(a1: dword_10363A1C[2 * v3], a2: a3); /*0x1007ce5d*/
else
return -1; /*0x1007ce35*/
}

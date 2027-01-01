// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007CED0
// address: 0x1007ced0
// end: 0x1007cf28
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007CED0(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi

if ( a1 == 1 ) /*0x1007ced5*/
{
v2 = 0; /*0x1007cee3*/
}
else
{
if ( a1 != 13 ) /*0x1007ceda*/
return -2; /*0x1007cef1*/
v2 = 1; /*0x1007cedc*/
}
if ( a2 != 1 ) /*0x1007ceea*/
return -2; /*0x1007ceea*/
v4 = 5 * v2; /*0x1007cef3*/
if ( (unsigned __int8)byte_1076F3E1[40 * v2] < 4u ) /*0x1007cefe*/
return -1; /*0x1007cf00*/
result = sub_10095E60(a1: dword_10363A1C[2 * v2]); /*0x1007cf12*/
if ( result >= 0 ) /*0x1007cf1c*/
byte_1076F3E1[8 * v4] = 3; /*0x1007cf1e*/
return result; /*0x1007cef1*/
}

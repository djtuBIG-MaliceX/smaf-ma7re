// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007C790
// address: 0x1007c790
// end: 0x1007c848
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007C790(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 1 ) /*0x1007c79c*/
{
v3 = 0; /*0x1007c7b2*/
}
else
{
if ( a1 != 13 ) /*0x1007c7a1*/
return -2; /*0x1007c7aa*/
v3 = 1; /*0x1007c7ab*/
}
if ( a2 != 0 ) /*0x1007c7bb*/
{
if ( a2 != 1 ) /*0x1007c7c0*/
return -2; /*0x1007c7ca*/
if ( byte_1076F3E1[40 * v3] != 1 ) /*0x1007c7d6*/
return -1; /*0x1007c7da*/
}
result = sub_10095D20(a1: dword_10363A18[2 * v3 + a2]); /*0x1007c7eb*/
if ( result >= 0 ) /*0x1007c7f5*/
{
if ( a2 == 1 ) /*0x1007c7fa*/
{
v4 = 10 * v3; /*0x1007c7ff*/
*(int (**)())((char *)&off_1076F3C8 + v4 * 4) = nullptr; /*0x1007c802*/
dword_1076F3CC[v4] = 0; /*0x1007c808*/
dword_1076F3D0[v4] = 0; /*0x1007c80e*/
dword_1076F3D4[v4] = 0; /*0x1007c814*/
dword_1076F3D8[v4] = 0; /*0x1007c81a*/
dword_1076F3E4[v4] = 2; /*0x1007c820*/
dword_1076F3E8[v4] = 0; /*0x1007c82a*/
dword_1076F3EC[v4] = 8000; /*0x1007c830*/
}
byte_1076F3E0[40 * v3 + a2] = 0; /*0x1007c83d*/
}
return result; /*0x1007c7a3*/
}

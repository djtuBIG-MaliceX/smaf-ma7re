// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007CE70
// address: 0x1007ce70
// end: 0x1007ced0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007CE70(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
int v5; // [esp-Ch] [ebp-Ch]

if ( a1 == 1 ) /*0x1007ce75*/
{
v2 = 0; /*0x1007ce83*/
}
else
{
if ( a1 != 13 ) /*0x1007ce7a*/
return -2; /*0x1007ce91*/
v2 = 1; /*0x1007ce7c*/
}
if ( a2 != 1 ) /*0x1007ce8a*/
return -2; /*0x1007ce8a*/
v4 = 5 * v2; /*0x1007ce93*/
if ( byte_1076F3E1[40 * v2] != 3 ) /*0x1007ce9e*/
return -1; /*0x1007cea0*/
v5 = dword_10363A1C[2 * v2]; /*0x1007ceb1*/
byte_1076F3E1[40 * v2] = 4; /*0x1007ceb2*/
result = sub_10095E40(a1: v5); /*0x1007ceba*/
if ( result < 0 ) /*0x1007cec4*/
byte_1076F3E1[8 * v4] = 3; /*0x1007cec6*/
return result; /*0x1007ce91*/
}

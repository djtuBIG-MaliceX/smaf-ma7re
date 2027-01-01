// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10268510
// address: 0x10268510
// end: 0x102685e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10268510(int a1)
{
int v1; // eax
int v2; // eax
int v3; // ecx

v1 = a1; /*0x10268510*/
if ( a1 <= 11 ) /*0x10268517*/
{
if ( a1 < 0 ) /*0x10268522*/
v1 = 0; /*0x10268524*/
}
else
{
v1 = 11; /*0x10268519*/
}
byte_1079520A = v1; /*0x10268532*/
if ( dword_107951F8 < (unsigned int)dword_107951FC && *(_BYTE *)(dword_107951F4 + dword_107951F8) == 35 ) /*0x10268543*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1026854d*/
byte_1079520A = v1 + 1; /*0x10268551*/
++dword_107951F8; /*0x1026855d*/
++dword_10795D08; /*0x10268563*/
}
v2 = sub_10268480(a1: 1u); /*0x1026856a*/
if ( v2 > 0 && v2 < 4 ) /*0x10268579*/
byte_1079520B = v2; /*0x1026857b*/
v3 = (unsigned __int8)byte_1079520A + 12 * ((unsigned __int8)byte_1079520B + 3); /*0x10268594*/
if ( (unsigned int)v3 > 0x7F ) /*0x1026859a*/
v3 += -12 - 12 * ((v3 - 128) / 0xCu); /*0x102685b6*/
if ( v3 >= 0 ) /*0x102685ba*/
byte_10795209 = v3; /*0x102685da*/
else
byte_10795209 = v3 + 12 * ((-1 - v3) / 0xCu) + 12; /*0x102685d2*/
return 0; /*0x102685d9*/
}

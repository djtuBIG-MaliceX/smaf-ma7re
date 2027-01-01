// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020D400
// address: 0x1020d400
// end: 0x1020d4e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020D400(int a1, unsigned int a2)
{
int v3; // eax

if ( dword_1078E448 != 1 ) /*0x1020d407*/
return -1; /*0x1020d409*/
if ( a1 == 0 || a2 == 0 ) /*0x1020d423*/
return -2; /*0x1020d4e0*/
if ( a2 >= 4 ) /*0x1020d432*/
{
v3 = 0; /*0x1020d43a*/
while ( *(_BYTE *)(a1 + v3) == aHvJ_3[v3] ) /*0x1020d45d*/
{
if ( (unsigned int)++v3 >= 4 ) /*0x1020d462*/
{
dword_1078E454 = a1; /*0x1020d468*/
dword_1078E45C = a2; /*0x1020d46f*/
byte_1078E464 = 1; /*0x1020d475*/
byte_1078F0F9 = 1; /*0x1020d47a*/
dword_1078E458 = 4; /*0x1020d47f*/
byte_1078E474 = 89; /*0x1020d485*/
byte_1078E469 = 0; /*0x1020d48c*/
byte_1078E46A = 60; /*0x1020d492*/
byte_1078E46B = 2; /*0x1020d499*/
word_1078E46E = 0; /*0x1020d4a0*/
byte_1078E46C = 0; /*0x1020d4a7*/
byte_1078E46D = 0; /*0x1020d4ad*/
byte_1078E468 = 4; /*0x1020d4b3*/
dword_1078F0FC = 0; /*0x1020d4b9*/
dword_1078F11C = 0; /*0x1020d4bf*/
byte_1078F108 = 0; /*0x1020d4c5*/
dword_1078F124 = 0; /*0x1020d4cb*/
return 0; /*0x1020d4d4*/
}
}
}
return -5; /*0x1020d40c*/
}

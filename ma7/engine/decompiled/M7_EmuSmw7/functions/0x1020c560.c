// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020C560
// address: 0x1020c560
// end: 0x1020c670
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020C560(int a1)
{
int v1; // eax
int v2; // eax
int v3; // eax
int v4; // ecx

v1 = a1; /*0x1020c560*/
if ( a1 <= 11 ) /*0x1020c567*/
{
if ( a1 < 0 ) /*0x1020c572*/
v1 = 0; /*0x1020c574*/
}
else
{
v1 = 11; /*0x1020c569*/
}
byte_1078E46A = v1; /*0x1020c584*/
if ( dword_1078E458 < (unsigned int)dword_1078E45C ) /*0x1020c589*/
{
if ( dword_1078E45C > (unsigned int)(dword_1078E458 + 1) && *(_BYTE *)(dword_1078E454 + dword_1078E458) == 0x81 ) /*0x1020c59e*/
{
if ( *(_BYTE *)(dword_1078E454 + dword_1078E458 + 1) == 0x94 ) /*0x1020c5a5*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1020c5af*/
byte_1078E46A = v1 + 1; /*0x1020c5b3*/
dword_1078E458 += 2; /*0x1020c5c0*/
v2 = dword_1078F0FC + 2; /*0x1020c5c6*/
LABEL_18:
dword_1078F0FC = v2; /*0x1020c5ee*/
}
}
else if ( *(_BYTE *)(dword_1078E454 + dword_1078E458) == 35 ) /*0x1020c5cf*/
{
if ( v1 != 4 && v1 != 11 ) /*0x1020c5d9*/
byte_1078E46A = v1 + 1; /*0x1020c5dd*/
++dword_1078E458; /*0x1020c5e7*/
v2 = dword_1078F0FC + 1; /*0x1020c5ed*/
goto LABEL_18; /*0x1020c5ed*/
}
}
v3 = sub_1020C480(a1: 1u); /*0x1020c5f5*/
if ( v3 > 0 && v3 < 4 ) /*0x1020c606*/
byte_1078E46B = v3; /*0x1020c608*/
v4 = (unsigned __int8)byte_1078E46A + 12 * ((unsigned __int8)byte_1078E46B + 3); /*0x1020c621*/
if ( (unsigned int)v4 > 0x7F ) /*0x1020c627*/
v4 += -12 - 12 * ((v4 - 128) / 0xCu); /*0x1020c643*/
if ( v4 >= 0 ) /*0x1020c647*/
byte_1078E469 = v4; /*0x1020c667*/
else
byte_1078E469 = v4 + 12 * ((-1 - v4) / 0xCu) + 12; /*0x1020c65f*/
return 0; /*0x1020c666*/
}

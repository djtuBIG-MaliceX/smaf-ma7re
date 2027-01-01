// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10042A5C
// address: 0x10042a5c
// end: 0x10042b86
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10042A5C(int a1, int a2, unsigned int a3)
{
int result; // eax
int v4; // ecx
int v5; // ecx
unsigned int v6; // [esp+Ch] [ebp-10h]

if ( a3 > 0x4000 ) /*0x10042a6c*/
{
v4 = a2 % 16; /*0x10042aa9*/
result = a1; /*0x10042aab*/
if ( ((a1 % 16) | (a2 % 16)) != 0 ) /*0x10042abd*/
{
if ( v4 == a1 % 16 ) /*0x10042b1a*/
{
qmemcpy((void *)a1, (const void *)a2, 16 - v4); /*0x10042b31*/
sub_10042A5C(a1: 16 - v4 + a1, a2: 16 - v4 + a2, a3: a3 - (16 - v4)); /*0x10042b4e*/
}
else
{
qmemcpy((void *)a1, (const void *)a2, a3); /*0x10042b72*/
}
return a1; /*0x10042b56*/
}
else
{
v5 = a3 & 0x7F; /*0x10042ac1*/
v6 = v5; /*0x10042ac4*/
if ( a3 != v5 ) /*0x10042aca*/
{
sub_10042B88(a1, a2, a3: a3 - v5); /*0x10042ad1*/
result = a1; /*0x10042ad9*/
v5 = v6; /*0x10042add*/
}
if ( v5 != 0 ) /*0x10042ae3*/
{
qmemcpy((void *)(result + a3 - v5), (const void *)(a3 + a2 - v5), v6); /*0x10042b0b*/
return a1; /*0x10042b0d*/
}
}
}
else
{
qmemcpy((void *)a1, (const void *)a2, a3); /*0x10042a7f*/
return a1; /*0x10042a88*/
}
return result; /*0x10042a8c*/
}

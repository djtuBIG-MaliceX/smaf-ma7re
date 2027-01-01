// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10056C30
// address: 0x10056c30
// end: 0x10056cd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10056C30()
{
int result; // eax
unsigned int i; // esi
unsigned int j; // esi
_BYTE v3[4]; // [esp+0h] [ebp-10h] BYREF
unsigned int v4[3]; // [esp+4h] [ebp-Ch] BYREF

v4[0] = 0; /*0x10056c41*/
v4[1] = 0; /*0x10056c49*/
v4[2] = 1000; /*0x10056c51*/
v3[0] = -1; /*0x10056c59*/
v3[1] = -1; /*0x10056c5d*/
result = sub_10024EA0(a1: 0, a2: (int)&unk_10341DD0, a3: 0x1200u); /*0x10056c61*/
if ( result >= 0 ) /*0x10056c6b*/
{
result = sub_10025010(a1: 0, a2: (int)&unk_10342FD0, a3: 0x600u); /*0x10056c79*/
if ( result >= 0 ) /*0x10056c83*/
{
for ( i = 0; i < 4; ++i ) /*0x10056c86*/
sub_10054E60(a1: 1, a2: 132, a3: i, a4: v4); /*0x10056c95*/
if ( dword_107EAA1C != 2 ) /*0x10056caa*/
{
for ( j = 0; j < 4; ++j ) /*0x10056cac*/
sub_10053AF0(a1: j); /*0x10056cb0*/
}
sub_10025010(a1: 0, a2: (int)v3, a3: 2u); /*0x10056cc4*/
return 0; /*0x10056ccc*/
}
}
return result; /*0x10056ccf*/
}

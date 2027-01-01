// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10125D30
// address: 0x10125d30
// end: 0x10125dd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10125D30()
{
int result; // eax
unsigned int i; // esi
unsigned int j; // esi
_BYTE v3[4]; // [esp+0h] [ebp-10h] BYREF
int v4[3]; // [esp+4h] [ebp-Ch] BYREF

v4[0] = 0; /*0x10125d41*/
v4[1] = 0; /*0x10125d49*/
v4[2] = 1000; /*0x10125d51*/
v3[0] = -1; /*0x10125d59*/
v3[1] = -1; /*0x10125d5d*/
result = sub_100FEA20(a1: 0, a2: (int)&unk_104DB560, a3: 0x1200u); /*0x10125d61*/
if ( result >= 0 ) /*0x10125d6b*/
{
result = sub_100FEB90(a1: 0, a2: (int)&unk_104DC760, a3: 0x600u); /*0x10125d79*/
if ( result >= 0 ) /*0x10125d83*/
{
for ( i = 0; i < 4; ++i ) /*0x10125d86*/
sub_10123DF0(a1: 1, a2: 132, a3: i, a4: v4); /*0x10125d95*/
if ( dword_109D07D4 != 2 ) /*0x10125daa*/
{
for ( j = 0; j < 4; ++j ) /*0x10125dac*/
sub_10122A40(a1: j); /*0x10125db0*/
}
sub_100FEB90(a1: 0, a2: (int)v3, a3: 2u); /*0x10125dc4*/
return 0; /*0x10125dcc*/
}
}
return result; /*0x10125dcf*/
}

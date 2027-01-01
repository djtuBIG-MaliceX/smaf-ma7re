// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262B30
// address: 0x10262b30
// end: 0x10262bd3
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10262B30()
{
int result; // eax
unsigned int i; // esi
unsigned int j; // esi
_BYTE v3[4]; // [esp+0h] [ebp-10h] BYREF
int v4[3]; // [esp+4h] [ebp-Ch] BYREF

v4[0] = 0; /*0x10262b41*/
v4[1] = 0; /*0x10262b49*/
v4[2] = 1000; /*0x10262b51*/
v3[0] = -1; /*0x10262b59*/
v3[1] = -1; /*0x10262b5d*/
result = sub_1023C380(a1: 0, a2: (int)&unk_1073ED28, a3: 0x1200u); /*0x10262b61*/
if ( result >= 0 ) /*0x10262b6b*/
{
result = sub_1023C4F0(a1: 0, a2: (int)&unk_1073FF28, a3: 0x600u); /*0x10262b79*/
if ( result >= 0 ) /*0x10262b83*/
{
for ( i = 0; i < 4; ++i ) /*0x10262b86*/
sub_10260BF0(a1: 1, a2: 132, a3: i, a4: v4); /*0x10262b95*/
if ( dword_10AAB514 != 2 ) /*0x10262baa*/
{
for ( j = 0; j < 4; ++j ) /*0x10262bac*/
sub_1025F840(a1: j); /*0x10262bb0*/
}
sub_1023C4F0(a1: 0, a2: (int)v3, a3: 2u); /*0x10262bc4*/
return 0; /*0x10262bcc*/
}
}
return result; /*0x10262bcf*/
}

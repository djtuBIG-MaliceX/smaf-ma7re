// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10123BE0
// address: 0x10123be0
// end: 0x10123df0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10123BE0@<eax>(unsigned int a1@<eax>, int a2)
{
int v3; // edi
int v4; // ebp
int result; // eax
unsigned int v6; // edi
int v7; // esi
char v8; // [esp+10h] [ebp-4h] BYREF
char v9; // [esp+11h] [ebp-3h]

v3 = 23 * a1; /*0x10123bee*/
v4 = 23 * a1 + 364; /*0x10123bf3*/
if ( dword_109D07C4 != 0 ) /*0x10123bf9*/
return 0; /*0x10123bf9*/
if ( a2 == 0 ) /*0x10123c05*/
{
result = sub_100FEDD0(a1: 23 * a1 + 364, a2: v3 + 386); /*0x10123d1b*/
if ( result < 0 ) /*0x10123d25*/
return result; /*0x10123d25*/
result = sub_100FEDD0(a1: v3 + 456, a2: v3 + 478); /*0x10123d39*/
if ( result < 0 ) /*0x10123d43*/
return result; /*0x10123d43*/
result = sub_100FEDD0(a1: 643 - a1, a2: 643 - a1); /*0x10123d52*/
if ( result < 0 ) /*0x10123d5c*/
return result; /*0x10123d5c*/
result = sub_100FEDD0(a1: 650 - a1, a2: 650 - a1); /*0x10123d6b*/
if ( result < 0 ) /*0x10123d75*/
return result; /*0x10123d75*/
result = sub_100FEF90(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x10123d7c*/
if ( result < 0 ) /*0x10123d86*/
return result; /*0x10123d86*/
v7 = 30 * a1; /*0x10123d88*/
result = sub_100FEA20(a1: v4, a2: (int)&unk_104E00D0 + v7, a3: 0x12u); /*0x10123d95*/
if ( result < 0 ) /*0x10123d9f*/
return result; /*0x10123d9f*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10123da5*/
if ( result < 0 ) /*0x10123daf*/
return result; /*0x10123daf*/
result = sub_100FEF90(a1: v3 + 456, a2: v3 + 457); /*0x10123db6*/
if ( result < 0 ) /*0x10123dc0*/
return result; /*0x10123dc0*/
result = sub_100FEA20(a1: v3 + 456, a2: (int)&unk_104E00E2 + v7, a3: 0xCu); /*0x10123dcc*/
if ( result < 0 ) /*0x10123dd6*/
return result; /*0x10123dd6*/
result = sub_100FEF90(a1: 0, a2: 0); /*0x10123ddc*/
if ( result < 0 ) /*0x10123de6*/
return result; /*0x10123de6*/
return 0; /*0x10123de8*/
}
result = sub_100FEF90(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x10123c10*/
if ( result >= 0 ) /*0x10123c1a*/
{
result = sub_100FEA20(a1: 23 * a1 + 364, a2: (int)&unk_104E0168 + 30 * a1, a3: 0x12u); /*0x10123c2f*/
if ( result >= 0 ) /*0x10123c39*/
{
result = sub_100FEF90(a1: 0, a2: 0); /*0x10123c43*/
if ( result >= 0 ) /*0x10123c4d*/
{
v6 = v3 + 456; /*0x10123c53*/
result = sub_100FEF90(a1: v6, a2: v6 + 1); /*0x10123c5e*/
if ( result >= 0 ) /*0x10123c68*/
{
result = sub_100FEA20(a1: v6, a2: (int)&unk_104E017A + 30 * a1, a3: 0xCu); /*0x10123c78*/
if ( result >= 0 ) /*0x10123c82*/
{
result = sub_100FEF90(a1: 0, a2: 0); /*0x10123c8c*/
if ( result >= 0 ) /*0x10123c96*/
{
if ( dword_109D07D0 == 1 ) /*0x10123ca3*/
{
v8 = -65; /*0x10123caf*/
v9 = -1; /*0x10123cb4*/
sub_100FEB90(a1: 23 * a1 + 364, a2: (int)&v8, a3: 2u); /*0x10123cb8*/
sub_100FEB90(a1: v6, a2: (int)&v8, a3: 2u); /*0x10123cc5*/
v8 = 127; /*0x10123cd9*/
v9 = -1; /*0x10123cde*/
sub_100FEB90(a1: 643 - a1, a2: (int)&v8, a3: 2u); /*0x10123ce2*/
sub_100FEB90(a1: 650 - a1, a2: (int)&v8, a3: 2u); /*0x10123cf6*/
}
else
{
sub_10122A40(a1); /*0x10123d06*/
}
return 0; /*0x10123d01*/
}
}
}
}
}
}
return result; /*0x10123cfe*/
}

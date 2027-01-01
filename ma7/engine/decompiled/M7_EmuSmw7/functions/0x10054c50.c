// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10054C50
// address: 0x10054c50
// end: 0x10054e60
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10054C50@<eax>(unsigned int a1@<eax>, int a2)
{
int v3; // edi
unsigned int v4; // ebp
int result; // eax
unsigned int v6; // edi
int v7; // esi
char v8; // [esp+10h] [ebp-4h] BYREF
char v9; // [esp+11h] [ebp-3h]

v3 = 23 * a1; /*0x10054c5e*/
v4 = 23 * a1 + 364; /*0x10054c63*/
if ( dword_107EAA0C != 0 ) /*0x10054c69*/
return 0; /*0x10054c69*/
if ( a2 == 0 ) /*0x10054c75*/
{
result = sub_10025250(a1: 23 * a1 + 364, a2: v3 + 386); /*0x10054d8b*/
if ( result < 0 ) /*0x10054d95*/
return result; /*0x10054d95*/
result = sub_10025250(a1: v3 + 456, a2: v3 + 478); /*0x10054da9*/
if ( result < 0 ) /*0x10054db3*/
return result; /*0x10054db3*/
result = sub_10025250(a1: 643 - a1, a2: 643 - a1); /*0x10054dc2*/
if ( result < 0 ) /*0x10054dcc*/
return result; /*0x10054dcc*/
result = sub_10025250(a1: 650 - a1, a2: 650 - a1); /*0x10054ddb*/
if ( result < 0 ) /*0x10054de5*/
return result; /*0x10054de5*/
result = sub_10025410(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x10054dec*/
if ( result < 0 ) /*0x10054df6*/
return result; /*0x10054df6*/
v7 = 30 * a1; /*0x10054df8*/
result = sub_10024EA0(a1: v4, a2: (int)&unk_10346940 + v7, a3: 0x12u); /*0x10054e05*/
if ( result < 0 ) /*0x10054e0f*/
return result; /*0x10054e0f*/
result = sub_10025410(a1: 0, a2: 0); /*0x10054e15*/
if ( result < 0 ) /*0x10054e1f*/
return result; /*0x10054e1f*/
result = sub_10025410(a1: v3 + 456, a2: v3 + 457); /*0x10054e26*/
if ( result < 0 ) /*0x10054e30*/
return result; /*0x10054e30*/
result = sub_10024EA0(a1: v3 + 456, a2: (int)&unk_10346952 + v7, a3: 0xCu); /*0x10054e3c*/
if ( result < 0 ) /*0x10054e46*/
return result; /*0x10054e46*/
result = sub_10025410(a1: 0, a2: 0); /*0x10054e4c*/
if ( result < 0 ) /*0x10054e56*/
return result; /*0x10054e56*/
return 0; /*0x10054e58*/
}
result = sub_10025410(a1: 23 * a1 + 364, a2: 23 * a1 + 366); /*0x10054c80*/
if ( result >= 0 ) /*0x10054c8a*/
{
result = sub_10024EA0(a1: 23 * a1 + 364, a2: (int)&unk_103469D8 + 30 * a1, a3: 0x12u); /*0x10054c9f*/
if ( result >= 0 ) /*0x10054ca9*/
{
result = sub_10025410(a1: 0, a2: 0); /*0x10054cb3*/
if ( result >= 0 ) /*0x10054cbd*/
{
v6 = v3 + 456; /*0x10054cc3*/
result = sub_10025410(a1: v6, a2: v6 + 1); /*0x10054cce*/
if ( result >= 0 ) /*0x10054cd8*/
{
result = sub_10024EA0(a1: v6, a2: (int)&unk_103469EA + 30 * a1, a3: 0xCu); /*0x10054ce8*/
if ( result >= 0 ) /*0x10054cf2*/
{
result = sub_10025410(a1: 0, a2: 0); /*0x10054cfc*/
if ( result >= 0 ) /*0x10054d06*/
{
if ( dword_107EAA18 == 1 ) /*0x10054d13*/
{
v8 = -65; /*0x10054d1f*/
v9 = -1; /*0x10054d24*/
sub_10025010(a1: 23 * a1 + 364, a2: (int)&v8, a3: 2u); /*0x10054d28*/
sub_10025010(a1: v6, a2: (int)&v8, a3: 2u); /*0x10054d35*/
v8 = 127; /*0x10054d49*/
v9 = -1; /*0x10054d4e*/
sub_10025010(a1: 643 - a1, a2: (int)&v8, a3: 2u); /*0x10054d52*/
sub_10025010(a1: 650 - a1, a2: (int)&v8, a3: 2u); /*0x10054d66*/
}
else
{
sub_10053AF0(a1); /*0x10054d76*/
}
return 0; /*0x10054d71*/
}
}
}
}
}
}
return result; /*0x10054d6e*/
}

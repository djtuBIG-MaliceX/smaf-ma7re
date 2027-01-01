// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100BA860
// address: 0x100ba860
// end: 0x100babfa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100BA860@<eax>(void *a1@<esi>)
{
int result; // eax
_BYTE v2[4]; // [esp+4h] [ebp-4h] BYREF

if ( dword_1099055C != 0 ) /*0x100ba86b*/
{
byte_109905D4 = 0x80; /*0x100baba0*/
byte_109905D5 = 0; /*0x100baba5*/
byte_109905D6 = 0; /*0x100babab*/
byte_109905D7 = 0; /*0x100babb1*/
byte_109905D8 = 127; /*0x100babb7*/
byte_109905D9 = -1; /*0x100babbd*/
byte_109905DA = 0x80; /*0x100babc3*/
byte_109905DB = 0; /*0x100babc8*/
byte_109905DC = 0; /*0x100babce*/
byte_109905DD = 0; /*0x100babd4*/
byte_109905DE = 127; /*0x100babda*/
byte_109905DF = -1; /*0x100babe0*/
sub_100978F0(a1: 0x2F9u, a2: (int)&byte_109905D4, a3: 0xCu); /*0x100babe6*/
sub_100B98D0(this: a1); /*0x100babf0*/
return 0; /*0x100babf5*/
}
switch ( dword_10990510 ) /*0x100ba878*/
{
case 0: /*0x100ba878*/
if ( a1 != nullptr ) /*0x100baa7c*/
{
byte_109905D6 = 0; /*0x100baa7e*/
byte_109905D7 = 0; /*0x100baa84*/
byte_109905D8 = 127; /*0x100baa8a*/
byte_109905D9 = -1; /*0x100baa91*/
result = sub_10097CF0(a1: 0x224u, a2: 0x225u); /*0x100baa98*/
if ( result < 0 ) /*0x100baaa2*/
return result; /*0x100baaa2*/
sub_10097780(a1: 0x224u, a2: (int)&unk_10412718, a3: 0xCu); /*0x100baab4*/
sub_100978F0(a1: 0x224u, a2: (int)&byte_10990A00, a3: 4u); /*0x100baac5*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100baacc*/
if ( result < 0 ) /*0x100baad6*/
return result; /*0x100baad6*/
}
else
{
byte_109905D6 = 127; /*0x100baadb*/
byte_109905D7 = -1; /*0x100baae2*/
byte_109905D8 = 0; /*0x100baae9*/
byte_109905D9 = 0; /*0x100baaef*/
result = sub_10097CF0(a1: 0x224u, a2: 0x225u); /*0x100baaf5*/
if ( result < 0 ) /*0x100baaff*/
return result; /*0x100baaff*/
sub_10097780(a1: 0x224u, a2: (int)&unk_104134FC, a3: 0xCu); /*0x100bab11*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100bab18*/
if ( result < 0 ) /*0x100bab22*/
return result; /*0x100bab22*/
}
byte_109905D4 = 0x80; /*0x100bab36*/
byte_109905DA = 0x80; /*0x100bab3b*/
byte_109905DC = byte_109905D6; /*0x100bab45*/
byte_109905DD = byte_109905D7; /*0x100bab4b*/
byte_109905DE = byte_109905D8; /*0x100bab50*/
goto LABEL_26; /*0x100bab50*/
case 1: /*0x100ba878*/
byte_109905D4 = 0x80; /*0x100ba9cb*/
byte_109905D5 = 0; /*0x100ba9d0*/
byte_109905D8 = 0; /*0x100ba9d6*/
byte_109905D9 = 0; /*0x100ba9dc*/
byte_109905DA = 0x80; /*0x100ba9e2*/
byte_109905DB = 0; /*0x100ba9e7*/
byte_109905DE = 0; /*0x100ba9ed*/
byte_109905DF = 0; /*0x100ba9f3*/
sub_100B96E0(this: a1); /*0x100ba9f9*/
result = sub_10097CF0(a1: 0x224u, a2: 0x225u); /*0x100baa08*/
if ( a1 != nullptr ) /*0x100baa12*/
{
if ( result >= 0 ) /*0x100baa16*/
{
sub_10097780(a1: 0x224u, a2: (int)&unk_10412940, a3: 0xCu); /*0x100baa28*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100baa2f*/
if ( result >= 0 ) /*0x100baa39*/
goto LABEL_27; /*0x100baa39*/
}
}
else if ( result >= 0 ) /*0x100baa44*/
{
sub_10097780(a1: 0x224u, a2: (int)&unk_104134FC, a3: 0xCu); /*0x100baa56*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100baa5d*/
if ( result >= 0 ) /*0x100baa67*/
goto LABEL_27; /*0x100baa67*/
}
break;
case 2: /*0x100ba878*/
v2[3] = 0; /*0x100ba893*/
v2[2] = 0; /*0x100ba897*/
v2[1] = 0; /*0x100ba89b*/
v2[0] = 0; /*0x100ba89f*/
if ( a1 != nullptr ) /*0x100ba8a8*/
{
byte_109905D8 = 127; /*0x100ba8aa*/
byte_109905D9 = -1; /*0x100ba8b1*/
byte_109905D6 = 0; /*0x100ba8b8*/
byte_109905D7 = 0; /*0x100ba8be*/
result = sub_10097CF0(a1: 0x224u, a2: 0x225u); /*0x100ba8c4*/
if ( result >= 0 ) /*0x100ba8ce*/
{
sub_10097780(a1: 0x224u, a2: (int)&unk_10412940, a3: 0xCu); /*0x100ba8e0*/
sub_100978F0(a1: 0x224u, a2: (int)&byte_10990A00, a3: 4u); /*0x100ba8f1*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100ba8f8*/
if ( result >= 0 ) /*0x100ba902*/
{
LABEL_11:
sub_100978F0(a1: 0x284u, a2: (int)v2, a3: 4u); /*0x100ba96f*/
sub_100978F0(a1: 0x28Bu, a2: (int)v2, a3: 4u); /*0x100ba98c*/
byte_109905D4 = 0x80; /*0x100ba999*/
byte_109905DA = 0x80; /*0x100ba99e*/
byte_109905DE = byte_109905D8; /*0x100ba9a8*/
byte_109905DC = byte_109905D6; /*0x100ba9b7*/
byte_109905DD = byte_109905D7; /*0x100ba9bc*/
LABEL_26:
byte_109905D5 = 0; /*0x100bab56*/
byte_109905DB = 0; /*0x100bab62*/
byte_109905DF = byte_109905D9; /*0x100bab68*/
goto LABEL_27; /*0x100bab68*/
}
}
}
else
{
byte_109905D8 = 0; /*0x100ba922*/
byte_109905D9 = 0; /*0x100ba928*/
byte_109905D6 = 127; /*0x100ba92e*/
byte_109905D7 = -1; /*0x100ba935*/
result = sub_10097CF0(a1: 0x224u, a2: 0x225u); /*0x100ba93c*/
if ( result >= 0 ) /*0x100ba946*/
{
sub_10097780(a1: 0x224u, a2: (int)&unk_104134FC, a3: 0xCu); /*0x100ba958*/
result = sub_10097CF0(a1: 0, a2: 0); /*0x100ba95f*/
if ( result >= 0 ) /*0x100ba969*/
goto LABEL_11; /*0x100ba969*/
}
}
break;
default:
LABEL_27:
sub_100978F0(a1: 0x2F9u, a2: (int)&byte_109905D4, a3: 0xCu); /*0x100bab6e*/
sub_100BA7E0(a1: 4u); /*0x100bab81*/
return 0; /*0x100bab8d*/
}
return result; /*0x100baa3f*/
}

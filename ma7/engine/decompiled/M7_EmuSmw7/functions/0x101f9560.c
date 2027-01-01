// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F9560
// address: 0x101f9560
// end: 0x101f98fa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101F9560@<eax>(void *a1@<esi>)
{
int result; // eax
_BYTE v2[4]; // [esp+4h] [ebp-4h] BYREF

if ( dword_10A6B34C != 0 ) /*0x101f956b*/
{
byte_10A6B3C4 = 0x80; /*0x101f98a0*/
byte_10A6B3C5 = 0; /*0x101f98a5*/
byte_10A6B3C6 = 0; /*0x101f98ab*/
byte_10A6B3C7 = 0; /*0x101f98b1*/
byte_10A6B3C8 = 127; /*0x101f98b7*/
byte_10A6B3C9 = -1; /*0x101f98bd*/
byte_10A6B3CA = 0x80; /*0x101f98c3*/
byte_10A6B3CB = 0; /*0x101f98c8*/
byte_10A6B3CC = 0; /*0x101f98ce*/
byte_10A6B3CD = 0; /*0x101f98d4*/
byte_10A6B3CE = 127; /*0x101f98da*/
byte_10A6B3CF = -1; /*0x101f98e0*/
sub_101CD4C0(a1: 761, a2: (int)&byte_10A6B3C4, a3: 0xCu); /*0x101f98e6*/
sub_101F85D0(this: a1); /*0x101f98f0*/
return 0; /*0x101f98f5*/
}
switch ( dword_10A6B300 ) /*0x101f9578*/
{
case 0: /*0x101f9578*/
if ( a1 != nullptr ) /*0x101f977c*/
{
byte_10A6B3C6 = 0; /*0x101f977e*/
byte_10A6B3C7 = 0; /*0x101f9784*/
byte_10A6B3C8 = 127; /*0x101f978a*/
byte_10A6B3C9 = -1; /*0x101f9791*/
result = sub_101CD8C0(a1: 0x224u, a2: 0x225u); /*0x101f9798*/
if ( result < 0 ) /*0x101f97a2*/
return result; /*0x101f97a2*/
sub_101CD350(a1: 548, a2: (int)&unk_10679EE0, a3: 0xCu); /*0x101f97b4*/
sub_101CD4C0(a1: 548, a2: (int)&byte_10A6B7F0, a3: 4u); /*0x101f97c5*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101f97cc*/
if ( result < 0 ) /*0x101f97d6*/
return result; /*0x101f97d6*/
}
else
{
byte_10A6B3C6 = 127; /*0x101f97db*/
byte_10A6B3C7 = -1; /*0x101f97e2*/
byte_10A6B3C8 = 0; /*0x101f97e9*/
byte_10A6B3C9 = 0; /*0x101f97ef*/
result = sub_101CD8C0(a1: 0x224u, a2: 0x225u); /*0x101f97f5*/
if ( result < 0 ) /*0x101f97ff*/
return result; /*0x101f97ff*/
sub_101CD350(a1: 548, a2: (int)&unk_1067ACC4, a3: 0xCu); /*0x101f9811*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101f9818*/
if ( result < 0 ) /*0x101f9822*/
return result; /*0x101f9822*/
}
byte_10A6B3C4 = 0x80; /*0x101f9836*/
byte_10A6B3CA = 0x80; /*0x101f983b*/
byte_10A6B3CC = byte_10A6B3C6; /*0x101f9845*/
byte_10A6B3CD = byte_10A6B3C7; /*0x101f984b*/
byte_10A6B3CE = byte_10A6B3C8; /*0x101f9850*/
goto LABEL_26; /*0x101f9850*/
case 1: /*0x101f9578*/
byte_10A6B3C4 = 0x80; /*0x101f96cb*/
byte_10A6B3C5 = 0; /*0x101f96d0*/
byte_10A6B3C8 = 0; /*0x101f96d6*/
byte_10A6B3C9 = 0; /*0x101f96dc*/
byte_10A6B3CA = 0x80; /*0x101f96e2*/
byte_10A6B3CB = 0; /*0x101f96e7*/
byte_10A6B3CE = 0; /*0x101f96ed*/
byte_10A6B3CF = 0; /*0x101f96f3*/
sub_101F83E0(this: a1); /*0x101f96f9*/
result = sub_101CD8C0(a1: 0x224u, a2: 0x225u); /*0x101f9708*/
if ( a1 != nullptr ) /*0x101f9712*/
{
if ( result >= 0 ) /*0x101f9716*/
{
sub_101CD350(a1: 548, a2: (int)&unk_1067A108, a3: 0xCu); /*0x101f9728*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101f972f*/
if ( result >= 0 ) /*0x101f9739*/
goto LABEL_27; /*0x101f9739*/
}
}
else if ( result >= 0 ) /*0x101f9744*/
{
sub_101CD350(a1: 548, a2: (int)&unk_1067ACC4, a3: 0xCu); /*0x101f9756*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101f975d*/
if ( result >= 0 ) /*0x101f9767*/
goto LABEL_27; /*0x101f9767*/
}
break;
case 2: /*0x101f9578*/
v2[3] = 0; /*0x101f9593*/
v2[2] = 0; /*0x101f9597*/
v2[1] = 0; /*0x101f959b*/
v2[0] = 0; /*0x101f959f*/
if ( a1 != nullptr ) /*0x101f95a8*/
{
byte_10A6B3C8 = 127; /*0x101f95aa*/
byte_10A6B3C9 = -1; /*0x101f95b1*/
byte_10A6B3C6 = 0; /*0x101f95b8*/
byte_10A6B3C7 = 0; /*0x101f95be*/
result = sub_101CD8C0(a1: 0x224u, a2: 0x225u); /*0x101f95c4*/
if ( result >= 0 ) /*0x101f95ce*/
{
sub_101CD350(a1: 548, a2: (int)&unk_1067A108, a3: 0xCu); /*0x101f95e0*/
sub_101CD4C0(a1: 548, a2: (int)&byte_10A6B7F0, a3: 4u); /*0x101f95f1*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101f95f8*/
if ( result >= 0 ) /*0x101f9602*/
{
LABEL_11:
sub_101CD4C0(a1: 644, a2: (int)v2, a3: 4u); /*0x101f966f*/
sub_101CD4C0(a1: 651, a2: (int)v2, a3: 4u); /*0x101f968c*/
byte_10A6B3C4 = 0x80; /*0x101f9699*/
byte_10A6B3CA = 0x80; /*0x101f969e*/
byte_10A6B3CE = byte_10A6B3C8; /*0x101f96a8*/
byte_10A6B3CC = byte_10A6B3C6; /*0x101f96b7*/
byte_10A6B3CD = byte_10A6B3C7; /*0x101f96bc*/
LABEL_26:
byte_10A6B3C5 = 0; /*0x101f9856*/
byte_10A6B3CB = 0; /*0x101f9862*/
byte_10A6B3CF = byte_10A6B3C9; /*0x101f9868*/
goto LABEL_27; /*0x101f9868*/
}
}
}
else
{
byte_10A6B3C8 = 0; /*0x101f9622*/
byte_10A6B3C9 = 0; /*0x101f9628*/
byte_10A6B3C6 = 127; /*0x101f962e*/
byte_10A6B3C7 = -1; /*0x101f9635*/
result = sub_101CD8C0(a1: 0x224u, a2: 0x225u); /*0x101f963c*/
if ( result >= 0 ) /*0x101f9646*/
{
sub_101CD350(a1: 548, a2: (int)&unk_1067ACC4, a3: 0xCu); /*0x101f9658*/
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101f965f*/
if ( result >= 0 ) /*0x101f9669*/
goto LABEL_11; /*0x101f9669*/
}
}
break;
default:
LABEL_27:
sub_101CD4C0(a1: 761, a2: (int)&byte_10A6B3C4, a3: 0xCu); /*0x101f986e*/
sub_101F94E0(a1: 4u); /*0x101f9881*/
return 0; /*0x101f988d*/
}
return result; /*0x101f973f*/
}

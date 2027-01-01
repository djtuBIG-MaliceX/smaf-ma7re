// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101890C0
// address: 0x101890c0
// end: 0x1018945a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101890C0@<eax>(void *a1@<esi>)
{
int result; // eax
_BYTE v2[4]; // [esp+4h] [ebp-4h] BYREF

if ( dword_10A10A2C != 0 ) /*0x101890cb*/
{
byte_10A10AA4 = 0x80; /*0x10189400*/
byte_10A10AA5 = 0; /*0x10189405*/
byte_10A10AA6 = 0; /*0x1018940b*/
byte_10A10AA7 = 0; /*0x10189411*/
byte_10A10AA8 = 127; /*0x10189417*/
byte_10A10AA9 = -1; /*0x1018941d*/
byte_10A10AAA = 0x80; /*0x10189423*/
byte_10A10AAB = 0; /*0x10189428*/
byte_10A10AAC = 0; /*0x1018942e*/
byte_10A10AAD = 0; /*0x10189434*/
byte_10A10AAE = 127; /*0x1018943a*/
byte_10A10AAF = -1; /*0x10189440*/
sub_10165C60(a1: 761, a2: (int)&byte_10A10AA4, a3: 0xCu); /*0x10189446*/
sub_10188190(this: a1); /*0x10189450*/
return 0; /*0x10189455*/
}
switch ( dword_10A109E0 ) /*0x101890d8*/
{
case 0: /*0x101890d8*/
if ( a1 != nullptr ) /*0x101892dc*/
{
byte_10A10AA6 = 0; /*0x101892de*/
byte_10A10AA7 = 0; /*0x101892e4*/
byte_10A10AA8 = 127; /*0x101892ea*/
byte_10A10AA9 = -1; /*0x101892f1*/
result = sub_10166060(a1: 0x224u, a2: 0x225u); /*0x101892f8*/
if ( result < 0 ) /*0x10189302*/
return result; /*0x10189302*/
sub_10165AF0(a1: 548, a2: (int)&unk_105ABEA8, a3: 0xCu); /*0x10189314*/
sub_10165C60(a1: 548, a2: (int)&byte_10A10ED0, a3: 4u); /*0x10189325*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018932c*/
if ( result < 0 ) /*0x10189336*/
return result; /*0x10189336*/
}
else
{
byte_10A10AA6 = 127; /*0x1018933b*/
byte_10A10AA7 = -1; /*0x10189342*/
byte_10A10AA8 = 0; /*0x10189349*/
byte_10A10AA9 = 0; /*0x1018934f*/
result = sub_10166060(a1: 0x224u, a2: 0x225u); /*0x10189355*/
if ( result < 0 ) /*0x1018935f*/
return result; /*0x1018935f*/
sub_10165AF0(a1: 548, a2: (int)&unk_105ACC8C, a3: 0xCu); /*0x10189371*/
result = sub_10166060(a1: 0, a2: 0); /*0x10189378*/
if ( result < 0 ) /*0x10189382*/
return result; /*0x10189382*/
}
byte_10A10AA4 = 0x80; /*0x10189396*/
byte_10A10AAA = 0x80; /*0x1018939b*/
byte_10A10AAC = byte_10A10AA6; /*0x101893a5*/
byte_10A10AAD = byte_10A10AA7; /*0x101893ab*/
byte_10A10AAE = byte_10A10AA8; /*0x101893b0*/
goto LABEL_26; /*0x101893b0*/
case 1: /*0x101890d8*/
byte_10A10AA4 = 0x80; /*0x1018922b*/
byte_10A10AA5 = 0; /*0x10189230*/
byte_10A10AA8 = 0; /*0x10189236*/
byte_10A10AA9 = 0; /*0x1018923c*/
byte_10A10AAA = 0x80; /*0x10189242*/
byte_10A10AAB = 0; /*0x10189247*/
byte_10A10AAE = 0; /*0x1018924d*/
byte_10A10AAF = 0; /*0x10189253*/
sub_10187FA0(this: a1); /*0x10189259*/
result = sub_10166060(a1: 0x224u, a2: 0x225u); /*0x10189268*/
if ( a1 != nullptr ) /*0x10189272*/
{
if ( result >= 0 ) /*0x10189276*/
{
sub_10165AF0(a1: 548, a2: (int)&unk_105AC0D0, a3: 0xCu); /*0x10189288*/
result = sub_10166060(a1: 0, a2: 0); /*0x1018928f*/
if ( result >= 0 ) /*0x10189299*/
goto LABEL_27; /*0x10189299*/
}
}
else if ( result >= 0 ) /*0x101892a4*/
{
sub_10165AF0(a1: 548, a2: (int)&unk_105ACC8C, a3: 0xCu); /*0x101892b6*/
result = sub_10166060(a1: 0, a2: 0); /*0x101892bd*/
if ( result >= 0 ) /*0x101892c7*/
goto LABEL_27; /*0x101892c7*/
}
break;
case 2: /*0x101890d8*/
v2[3] = 0; /*0x101890f3*/
v2[2] = 0; /*0x101890f7*/
v2[1] = 0; /*0x101890fb*/
v2[0] = 0; /*0x101890ff*/
if ( a1 != nullptr ) /*0x10189108*/
{
byte_10A10AA8 = 127; /*0x1018910a*/
byte_10A10AA9 = -1; /*0x10189111*/
byte_10A10AA6 = 0; /*0x10189118*/
byte_10A10AA7 = 0; /*0x1018911e*/
result = sub_10166060(a1: 0x224u, a2: 0x225u); /*0x10189124*/
if ( result >= 0 ) /*0x1018912e*/
{
sub_10165AF0(a1: 548, a2: (int)&unk_105AC0D0, a3: 0xCu); /*0x10189140*/
sub_10165C60(a1: 548, a2: (int)&byte_10A10ED0, a3: 4u); /*0x10189151*/
result = sub_10166060(a1: 0, a2: 0); /*0x10189158*/
if ( result >= 0 ) /*0x10189162*/
{
LABEL_11:
sub_10165C60(a1: 644, a2: (int)v2, a3: 4u); /*0x101891cf*/
sub_10165C60(a1: 651, a2: (int)v2, a3: 4u); /*0x101891ec*/
byte_10A10AA4 = 0x80; /*0x101891f9*/
byte_10A10AAA = 0x80; /*0x101891fe*/
byte_10A10AAE = byte_10A10AA8; /*0x10189208*/
byte_10A10AAC = byte_10A10AA6; /*0x10189217*/
byte_10A10AAD = byte_10A10AA7; /*0x1018921c*/
LABEL_26:
byte_10A10AA5 = 0; /*0x101893b6*/
byte_10A10AAB = 0; /*0x101893c2*/
byte_10A10AAF = byte_10A10AA9; /*0x101893c8*/
goto LABEL_27; /*0x101893c8*/
}
}
}
else
{
byte_10A10AA8 = 0; /*0x10189182*/
byte_10A10AA9 = 0; /*0x10189188*/
byte_10A10AA6 = 127; /*0x1018918e*/
byte_10A10AA7 = -1; /*0x10189195*/
result = sub_10166060(a1: 0x224u, a2: 0x225u); /*0x1018919c*/
if ( result >= 0 ) /*0x101891a6*/
{
sub_10165AF0(a1: 548, a2: (int)&unk_105ACC8C, a3: 0xCu); /*0x101891b8*/
result = sub_10166060(a1: 0, a2: 0); /*0x101891bf*/
if ( result >= 0 ) /*0x101891c9*/
goto LABEL_11; /*0x101891c9*/
}
}
break;
default:
LABEL_27:
sub_10165C60(a1: 761, a2: (int)&byte_10A10AA4, a3: 0xCu); /*0x101893ce*/
sub_10189040(a1: 4u); /*0x101893e1*/
return 0; /*0x101893ed*/
}
return result; /*0x1018929f*/
}

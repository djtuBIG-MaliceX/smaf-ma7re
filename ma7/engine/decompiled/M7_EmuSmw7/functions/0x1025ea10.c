// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025EA10
// address: 0x1025ea10
// end: 0x1025edaa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1025EA10@<eax>(void *a1@<esi>)
{
int result; // eax
_BYTE v2[4]; // [esp+4h] [ebp-4h] BYREF

if ( dword_10AAB504 != 0 ) /*0x1025ea1b*/
{
byte_10AAB57C = 0x80; /*0x1025ed50*/
byte_10AAB57D = 0; /*0x1025ed55*/
byte_10AAB57E = 0; /*0x1025ed5b*/
byte_10AAB57F = 0; /*0x1025ed61*/
byte_10AAB580 = 127; /*0x1025ed67*/
byte_10AAB581 = -1; /*0x1025ed6d*/
byte_10AAB582 = 0x80; /*0x1025ed73*/
byte_10AAB583 = 0; /*0x1025ed78*/
byte_10AAB584 = 0; /*0x1025ed7e*/
byte_10AAB585 = 0; /*0x1025ed84*/
byte_10AAB586 = 127; /*0x1025ed8a*/
byte_10AAB587 = -1; /*0x1025ed90*/
sub_1023C4F0(a1: 761, a2: (int)&byte_10AAB57C, a3: 0xCu); /*0x1025ed96*/
sub_1025DA80(this: a1); /*0x1025eda0*/
return 0; /*0x1025eda5*/
}
switch ( dword_10AAB4B8 ) /*0x1025ea28*/
{
case 0: /*0x1025ea28*/
if ( a1 != nullptr ) /*0x1025ec2c*/
{
byte_10AAB57E = 0; /*0x1025ec2e*/
byte_10AAB57F = 0; /*0x1025ec34*/
byte_10AAB580 = 127; /*0x1025ec3a*/
byte_10AAB581 = -1; /*0x1025ec41*/
result = sub_1023C8F0(a1: 0x224u, a2: 0x225u); /*0x1025ec48*/
if ( result < 0 ) /*0x1025ec52*/
return result; /*0x1025ec52*/
sub_1023C380(a1: 548, a2: (int)&unk_10742AA8, a3: 0xCu); /*0x1025ec64*/
sub_1023C4F0(a1: 548, a2: (int)&byte_10AAB9A8, a3: 4u); /*0x1025ec75*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1025ec7c*/
if ( result < 0 ) /*0x1025ec86*/
return result; /*0x1025ec86*/
}
else
{
byte_10AAB57E = 127; /*0x1025ec8b*/
byte_10AAB57F = -1; /*0x1025ec92*/
byte_10AAB580 = 0; /*0x1025ec99*/
byte_10AAB581 = 0; /*0x1025ec9f*/
result = sub_1023C8F0(a1: 0x224u, a2: 0x225u); /*0x1025eca5*/
if ( result < 0 ) /*0x1025ecaf*/
return result; /*0x1025ecaf*/
sub_1023C380(a1: 548, a2: (int)&unk_1074388C, a3: 0xCu); /*0x1025ecc1*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1025ecc8*/
if ( result < 0 ) /*0x1025ecd2*/
return result; /*0x1025ecd2*/
}
byte_10AAB57C = 0x80; /*0x1025ece6*/
byte_10AAB582 = 0x80; /*0x1025eceb*/
byte_10AAB584 = byte_10AAB57E; /*0x1025ecf5*/
byte_10AAB585 = byte_10AAB57F; /*0x1025ecfb*/
byte_10AAB586 = byte_10AAB580; /*0x1025ed00*/
goto LABEL_26; /*0x1025ed00*/
case 1: /*0x1025ea28*/
byte_10AAB57C = 0x80; /*0x1025eb7b*/
byte_10AAB57D = 0; /*0x1025eb80*/
byte_10AAB580 = 0; /*0x1025eb86*/
byte_10AAB581 = 0; /*0x1025eb8c*/
byte_10AAB582 = 0x80; /*0x1025eb92*/
byte_10AAB583 = 0; /*0x1025eb97*/
byte_10AAB586 = 0; /*0x1025eb9d*/
byte_10AAB587 = 0; /*0x1025eba3*/
sub_1025D890(this: a1); /*0x1025eba9*/
result = sub_1023C8F0(a1: 0x224u, a2: 0x225u); /*0x1025ebb8*/
if ( a1 != nullptr ) /*0x1025ebc2*/
{
if ( result >= 0 ) /*0x1025ebc6*/
{
sub_1023C380(a1: 548, a2: (int)&unk_10742CD0, a3: 0xCu); /*0x1025ebd8*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1025ebdf*/
if ( result >= 0 ) /*0x1025ebe9*/
goto LABEL_27; /*0x1025ebe9*/
}
}
else if ( result >= 0 ) /*0x1025ebf4*/
{
sub_1023C380(a1: 548, a2: (int)&unk_1074388C, a3: 0xCu); /*0x1025ec06*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1025ec0d*/
if ( result >= 0 ) /*0x1025ec17*/
goto LABEL_27; /*0x1025ec17*/
}
break;
case 2: /*0x1025ea28*/
v2[3] = 0; /*0x1025ea43*/
v2[2] = 0; /*0x1025ea47*/
v2[1] = 0; /*0x1025ea4b*/
v2[0] = 0; /*0x1025ea4f*/
if ( a1 != nullptr ) /*0x1025ea58*/
{
byte_10AAB580 = 127; /*0x1025ea5a*/
byte_10AAB581 = -1; /*0x1025ea61*/
byte_10AAB57E = 0; /*0x1025ea68*/
byte_10AAB57F = 0; /*0x1025ea6e*/
result = sub_1023C8F0(a1: 0x224u, a2: 0x225u); /*0x1025ea74*/
if ( result >= 0 ) /*0x1025ea7e*/
{
sub_1023C380(a1: 548, a2: (int)&unk_10742CD0, a3: 0xCu); /*0x1025ea90*/
sub_1023C4F0(a1: 548, a2: (int)&byte_10AAB9A8, a3: 4u); /*0x1025eaa1*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1025eaa8*/
if ( result >= 0 ) /*0x1025eab2*/
{
LABEL_11:
sub_1023C4F0(a1: 644, a2: (int)v2, a3: 4u); /*0x1025eb1f*/
sub_1023C4F0(a1: 651, a2: (int)v2, a3: 4u); /*0x1025eb3c*/
byte_10AAB57C = 0x80; /*0x1025eb49*/
byte_10AAB582 = 0x80; /*0x1025eb4e*/
byte_10AAB586 = byte_10AAB580; /*0x1025eb58*/
byte_10AAB584 = byte_10AAB57E; /*0x1025eb67*/
byte_10AAB585 = byte_10AAB57F; /*0x1025eb6c*/
LABEL_26:
byte_10AAB57D = 0; /*0x1025ed06*/
byte_10AAB583 = 0; /*0x1025ed12*/
byte_10AAB587 = byte_10AAB581; /*0x1025ed18*/
goto LABEL_27; /*0x1025ed18*/
}
}
}
else
{
byte_10AAB580 = 0; /*0x1025ead2*/
byte_10AAB581 = 0; /*0x1025ead8*/
byte_10AAB57E = 127; /*0x1025eade*/
byte_10AAB57F = -1; /*0x1025eae5*/
result = sub_1023C8F0(a1: 0x224u, a2: 0x225u); /*0x1025eaec*/
if ( result >= 0 ) /*0x1025eaf6*/
{
sub_1023C380(a1: 548, a2: (int)&unk_1074388C, a3: 0xCu); /*0x1025eb08*/
result = sub_1023C8F0(a1: 0, a2: 0); /*0x1025eb0f*/
if ( result >= 0 ) /*0x1025eb19*/
goto LABEL_11; /*0x1025eb19*/
}
}
break;
default:
LABEL_27:
sub_1023C4F0(a1: 761, a2: (int)&byte_10AAB57C, a3: 0xCu); /*0x1025ed1e*/
sub_1025E990(a1: 4u); /*0x1025ed31*/
return 0; /*0x1025ed3d*/
}
return result; /*0x1025ebef*/
}

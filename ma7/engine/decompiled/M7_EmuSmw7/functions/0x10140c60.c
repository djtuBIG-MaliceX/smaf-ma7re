// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10140C60
// address: 0x10140c60
// end: 0x10140f75
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10140C60(unsigned __int8 a1)
{
int v1; // eax
unsigned int result; // eax
int v3; // kr00_4
int v4; // kr04_4

v1 = a1; /*0x10140c60*/
while ( 2 )
{
if ( v1 != 255 )
{
v4 = v1; /*0x10140c94*/
v3 = v1; /*0x10140c94*/
result = (unsigned __int8)byte_10140F9C[v1]; /*0x10140c94*/
switch ( v3 )
{
case 0:
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x10140dbd*/
word_109DA6BE = 127; /*0x10140dbf*/
sub_10145D30(a1: word_109DA6BE, a2: &word_104E2FA0, a3: &word_104E2FA0); /*0x10140dd9*/
return sub_10146120(a1: 1, a2: word_109DA6BE, a3: &unk_104E2FCC, a4: &unk_104E2FD4); /*0x10140dfb*/
case 1:
if ( (unsigned __int16)word_109DA6C0 > 0x7Fu ) /*0x10140e08*/
word_109DA6C0 = 127; /*0x10140e0a*/
return sub_10145E90(a1: word_109DA6C0, a2: &unk_104E2FB8, a3: &unk_104E2FBA); /*0x10140e2d*/
case 2:
LOWORD(result) = word_109DA6C2; /*0x10140e2e*/
if ( (unsigned __int16)word_109DA6C2 > 0x7Fu ) /*0x10140e3c*/
{
result = 127; /*0x10140e40*/
word_109DA6C2 = 127; /*0x10140e43*/
}
return sub_10145E10(a1: result >> 1, a2: &unk_104E2FB9, a3: &unk_104E2FBB); /*0x10140e5f*/
case 3:
case 4:
case 10:
case 11:
case 12:
return result;
case 5:
case 6:
sub_10145F00(a1: 1, a2: 5); /*0x10140d4c*/
return sub_10145570( /*0x10140d7c*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6CA,
a5: 0,
a6: &unk_104E2EC8,
a7: "YX]");
case 7:
case 8:
sub_10145F00(a1: 0, a2: 7); /*0x10140d81*/
return sub_10145570( /*0x10140db0*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CC,
a4: word_109DA6CE,
a5: 0,
a6: &unk_104E2ECC,
a7: "cbg");
case 9:
if ( (_WORD)dword_109DA6D0 != 0 ) /*0x10140ead*/
{
if ( (unsigned __int16)dword_109DA6D0 > 0x7Fu ) /*0x10140ec2*/
LOWORD(dword_109DA6D0) = 127; /*0x10140ec4*/
}
else
{
LOWORD(dword_109DA6D0) = 1; /*0x10140eaf*/
}
word_109DA47E = sub_10146960(a1: (dword_109DA70E & 0x10000) != 0 ? 0x4000 : 0x2000);
word_109DA44E = word_109DA47E; /*0x10140f03*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C5); /*0x10140f0b*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C8); /*0x10140f20*/
case 13:
if ( (unsigned __int16)word_109DA6D8 >= 4u ) /*0x10140e6a*/
{
if ( (unsigned __int16)word_109DA6D8 > 0x7Cu ) /*0x10140e7b*/
word_109DA6D8 = 124; /*0x10140e7d*/
}
else
{
word_109DA6D8 = 4; /*0x10140e6c*/
}
return sub_10145D90(a1: word_109DA6D8, a2: &unk_104E2FAD, a3: &unk_104E2FAD); /*0x10140ea2*/
case 14:
if ( word_109DA6DA[0] <= 1u ) /*0x10140cac*/
{
if ( word_109DA6DA[0] == 0 ) /*0x10140d17*/
{
word_109DA4B8 = 0x4000; /*0x10140d2c*/
word_109DA4B6 = 0x4000; /*0x10140d34*/
word_109DA46E = -8184; /*0x10140d3c*/
goto LABEL_8; /*0x10140d46*/
}
}
else
{
word_109DA6DA[0] = 1; /*0x10140cae*/
}
word_109DA4B6 = 0x7FFF; /*0x10140cca*/
word_109DA4B8 = 0; /*0x10140cd4*/
word_109DA46E = 8; /*0x10140cde*/
LABEL_8:
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&word_104E30B4); /*0x10140ce8*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E3085); /*0x10140cfb*/
sub_10140C60(a1: 5); /*0x10140d02*/
v1 = 7; /*0x10140d0a*/
continue; /*0x10140d0f*/
default:
return v4; /*0xf1c00008*/
}
}
break;
}
byte_109DA720 = 1; /*0x10140f21*/
sub_10140BC0(); /*0x10140f28*/
word_109DA63A = 2; /*0x10140f2f*/
word_109DA63C = 3; /*0x10140f38*/
sub_10140C60(a1: 0); /*0x10140f41*/
sub_10140C60(a1: 1); /*0x10140f48*/
sub_10140C60(a1: 2); /*0x10140f4f*/
sub_10140C60(a1: 9); /*0x10140f56*/
sub_10140C60(a1: 13); /*0x10140f5d*/
result = sub_10140C60(a1: 14); /*0x10140f64*/
byte_109DA720 = 0; /*0x10140f6c*/
return result; /*0x10140d7c*/
}

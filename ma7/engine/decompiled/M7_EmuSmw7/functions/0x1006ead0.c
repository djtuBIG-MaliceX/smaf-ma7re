// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006EAD0
// address: 0x1006ead0
// end: 0x1006efaf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006EAD0(unsigned __int8 a1, char a2)
{
unsigned __int8 v2; // bl
BOOL v3; // edi
int v4; // esi
int v5; // eax
int result; // eax
int v7; // esi
char v8; // [esp+Ch] [ebp-4h] BYREF
char v9; // [esp+Dh] [ebp-3h]
char v10; // [esp+Eh] [ebp-2h]
char v11; // [esp+Fh] [ebp-1h]

v2 = a1; /*0x1006ead2*/
v3 = false; /*0x1006eadc*/
v4 = sub_1006E890(a1, a2: 1); /*0x1006eae3*/
if ( v4 < 0 ) /*0x1006eae7*/
goto LABEL_59; /*0x1006eae7*/
if ( a1 == 2 ) /*0x1006eaf3*/
{
v4 = sub_10025340(a1: 0xFF00u); /*0x1006ec90*/
if ( v4 < 0 ) /*0x1006ec97*/
goto LABEL_59; /*0x1006ec97*/
if ( a2 == 0 ) /*0x1006eca3*/
{
v3 = byte_10959EF1 == 5; /*0x1006ee80*/
goto LABEL_56; /*0x1006ee80*/
}
v4 = sub_10025410(a1: 0x13u, a2: 0x72u); /*0x1006ecb2*/
if ( v4 < 0 ) /*0x1006ecb9*/
goto LABEL_59; /*0x1006ecb9*/
if ( (unsigned __int8)byte_10959EF1 == 255 ) /*0x1006eccb*/
{
result = sub_10025120(a1: 0x13u, a2: 0x72u); /*0x1006ee1a*/
if ( result < 0 ) /*0x1006ee24*/
return result; /*0x1006ee24*/
result = sub_10051E10(a1: 0x13u, a2: (int)&unk_103456A8, a3: 0x2Au); /*0x1006ee33*/
if ( result < 0 ) /*0x1006ee3d*/
return result; /*0x1006ee3d*/
v8 = 127; /*0x1006ee4e*/
v9 = -1; /*0x1006ee52*/
v10 = 127; /*0x1006ee56*/
v11 = -1; /*0x1006ee5a*/
v4 = sub_10051E00(a1: 0x13u, a2: (int)&v8, a3: 4u); /*0x1006ee66*/
v2 = a1; /*0x1006ee68*/
}
else
{
if ( (unsigned __int8)byte_10959EF1 == 254 ) /*0x1006ecd1*/
{
result = sub_10025120(a1: 0x13u, a2: 0x72u); /*0x1006ede3*/
if ( result < 0 ) /*0x1006eded*/
return result; /*0x1006eded*/
result = sub_10051E10(a1: 0x13u, a2: (int)&unk_103456E8, a3: 0x12u); /*0x1006edfc*/
if ( result < 0 ) /*0x1006ee06*/
return result; /*0x1006ee06*/
LABEL_56:
v4 = sub_1006E6E0(a1: 0x60u, a2: byte_10349688); /*0x1006ee85*/
if ( v4 < 0 ) /*0x1006ee98*/
return v4; /*0x1006ee98*/
if ( a2 != 0 ) /*0x1006eea4*/
{
v4 = sub_10025410(a1: 0, a2: 0); /*0x1006eeaf*/
if ( v4 < 0 ) /*0x1006eeb6*/
{
LABEL_59:
sub_1006E890(a1: v2, a2: 0); /*0x1006eeb8*/
return v4; /*0x1006eec7*/
}
}
if ( v3 ) /*0x1006eeca*/
{
sub_10025250(a1: 0x16u, a2: 0x37u); /*0x1006eed0*/
sub_1006E6E0(a1: 0x60u, a2: byte_10349688); /*0x1006eedc*/
}
if ( byte_10959F0D != 1 ) /*0x1006eeeb*/
goto LABEL_74; /*0x1006eeeb*/
v7 = sub_1006E890(a1: 0xBu, a2: 1); /*0x1006eefa*/
if ( v7 >= 0 ) /*0x1006eefe*/
{
v7 = sub_10025340(a1: 0xFFFF0000); /*0x1006ef0a*/
if ( v7 >= 0 ) /*0x1006ef11*/
{
if ( a2 == 0 ) /*0x1006ef19*/
{
LABEL_68:
result = sub_1006E6E0(a1: 0x57u, a2: byte_10349630); /*0x1006ef44*/
if ( result < 0 ) /*0x1006ef55*/
return result; /*0x1006ef55*/
if ( a2 != 0 ) /*0x1006ef5d*/
{
v7 = sub_10025410(a1: 0, a2: 0); /*0x1006ef68*/
if ( v7 < 0 ) /*0x1006ef6f*/
goto LABEL_71; /*0x1006ef6f*/
}
v4 = sub_1006E890(a1: 0xBu, a2: 0); /*0x1006ef8a*/
LABEL_74:
if ( v4 >= 0 ) /*0x1006ef94*/
return sub_1006E890(a1: v2, a2: 0); /*0x1006efa5*/
return v4; /*0x1006ef9c*/
}
v7 = sub_10025410(a1: 0x76u, a2: 0xCCu); /*0x1006ef27*/
if ( v7 >= 0 ) /*0x1006ef2e*/
{
sub_10051E10(a1: 0x76u, a2: (int)&unk_10345700, a3: 0x20Au); /*0x1006ef3c*/
goto LABEL_68; /*0x1006ef3c*/
}
}
}
LABEL_71:
sub_1006E890(a1: 0xBu, a2: 0); /*0x1006ef71*/
return v7; /*0x1006ef80*/
}
switch ( byte_10959EF1 ) /*0x1006ece0*/
{
case 0: /*0x1006ece0*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_10343688, a3: 0x240u); /*0x1006ecfb*/
break; /*0x1006ecfd*/
case 1: /*0x1006ece0*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_10343D18, a3: 0x240u); /*0x1006ed16*/
break; /*0x1006ed18*/
case 2: /*0x1006ece0*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_10343F58, a3: 0x240u); /*0x1006ed31*/
break; /*0x1006ed33*/
case 3: /*0x1006ece0*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_103438C8, a3: 0x240u); /*0x1006ed4c*/
break; /*0x1006ed4e*/
case 4: /*0x1006ece0*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_10344198, a3: 0x240u); /*0x1006ed67*/
break; /*0x1006ed69*/
case 5: /*0x1006ece0*/
v3 = true; /*0x1006ed7a*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_103443D8, a3: 0x240u); /*0x1006ed87*/
break; /*0x1006ed89*/
case 6: /*0x1006ece0*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_10344618, a3: 0x240u); /*0x1006eda2*/
break; /*0x1006eda4*/
case 7: /*0x1006ece0*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_10344858, a3: 0x240u); /*0x1006edbd*/
break; /*0x1006edbf*/
case 8: /*0x1006ece0*/
v4 = sub_10051E10(a1: 0x13u, a2: (int)&unk_10345910, a3: 0x240u); /*0x1006edd8*/
break; /*0x1006edda*/
default:
break;
}
}
if ( v4 < 0 ) /*0x1006ee6e*/
return v4; /*0x1006ee76*/
goto LABEL_56; /*0x1006ee6e*/
}
if ( a1 != 11 ) /*0x1006eafc*/
goto LABEL_74; /*0x1006eafc*/
v4 = sub_10025340(a1: 0xFFFF0000); /*0x1006eb0c*/
if ( v4 < 0 ) /*0x1006eb13*/
goto LABEL_59; /*0x1006eb13*/
if ( a2 == 0 ) /*0x1006eb1f*/
goto LABEL_16; /*0x1006eb1f*/
v4 = sub_10025410(a1: 0x76u, a2: 0xCCu); /*0x1006eb2d*/
if ( v4 < 0 ) /*0x1006eb34*/
{
LABEL_19:
sub_1006E890(a1, a2: 0); /*0x1006ebbb*/
return v4; /*0x1006ebcc*/
}
if ( (unsigned __int8)byte_10959EF0 <= 2u ) /*0x1006eb44*/
{
if ( byte_10959EF0 == 2 ) /*0x1006eb4a*/
{
v5 = sub_10051E10(a1: 0x76u, a2: (int)&unk_1076E820, a3: 0x20Au); /*0x1006ebf1*/
goto LABEL_14; /*0x1006ebf1*/
}
if ( byte_10959EF0 != 0 ) /*0x1006eb52*/
{
if ( byte_10959EF0 == 1 && (unsigned int)dword_10959EE8 >= 2 && (unsigned int)dword_10959EE8 <= 4 ) /*0x1006eb64*/
{
v5 = sub_10051E10(a1: 0x76u, a2: (int)&unk_10343B08, a3: 0x20Au); /*0x1006eb72*/
LABEL_14:
v4 = v5; /*0x1006eb77*/
}
}
else if ( dword_10959EE8 != 0 && (unsigned int)dword_10959EE8 <= 0xB ) /*0x1006ebd9*/
{
v5 = sub_10051E10(a1: 0x76u, a2: (int)&unk_1076E610, a3: 0x20Au); /*0x1006ebe5*/
goto LABEL_14; /*0x1006ebe5*/
}
LABEL_15:
if ( v4 < 0 ) /*0x1006eb7e*/
return v4; /*0x1006eb7e*/
goto LABEL_16; /*0x1006eb7e*/
}
if ( (unsigned __int8)byte_10959EF0 == 254 ) /*0x1006ebfb*/
{
result = sub_10025120(a1: 0x76u, a2: 0xCCu); /*0x1006ec58*/
if ( result < 0 ) /*0x1006ec62*/
return result; /*0x1006ec62*/
result = sub_10051E10(a1: 0x76u, a2: (int)&unk_103456D4, a3: 0x12u); /*0x1006ec71*/
if ( result < 0 ) /*0x1006ec7b*/
return result; /*0x1006ec7b*/
LABEL_16:
v4 = sub_1006E6E0(a1: 0x57u, a2: byte_10349630); /*0x1006eb84*/
if ( v4 < 0 ) /*0x1006eb97*/
return v4; /*0x1006eb97*/
if ( a2 != 0 ) /*0x1006eb9f*/
{
v4 = sub_10025410(a1: 0, a2: 0); /*0x1006ebae*/
if ( v4 < 0 ) /*0x1006ebb5*/
goto LABEL_19; /*0x1006ebb5*/
v2 = a1; /*0x1006ef9d*/
return sub_1006E890(a1: v2, a2: 0); /*0x1006ef9d*/
}
v2 = a1; /*0x1006ef8e*/
goto LABEL_74; /*0x1006ef8e*/
}
if ( (unsigned __int8)byte_10959EF0 != 255 ) /*0x1006ebfe*/
goto LABEL_15; /*0x1006ebfe*/
result = sub_10025120(a1: 0x76u, a2: 0xCCu); /*0x1006ec0b*/
if ( result >= 0 ) /*0x1006ec15*/
{
result = sub_10051E10(a1: 0x76u, a2: (int)&unk_1034567C, a3: 0x2Au); /*0x1006ec24*/
if ( result >= 0 ) /*0x1006ec2e*/
{
v8 = 127; /*0x1006ec3d*/
v9 = -1; /*0x1006ec42*/
v5 = sub_10051E00(a1: 0x76u, a2: (int)&v8, a3: 2u); /*0x1006ec47*/
goto LABEL_14; /*0x1006ec4c*/
}
}
return result; /*0x1006ebc6*/
}

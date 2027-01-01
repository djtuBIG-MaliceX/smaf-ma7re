// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013CEE0
// address: 0x1013cee0
// end: 0x1013d3bf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013CEE0(unsigned __int8 a1, char a2)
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

v2 = a1; /*0x1013cee2*/
v3 = false; /*0x1013ceec*/
v4 = sub_1013CCA0(a1, a2: 1); /*0x1013cef3*/
if ( v4 < 0 ) /*0x1013cef7*/
goto LABEL_59; /*0x1013cef7*/
if ( a1 == 2 ) /*0x1013cf03*/
{
v4 = sub_100FEEC0(); /*0x1013d0a0*/
if ( v4 < 0 ) /*0x1013d0a7*/
goto LABEL_59; /*0x1013d0a7*/
if ( a2 == 0 ) /*0x1013d0b3*/
{
v3 = byte_109DA3C1 == 5; /*0x1013d290*/
goto LABEL_56; /*0x1013d290*/
}
v4 = sub_100FEF90(a1: 0x13u, a2: 0x72u); /*0x1013d0c2*/
if ( v4 < 0 ) /*0x1013d0c9*/
goto LABEL_59; /*0x1013d0c9*/
if ( (unsigned __int8)byte_109DA3C1 == 255 ) /*0x1013d0db*/
{
result = sub_100FECA0(a1: 0x13u, a2: 0x72u); /*0x1013d22a*/
if ( result < 0 ) /*0x1013d234*/
return result; /*0x1013d234*/
result = sub_10120D10(a1: 19, a2: (int)&unk_104DEE38, a3: 0x2Au); /*0x1013d243*/
if ( result < 0 ) /*0x1013d24d*/
return result; /*0x1013d24d*/
v8 = 127; /*0x1013d25e*/
v9 = -1; /*0x1013d262*/
v10 = 127; /*0x1013d266*/
v11 = -1; /*0x1013d26a*/
v4 = sub_10120D00(a1: 19, a2: (int)&v8, a3: 4u); /*0x1013d276*/
v2 = a1; /*0x1013d278*/
}
else
{
if ( (unsigned __int8)byte_109DA3C1 == 254 ) /*0x1013d0e1*/
{
result = sub_100FECA0(a1: 0x13u, a2: 0x72u); /*0x1013d1f3*/
if ( result < 0 ) /*0x1013d1fd*/
return result; /*0x1013d1fd*/
result = sub_10120D10(a1: 19, a2: (int)&unk_104DEE78, a3: 0x12u); /*0x1013d20c*/
if ( result < 0 ) /*0x1013d216*/
return result; /*0x1013d216*/
LABEL_56:
v4 = sub_1013CAF0(a1: 0x60u, a2: byte_104E2E18); /*0x1013d295*/
if ( v4 < 0 ) /*0x1013d2a8*/
return v4; /*0x1013d2a8*/
if ( a2 != 0 ) /*0x1013d2b4*/
{
v4 = sub_100FEF90(a1: 0, a2: 0); /*0x1013d2bf*/
if ( v4 < 0 ) /*0x1013d2c6*/
{
LABEL_59:
sub_1013CCA0(a1: v2, a2: 0); /*0x1013d2c8*/
return v4; /*0x1013d2d7*/
}
}
if ( v3 ) /*0x1013d2da*/
{
sub_100FEDD0(a1: 0x16u, a2: 0x37u); /*0x1013d2e0*/
sub_1013CAF0(a1: 0x60u, a2: byte_104E2E18); /*0x1013d2ec*/
}
if ( byte_109DA3DD != 1 ) /*0x1013d2fb*/
goto LABEL_74; /*0x1013d2fb*/
v7 = sub_1013CCA0(a1: 0xBu, a2: 1); /*0x1013d30a*/
if ( v7 >= 0 ) /*0x1013d30e*/
{
v7 = sub_100FEEC0(); /*0x1013d31a*/
if ( v7 >= 0 ) /*0x1013d321*/
{
if ( a2 == 0 ) /*0x1013d329*/
{
LABEL_68:
result = sub_1013CAF0(a1: 0x57u, a2: byte_104E2DC0); /*0x1013d354*/
if ( result < 0 ) /*0x1013d365*/
return result; /*0x1013d365*/
if ( a2 != 0 ) /*0x1013d36d*/
{
v7 = sub_100FEF90(a1: 0, a2: 0); /*0x1013d378*/
if ( v7 < 0 ) /*0x1013d37f*/
goto LABEL_71; /*0x1013d37f*/
}
v4 = sub_1013CCA0(a1: 0xBu, a2: 0); /*0x1013d39a*/
LABEL_74:
if ( v4 >= 0 ) /*0x1013d3a4*/
return sub_1013CCA0(a1: v2, a2: 0); /*0x1013d3b5*/
return v4; /*0x1013d3ac*/
}
v7 = sub_100FEF90(a1: 0x76u, a2: 0xCCu); /*0x1013d337*/
if ( v7 >= 0 ) /*0x1013d33e*/
{
sub_10120D10(a1: 118, a2: (int)&unk_104DEE90, a3: 0x20Au); /*0x1013d34c*/
goto LABEL_68; /*0x1013d34c*/
}
}
}
LABEL_71:
sub_1013CCA0(a1: 0xBu, a2: 0); /*0x1013d381*/
return v7; /*0x1013d390*/
}
switch ( byte_109DA3C1 ) /*0x1013d0f0*/
{
case 0: /*0x1013d0f0*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DCE18, a3: 0x240u); /*0x1013d10b*/
break; /*0x1013d10d*/
case 1: /*0x1013d0f0*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DD4A8, a3: 0x240u); /*0x1013d126*/
break; /*0x1013d128*/
case 2: /*0x1013d0f0*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DD6E8, a3: 0x240u); /*0x1013d141*/
break; /*0x1013d143*/
case 3: /*0x1013d0f0*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DD058, a3: 0x240u); /*0x1013d15c*/
break; /*0x1013d15e*/
case 4: /*0x1013d0f0*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DD928, a3: 0x240u); /*0x1013d177*/
break; /*0x1013d179*/
case 5: /*0x1013d0f0*/
v3 = true; /*0x1013d18a*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DDB68, a3: 0x240u); /*0x1013d197*/
break; /*0x1013d199*/
case 6: /*0x1013d0f0*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DDDA8, a3: 0x240u); /*0x1013d1b2*/
break; /*0x1013d1b4*/
case 7: /*0x1013d0f0*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DDFE8, a3: 0x240u); /*0x1013d1cd*/
break; /*0x1013d1cf*/
case 8: /*0x1013d0f0*/
v4 = sub_10120D10(a1: 19, a2: (int)&unk_104DF0A0, a3: 0x240u); /*0x1013d1e8*/
break; /*0x1013d1ea*/
default:
break;
}
}
if ( v4 < 0 ) /*0x1013d27e*/
return v4; /*0x1013d286*/
goto LABEL_56; /*0x1013d27e*/
}
if ( a1 != 11 ) /*0x1013cf0c*/
goto LABEL_74; /*0x1013cf0c*/
v4 = sub_100FEEC0(); /*0x1013cf1c*/
if ( v4 < 0 ) /*0x1013cf23*/
goto LABEL_59; /*0x1013cf23*/
if ( a2 == 0 ) /*0x1013cf2f*/
goto LABEL_16; /*0x1013cf2f*/
v4 = sub_100FEF90(a1: 0x76u, a2: 0xCCu); /*0x1013cf3d*/
if ( v4 < 0 ) /*0x1013cf44*/
{
LABEL_19:
sub_1013CCA0(a1, a2: 0); /*0x1013cfcb*/
return v4; /*0x1013cfdc*/
}
if ( (unsigned __int8)byte_109DA3C0 <= 2u ) /*0x1013cf54*/
{
if ( byte_109DA3C0 == 2 ) /*0x1013cf5a*/
{
v5 = sub_10120D10(a1: 118, a2: (int)&unk_1077EDD0, a3: 0x20Au); /*0x1013d001*/
goto LABEL_14; /*0x1013d001*/
}
if ( byte_109DA3C0 != 0 ) /*0x1013cf62*/
{
if ( byte_109DA3C0 == 1 && (unsigned int)dword_109DA3B8 >= 2 && (unsigned int)dword_109DA3B8 <= 4 ) /*0x1013cf74*/
{
v5 = sub_10120D10(a1: 118, a2: (int)&unk_104DD298, a3: 0x20Au); /*0x1013cf82*/
LABEL_14:
v4 = v5; /*0x1013cf87*/
}
}
else if ( dword_109DA3B8 != 0 && (unsigned int)dword_109DA3B8 <= 0xB ) /*0x1013cfe9*/
{
v5 = sub_10120D10(a1: 118, a2: (int)&unk_1077EBC0, a3: 0x20Au); /*0x1013cff5*/
goto LABEL_14; /*0x1013cff5*/
}
LABEL_15:
if ( v4 < 0 ) /*0x1013cf8e*/
return v4; /*0x1013cf8e*/
goto LABEL_16; /*0x1013cf8e*/
}
if ( (unsigned __int8)byte_109DA3C0 == 254 ) /*0x1013d00b*/
{
result = sub_100FECA0(a1: 0x76u, a2: 0xCCu); /*0x1013d068*/
if ( result < 0 ) /*0x1013d072*/
return result; /*0x1013d072*/
result = sub_10120D10(a1: 118, a2: (int)&unk_104DEE64, a3: 0x12u); /*0x1013d081*/
if ( result < 0 ) /*0x1013d08b*/
return result; /*0x1013d08b*/
LABEL_16:
v4 = sub_1013CAF0(a1: 0x57u, a2: byte_104E2DC0); /*0x1013cf94*/
if ( v4 < 0 ) /*0x1013cfa7*/
return v4; /*0x1013cfa7*/
if ( a2 != 0 ) /*0x1013cfaf*/
{
v4 = sub_100FEF90(a1: 0, a2: 0); /*0x1013cfbe*/
if ( v4 < 0 ) /*0x1013cfc5*/
goto LABEL_19; /*0x1013cfc5*/
v2 = a1; /*0x1013d3ad*/
return sub_1013CCA0(a1: v2, a2: 0); /*0x1013d3ad*/
}
v2 = a1; /*0x1013d39e*/
goto LABEL_74; /*0x1013d39e*/
}
if ( (unsigned __int8)byte_109DA3C0 != 255 ) /*0x1013d00e*/
goto LABEL_15; /*0x1013d00e*/
result = sub_100FECA0(a1: 0x76u, a2: 0xCCu); /*0x1013d01b*/
if ( result >= 0 ) /*0x1013d025*/
{
result = sub_10120D10(a1: 118, a2: (int)&unk_104DEE0C, a3: 0x2Au); /*0x1013d034*/
if ( result >= 0 ) /*0x1013d03e*/
{
v8 = 127; /*0x1013d04d*/
v9 = -1; /*0x1013d052*/
v5 = sub_10120D00(a1: 118, a2: (int)&v8, a3: 2u); /*0x1013d057*/
goto LABEL_14; /*0x1013d05c*/
}
}
return result; /*0x1013cfd6*/
}

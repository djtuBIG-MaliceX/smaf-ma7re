// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A4180
// address: 0x101a4180
// end: 0x101a465f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A4180(unsigned __int8 a1, char a2)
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

v2 = a1; /*0x101a4182*/
v3 = false; /*0x101a418c*/
v4 = sub_101A3F40(a1, a2: 1); /*0x101a4193*/
if ( v4 < 0 ) /*0x101a4197*/
goto LABEL_59; /*0x101a4197*/
if ( a1 == 2 ) /*0x101a41a3*/
{
v4 = sub_10165F90(); /*0x101a4340*/
if ( v4 < 0 ) /*0x101a4347*/
goto LABEL_59; /*0x101a4347*/
if ( a2 == 0 ) /*0x101a4353*/
{
v3 = byte_10A1A629 == 5; /*0x101a4530*/
goto LABEL_56; /*0x101a4530*/
}
v4 = sub_10166060(a1: 0x13u, a2: 0x72u); /*0x101a4362*/
if ( v4 < 0 ) /*0x101a4369*/
goto LABEL_59; /*0x101a4369*/
if ( (unsigned __int8)byte_10A1A629 == 255 ) /*0x101a437b*/
{
result = sub_10165D70(a1: 0x13u, a2: 0x72u); /*0x101a44ca*/
if ( result < 0 ) /*0x101a44d4*/
return result; /*0x101a44d4*/
result = sub_10188210(a1: 19, a2: (int)&unk_105ABA00, a3: 0x2Au); /*0x101a44e3*/
if ( result < 0 ) /*0x101a44ed*/
return result; /*0x101a44ed*/
v8 = 127; /*0x101a44fe*/
v9 = -1; /*0x101a4502*/
v10 = 127; /*0x101a4506*/
v11 = -1; /*0x101a450a*/
v4 = sub_10188200(a1: 19, a2: (int)&v8, a3: 4u); /*0x101a4516*/
v2 = a1; /*0x101a4518*/
}
else
{
if ( (unsigned __int8)byte_10A1A629 == 254 ) /*0x101a4381*/
{
result = sub_10165D70(a1: 0x13u, a2: 0x72u); /*0x101a4493*/
if ( result < 0 ) /*0x101a449d*/
return result; /*0x101a449d*/
result = sub_10188210(a1: 19, a2: (int)&unk_105ABA40, a3: 0x12u); /*0x101a44ac*/
if ( result < 0 ) /*0x101a44b6*/
return result; /*0x101a44b6*/
LABEL_56:
v4 = sub_101A3D90(a1: 0x60u, a2: byte_105AF9E0); /*0x101a4535*/
if ( v4 < 0 ) /*0x101a4548*/
return v4; /*0x101a4548*/
if ( a2 != 0 ) /*0x101a4554*/
{
v4 = sub_10166060(a1: 0, a2: 0); /*0x101a455f*/
if ( v4 < 0 ) /*0x101a4566*/
{
LABEL_59:
sub_101A3F40(a1: v2, a2: 0); /*0x101a4568*/
return v4; /*0x101a4577*/
}
}
if ( v3 ) /*0x101a457a*/
{
sub_10165EA0(a1: 0x16u, a2: 0x37u); /*0x101a4580*/
sub_101A3D90(a1: 0x60u, a2: byte_105AF9E0); /*0x101a458c*/
}
if ( byte_10A1A645 != 1 ) /*0x101a459b*/
goto LABEL_74; /*0x101a459b*/
v7 = sub_101A3F40(a1: 0xBu, a2: 1); /*0x101a45aa*/
if ( v7 >= 0 ) /*0x101a45ae*/
{
v7 = sub_10165F90(); /*0x101a45ba*/
if ( v7 >= 0 ) /*0x101a45c1*/
{
if ( a2 == 0 ) /*0x101a45c9*/
{
LABEL_68:
result = sub_101A3D90(a1: 0x57u, a2: byte_105AF988); /*0x101a45f4*/
if ( result < 0 ) /*0x101a4605*/
return result; /*0x101a4605*/
if ( a2 != 0 ) /*0x101a460d*/
{
v7 = sub_10166060(a1: 0, a2: 0); /*0x101a4618*/
if ( v7 < 0 ) /*0x101a461f*/
goto LABEL_71; /*0x101a461f*/
}
v4 = sub_101A3F40(a1: 0xBu, a2: 0); /*0x101a463a*/
LABEL_74:
if ( v4 >= 0 ) /*0x101a4644*/
return sub_101A3F40(a1: v2, a2: 0); /*0x101a4655*/
return v4; /*0x101a464c*/
}
v7 = sub_10166060(a1: 0x76u, a2: 0xCCu); /*0x101a45d7*/
if ( v7 >= 0 ) /*0x101a45de*/
{
sub_10188210(a1: 118, a2: (int)&unk_105ABA58, a3: 0x20Au); /*0x101a45ec*/
goto LABEL_68; /*0x101a45ec*/
}
}
}
LABEL_71:
sub_101A3F40(a1: 0xBu, a2: 0); /*0x101a4621*/
return v7; /*0x101a4630*/
}
switch ( byte_10A1A629 ) /*0x101a4390*/
{
case 0: /*0x101a4390*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105A99E0, a3: 0x240u); /*0x101a43ab*/
break; /*0x101a43ad*/
case 1: /*0x101a4390*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105AA070, a3: 0x240u); /*0x101a43c6*/
break; /*0x101a43c8*/
case 2: /*0x101a4390*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105AA2B0, a3: 0x240u); /*0x101a43e1*/
break; /*0x101a43e3*/
case 3: /*0x101a4390*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105A9C20, a3: 0x240u); /*0x101a43fc*/
break; /*0x101a43fe*/
case 4: /*0x101a4390*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105AA4F0, a3: 0x240u); /*0x101a4417*/
break; /*0x101a4419*/
case 5: /*0x101a4390*/
v3 = true; /*0x101a442a*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105AA730, a3: 0x240u); /*0x101a4437*/
break; /*0x101a4439*/
case 6: /*0x101a4390*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105AA970, a3: 0x240u); /*0x101a4452*/
break; /*0x101a4454*/
case 7: /*0x101a4390*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105AABB0, a3: 0x240u); /*0x101a446d*/
break; /*0x101a446f*/
case 8: /*0x101a4390*/
v4 = sub_10188210(a1: 19, a2: (int)&unk_105ABC68, a3: 0x240u); /*0x101a4488*/
break; /*0x101a448a*/
default:
break;
}
}
if ( v4 < 0 ) /*0x101a451e*/
return v4; /*0x101a4526*/
goto LABEL_56; /*0x101a451e*/
}
if ( a1 != 11 ) /*0x101a41ac*/
goto LABEL_74; /*0x101a41ac*/
v4 = sub_10165F90(); /*0x101a41bc*/
if ( v4 < 0 ) /*0x101a41c3*/
goto LABEL_59; /*0x101a41c3*/
if ( a2 == 0 ) /*0x101a41cf*/
goto LABEL_16; /*0x101a41cf*/
v4 = sub_10166060(a1: 0x76u, a2: 0xCCu); /*0x101a41dd*/
if ( v4 < 0 ) /*0x101a41e4*/
{
LABEL_19:
sub_101A3F40(a1, a2: 0); /*0x101a426b*/
return v4; /*0x101a427c*/
}
if ( (unsigned __int8)byte_10A1A628 <= 2u ) /*0x101a41f4*/
{
if ( byte_10A1A628 == 2 ) /*0x101a41fa*/
{
v5 = sub_10188210(a1: 118, a2: (int)&unk_107870A8, a3: 0x20Au); /*0x101a42a1*/
goto LABEL_14; /*0x101a42a1*/
}
if ( byte_10A1A628 != 0 ) /*0x101a4202*/
{
if ( byte_10A1A628 == 1 && (unsigned int)dword_10A1A620 >= 2 && (unsigned int)dword_10A1A620 <= 4 ) /*0x101a4214*/
{
v5 = sub_10188210(a1: 118, a2: (int)&unk_105A9E60, a3: 0x20Au); /*0x101a4222*/
LABEL_14:
v4 = v5; /*0x101a4227*/
}
}
else if ( dword_10A1A620 != 0 && (unsigned int)dword_10A1A620 <= 0xB ) /*0x101a4289*/
{
v5 = sub_10188210(a1: 118, a2: (int)&unk_10786E98, a3: 0x20Au); /*0x101a4295*/
goto LABEL_14; /*0x101a4295*/
}
LABEL_15:
if ( v4 < 0 ) /*0x101a422e*/
return v4; /*0x101a422e*/
goto LABEL_16; /*0x101a422e*/
}
if ( (unsigned __int8)byte_10A1A628 == 254 ) /*0x101a42ab*/
{
result = sub_10165D70(a1: 0x76u, a2: 0xCCu); /*0x101a4308*/
if ( result < 0 ) /*0x101a4312*/
return result; /*0x101a4312*/
result = sub_10188210(a1: 118, a2: (int)&unk_105ABA2C, a3: 0x12u); /*0x101a4321*/
if ( result < 0 ) /*0x101a432b*/
return result; /*0x101a432b*/
LABEL_16:
v4 = sub_101A3D90(a1: 0x57u, a2: byte_105AF988); /*0x101a4234*/
if ( v4 < 0 ) /*0x101a4247*/
return v4; /*0x101a4247*/
if ( a2 != 0 ) /*0x101a424f*/
{
v4 = sub_10166060(a1: 0, a2: 0); /*0x101a425e*/
if ( v4 < 0 ) /*0x101a4265*/
goto LABEL_19; /*0x101a4265*/
v2 = a1; /*0x101a464d*/
return sub_101A3F40(a1: v2, a2: 0); /*0x101a464d*/
}
v2 = a1; /*0x101a463e*/
goto LABEL_74; /*0x101a463e*/
}
if ( (unsigned __int8)byte_10A1A628 != 255 ) /*0x101a42ae*/
goto LABEL_15; /*0x101a42ae*/
result = sub_10165D70(a1: 0x76u, a2: 0xCCu); /*0x101a42bb*/
if ( result >= 0 ) /*0x101a42c5*/
{
result = sub_10188210(a1: 118, a2: (int)&unk_105AB9D4, a3: 0x2Au); /*0x101a42d4*/
if ( result >= 0 ) /*0x101a42de*/
{
v8 = 127; /*0x101a42ed*/
v9 = -1; /*0x101a42f2*/
v5 = sub_10188200(a1: 118, a2: (int)&v8, a3: 2u); /*0x101a42f7*/
goto LABEL_14; /*0x101a42fc*/
}
}
return result; /*0x101a4276*/
}

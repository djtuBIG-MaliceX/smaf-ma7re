// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102755F0
// address: 0x102755f0
// end: 0x10275acf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102755F0(unsigned __int8 a1, char a2)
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

v2 = a1; /*0x102755f2*/
v3 = false; /*0x102755fc*/
v4 = sub_102753B0(a1, a2: 1); /*0x10275603*/
if ( v4 < 0 ) /*0x10275607*/
goto LABEL_59; /*0x10275607*/
if ( a1 == 2 ) /*0x10275613*/
{
v4 = sub_1023C820(); /*0x102757b0*/
if ( v4 < 0 ) /*0x102757b7*/
goto LABEL_59; /*0x102757b7*/
if ( a2 == 0 ) /*0x102757c3*/
{
v3 = byte_10AB50B1 == 5; /*0x102759a0*/
goto LABEL_56; /*0x102759a0*/
}
v4 = sub_1023C8F0(a1: 0x13u, a2: 0x72u); /*0x102757d2*/
if ( v4 < 0 ) /*0x102757d9*/
goto LABEL_59; /*0x102757d9*/
if ( (unsigned __int8)byte_10AB50B1 == 255 ) /*0x102757eb*/
{
result = sub_1023C600(a1: 0x13u, a2: 0x72u); /*0x1027593a*/
if ( result < 0 ) /*0x10275944*/
return result; /*0x10275944*/
result = sub_1025DB10(a1: 19, a2: (int)&unk_10742600, a3: 0x2Au); /*0x10275953*/
if ( result < 0 ) /*0x1027595d*/
return result; /*0x1027595d*/
v8 = 127; /*0x1027596e*/
v9 = -1; /*0x10275972*/
v10 = 127; /*0x10275976*/
v11 = -1; /*0x1027597a*/
v4 = sub_1025DB00(a1: 19, a2: (int)&v8, a3: 4u); /*0x10275986*/
v2 = a1; /*0x10275988*/
}
else
{
if ( (unsigned __int8)byte_10AB50B1 == 254 ) /*0x102757f1*/
{
result = sub_1023C600(a1: 0x13u, a2: 0x72u); /*0x10275903*/
if ( result < 0 ) /*0x1027590d*/
return result; /*0x1027590d*/
result = sub_1025DB10(a1: 19, a2: (int)&unk_10742640, a3: 0x12u); /*0x1027591c*/
if ( result < 0 ) /*0x10275926*/
return result; /*0x10275926*/
LABEL_56:
v4 = sub_10275200(a1: 0x60u, a2: byte_10746380); /*0x102759a5*/
if ( v4 < 0 ) /*0x102759b8*/
return v4; /*0x102759b8*/
if ( a2 != 0 ) /*0x102759c4*/
{
v4 = sub_1023C8F0(a1: 0, a2: 0); /*0x102759cf*/
if ( v4 < 0 ) /*0x102759d6*/
{
LABEL_59:
sub_102753B0(a1: v2, a2: 0); /*0x102759d8*/
return v4; /*0x102759e7*/
}
}
if ( v3 ) /*0x102759ea*/
{
sub_1023C730(a1: 0x16u, a2: 0x37u); /*0x102759f0*/
sub_10275200(a1: 0x60u, a2: byte_10746380); /*0x102759fc*/
}
if ( byte_10AB50CD != 1 ) /*0x10275a0b*/
goto LABEL_74; /*0x10275a0b*/
v7 = sub_102753B0(a1: 0xBu, a2: 1); /*0x10275a1a*/
if ( v7 >= 0 ) /*0x10275a1e*/
{
v7 = sub_1023C820(); /*0x10275a2a*/
if ( v7 >= 0 ) /*0x10275a31*/
{
if ( a2 == 0 ) /*0x10275a39*/
{
LABEL_68:
result = sub_10275200(a1: 0x57u, a2: byte_10746328); /*0x10275a64*/
if ( result < 0 ) /*0x10275a75*/
return result; /*0x10275a75*/
if ( a2 != 0 ) /*0x10275a7d*/
{
v7 = sub_1023C8F0(a1: 0, a2: 0); /*0x10275a88*/
if ( v7 < 0 ) /*0x10275a8f*/
goto LABEL_71; /*0x10275a8f*/
}
v4 = sub_102753B0(a1: 0xBu, a2: 0); /*0x10275aaa*/
LABEL_74:
if ( v4 >= 0 ) /*0x10275ab4*/
return sub_102753B0(a1: v2, a2: 0); /*0x10275ac5*/
return v4; /*0x10275abc*/
}
v7 = sub_1023C8F0(a1: 0x76u, a2: 0xCCu); /*0x10275a47*/
if ( v7 >= 0 ) /*0x10275a4e*/
{
sub_1025DB10(a1: 118, a2: (int)&unk_10742658, a3: 0x20Au); /*0x10275a5c*/
goto LABEL_68; /*0x10275a5c*/
}
}
}
LABEL_71:
sub_102753B0(a1: 0xBu, a2: 0); /*0x10275a91*/
return v7; /*0x10275aa0*/
}
switch ( byte_10AB50B1 ) /*0x10275800*/
{
case 0: /*0x10275800*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_107405E0, a3: 0x240u); /*0x1027581b*/
break; /*0x1027581d*/
case 1: /*0x10275800*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_10740C70, a3: 0x240u); /*0x10275836*/
break; /*0x10275838*/
case 2: /*0x10275800*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_10740EB0, a3: 0x240u); /*0x10275851*/
break; /*0x10275853*/
case 3: /*0x10275800*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_10740820, a3: 0x240u); /*0x1027586c*/
break; /*0x1027586e*/
case 4: /*0x10275800*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_107410F0, a3: 0x240u); /*0x10275887*/
break; /*0x10275889*/
case 5: /*0x10275800*/
v3 = true; /*0x1027589a*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_10741330, a3: 0x240u); /*0x102758a7*/
break; /*0x102758a9*/
case 6: /*0x10275800*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_10741570, a3: 0x240u); /*0x102758c2*/
break; /*0x102758c4*/
case 7: /*0x10275800*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_107417B0, a3: 0x240u); /*0x102758dd*/
break; /*0x102758df*/
case 8: /*0x10275800*/
v4 = sub_1025DB10(a1: 19, a2: (int)&unk_10742868, a3: 0x240u); /*0x102758f8*/
break; /*0x102758fa*/
default:
break;
}
}
if ( v4 < 0 ) /*0x1027598e*/
return v4; /*0x10275996*/
goto LABEL_56; /*0x1027598e*/
}
if ( a1 != 11 ) /*0x1027561c*/
goto LABEL_74; /*0x1027561c*/
v4 = sub_1023C820(); /*0x1027562c*/
if ( v4 < 0 ) /*0x10275633*/
goto LABEL_59; /*0x10275633*/
if ( a2 == 0 ) /*0x1027563f*/
goto LABEL_16; /*0x1027563f*/
v4 = sub_1023C8F0(a1: 0x76u, a2: 0xCCu); /*0x1027564d*/
if ( v4 < 0 ) /*0x10275654*/
{
LABEL_19:
sub_102753B0(a1, a2: 0); /*0x102756db*/
return v4; /*0x102756ec*/
}
if ( (unsigned __int8)byte_10AB50B0 <= 2u ) /*0x10275664*/
{
if ( byte_10AB50B0 == 2 ) /*0x1027566a*/
{
v5 = sub_1025DB10(a1: 118, a2: (int)&unk_10797650, a3: 0x20Au); /*0x10275711*/
goto LABEL_14; /*0x10275711*/
}
if ( byte_10AB50B0 != 0 ) /*0x10275672*/
{
if ( byte_10AB50B0 == 1 && (unsigned int)dword_10AB50A8 >= 2 && (unsigned int)dword_10AB50A8 <= 4 ) /*0x10275684*/
{
v5 = sub_1025DB10(a1: 118, a2: (int)&unk_10740A60, a3: 0x20Au); /*0x10275692*/
LABEL_14:
v4 = v5; /*0x10275697*/
}
}
else if ( dword_10AB50A8 != 0 && (unsigned int)dword_10AB50A8 <= 0xB ) /*0x102756f9*/
{
v5 = sub_1025DB10(a1: 118, a2: (int)&unk_10797440, a3: 0x20Au); /*0x10275705*/
goto LABEL_14; /*0x10275705*/
}
LABEL_15:
if ( v4 < 0 ) /*0x1027569e*/
return v4; /*0x1027569e*/
goto LABEL_16; /*0x1027569e*/
}
if ( (unsigned __int8)byte_10AB50B0 == 254 ) /*0x1027571b*/
{
result = sub_1023C600(a1: 0x76u, a2: 0xCCu); /*0x10275778*/
if ( result < 0 ) /*0x10275782*/
return result; /*0x10275782*/
result = sub_1025DB10(a1: 118, a2: (int)&unk_1074262C, a3: 0x12u); /*0x10275791*/
if ( result < 0 ) /*0x1027579b*/
return result; /*0x1027579b*/
LABEL_16:
v4 = sub_10275200(a1: 0x57u, a2: byte_10746328); /*0x102756a4*/
if ( v4 < 0 ) /*0x102756b7*/
return v4; /*0x102756b7*/
if ( a2 != 0 ) /*0x102756bf*/
{
v4 = sub_1023C8F0(a1: 0, a2: 0); /*0x102756ce*/
if ( v4 < 0 ) /*0x102756d5*/
goto LABEL_19; /*0x102756d5*/
v2 = a1; /*0x10275abd*/
return sub_102753B0(a1: v2, a2: 0); /*0x10275abd*/
}
v2 = a1; /*0x10275aae*/
goto LABEL_74; /*0x10275aae*/
}
if ( (unsigned __int8)byte_10AB50B0 != 255 ) /*0x1027571e*/
goto LABEL_15; /*0x1027571e*/
result = sub_1023C600(a1: 0x76u, a2: 0xCCu); /*0x1027572b*/
if ( result >= 0 ) /*0x10275735*/
{
result = sub_1025DB10(a1: 118, a2: (int)&unk_107425D4, a3: 0x2Au); /*0x10275744*/
if ( result >= 0 ) /*0x1027574e*/
{
v8 = 127; /*0x1027575d*/
v9 = -1; /*0x10275762*/
v5 = sub_1025DB00(a1: 118, a2: (int)&v8, a3: 2u); /*0x10275767*/
goto LABEL_14; /*0x1027576c*/
}
}
return result; /*0x102756e6*/
}

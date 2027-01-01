// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D58B0
// address: 0x100d58b0
// end: 0x100d5d8f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D58B0(unsigned __int8 a1, char a2)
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

v2 = a1; /*0x100d58b2*/
v3 = false; /*0x100d58bc*/
v4 = sub_100D5670(a1, a2: 1); /*0x100d58c3*/
if ( v4 < 0 ) /*0x100d58c7*/
goto LABEL_59; /*0x100d58c7*/
if ( a1 == 2 ) /*0x100d58d3*/
{
v4 = sub_10097C20(a1: 0xFF00u); /*0x100d5a70*/
if ( v4 < 0 ) /*0x100d5a77*/
goto LABEL_59; /*0x100d5a77*/
if ( a2 == 0 ) /*0x100d5a83*/
{
v3 = byte_1099A159 == 5; /*0x100d5c60*/
goto LABEL_56; /*0x100d5c60*/
}
v4 = sub_10097CF0(a1: 0x13u, a2: 0x72u); /*0x100d5a92*/
if ( v4 < 0 ) /*0x100d5a99*/
goto LABEL_59; /*0x100d5a99*/
if ( (unsigned __int8)byte_1099A159 == 255 ) /*0x100d5aab*/
{
result = sub_10097A00(a1: 0x13u, a2: 0x72u); /*0x100d5bfa*/
if ( result < 0 ) /*0x100d5c04*/
return result; /*0x100d5c04*/
result = sub_100B9960(a1: 0x13u, a2: (int)&unk_10412270, a3: 0x2Au); /*0x100d5c13*/
if ( result < 0 ) /*0x100d5c1d*/
return result; /*0x100d5c1d*/
v8 = 127; /*0x100d5c2e*/
v9 = -1; /*0x100d5c32*/
v10 = 127; /*0x100d5c36*/
v11 = -1; /*0x100d5c3a*/
v4 = sub_100B9950(a1: 0x13u, a2: (int)&v8, a3: 4u); /*0x100d5c46*/
v2 = a1; /*0x100d5c48*/
}
else
{
if ( (unsigned __int8)byte_1099A159 == 254 ) /*0x100d5ab1*/
{
result = sub_10097A00(a1: 0x13u, a2: 0x72u); /*0x100d5bc3*/
if ( result < 0 ) /*0x100d5bcd*/
return result; /*0x100d5bcd*/
result = sub_100B9960(a1: 0x13u, a2: (int)&unk_104122B0, a3: 0x12u); /*0x100d5bdc*/
if ( result < 0 ) /*0x100d5be6*/
return result; /*0x100d5be6*/
LABEL_56:
v4 = sub_100D54C0(a1: 0x60u, a2: byte_10416250); /*0x100d5c65*/
if ( v4 < 0 ) /*0x100d5c78*/
return v4; /*0x100d5c78*/
if ( a2 != 0 ) /*0x100d5c84*/
{
v4 = sub_10097CF0(a1: 0, a2: 0); /*0x100d5c8f*/
if ( v4 < 0 ) /*0x100d5c96*/
{
LABEL_59:
sub_100D5670(a1: v2, a2: 0); /*0x100d5c98*/
return v4; /*0x100d5ca7*/
}
}
if ( v3 ) /*0x100d5caa*/
{
sub_10097B30(a1: 0x16u, a2: 0x37u); /*0x100d5cb0*/
sub_100D54C0(a1: 0x60u, a2: byte_10416250); /*0x100d5cbc*/
}
if ( byte_1099A175 != 1 ) /*0x100d5ccb*/
goto LABEL_74; /*0x100d5ccb*/
v7 = sub_100D5670(a1: 0xBu, a2: 1); /*0x100d5cda*/
if ( v7 >= 0 ) /*0x100d5cde*/
{
v7 = sub_10097C20(a1: 0xFFFF0000); /*0x100d5cea*/
if ( v7 >= 0 ) /*0x100d5cf1*/
{
if ( a2 == 0 ) /*0x100d5cf9*/
{
LABEL_68:
result = sub_100D54C0(a1: 0x57u, a2: byte_104161F8); /*0x100d5d24*/
if ( result < 0 ) /*0x100d5d35*/
return result; /*0x100d5d35*/
if ( a2 != 0 ) /*0x100d5d3d*/
{
v7 = sub_10097CF0(a1: 0, a2: 0); /*0x100d5d48*/
if ( v7 < 0 ) /*0x100d5d4f*/
goto LABEL_71; /*0x100d5d4f*/
}
v4 = sub_100D5670(a1: 0xBu, a2: 0); /*0x100d5d6a*/
LABEL_74:
if ( v4 >= 0 ) /*0x100d5d74*/
return sub_100D5670(a1: v2, a2: 0); /*0x100d5d85*/
return v4; /*0x100d5d7c*/
}
v7 = sub_10097CF0(a1: 0x76u, a2: 0xCCu); /*0x100d5d07*/
if ( v7 >= 0 ) /*0x100d5d0e*/
{
sub_100B9960(a1: 0x76u, a2: (int)&unk_104122C8, a3: 0x20Au); /*0x100d5d1c*/
goto LABEL_68; /*0x100d5d1c*/
}
}
}
LABEL_71:
sub_100D5670(a1: 0xBu, a2: 0); /*0x100d5d51*/
return v7; /*0x100d5d60*/
}
switch ( byte_1099A159 ) /*0x100d5ac0*/
{
case 0: /*0x100d5ac0*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_10410250, a3: 0x240u); /*0x100d5adb*/
break; /*0x100d5add*/
case 1: /*0x100d5ac0*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_104108E0, a3: 0x240u); /*0x100d5af6*/
break; /*0x100d5af8*/
case 2: /*0x100d5ac0*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_10410B20, a3: 0x240u); /*0x100d5b11*/
break; /*0x100d5b13*/
case 3: /*0x100d5ac0*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_10410490, a3: 0x240u); /*0x100d5b2c*/
break; /*0x100d5b2e*/
case 4: /*0x100d5ac0*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_10410D60, a3: 0x240u); /*0x100d5b47*/
break; /*0x100d5b49*/
case 5: /*0x100d5ac0*/
v3 = true; /*0x100d5b5a*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_10410FA0, a3: 0x240u); /*0x100d5b67*/
break; /*0x100d5b69*/
case 6: /*0x100d5ac0*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_104111E0, a3: 0x240u); /*0x100d5b82*/
break; /*0x100d5b84*/
case 7: /*0x100d5ac0*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_10411420, a3: 0x240u); /*0x100d5b9d*/
break; /*0x100d5b9f*/
case 8: /*0x100d5ac0*/
v4 = sub_100B9960(a1: 0x13u, a2: (int)&unk_104124D8, a3: 0x240u); /*0x100d5bb8*/
break; /*0x100d5bba*/
default:
break;
}
}
if ( v4 < 0 ) /*0x100d5c4e*/
return v4; /*0x100d5c56*/
goto LABEL_56; /*0x100d5c4e*/
}
if ( a1 != 11 ) /*0x100d58dc*/
goto LABEL_74; /*0x100d58dc*/
v4 = sub_10097C20(a1: 0xFFFF0000); /*0x100d58ec*/
if ( v4 < 0 ) /*0x100d58f3*/
goto LABEL_59; /*0x100d58f3*/
if ( a2 == 0 ) /*0x100d58ff*/
goto LABEL_16; /*0x100d58ff*/
v4 = sub_10097CF0(a1: 0x76u, a2: 0xCCu); /*0x100d590d*/
if ( v4 < 0 ) /*0x100d5914*/
{
LABEL_19:
sub_100D5670(a1, a2: 0); /*0x100d599b*/
return v4; /*0x100d59ac*/
}
if ( (unsigned __int8)byte_1099A158 <= 2u ) /*0x100d5924*/
{
if ( byte_1099A158 == 2 ) /*0x100d592a*/
{
v5 = sub_100B9960(a1: 0x76u, a2: (int)&unk_10776AF8, a3: 0x20Au); /*0x100d59d1*/
goto LABEL_14; /*0x100d59d1*/
}
if ( byte_1099A158 != 0 ) /*0x100d5932*/
{
if ( byte_1099A158 == 1 && (unsigned int)dword_1099A150 >= 2 && (unsigned int)dword_1099A150 <= 4 ) /*0x100d5944*/
{
v5 = sub_100B9960(a1: 0x76u, a2: (int)&unk_104106D0, a3: 0x20Au); /*0x100d5952*/
LABEL_14:
v4 = v5; /*0x100d5957*/
}
}
else if ( dword_1099A150 != 0 && (unsigned int)dword_1099A150 <= 0xB ) /*0x100d59b9*/
{
v5 = sub_100B9960(a1: 0x76u, a2: (int)&unk_107768E8, a3: 0x20Au); /*0x100d59c5*/
goto LABEL_14; /*0x100d59c5*/
}
LABEL_15:
if ( v4 < 0 ) /*0x100d595e*/
return v4; /*0x100d595e*/
goto LABEL_16; /*0x100d595e*/
}
if ( (unsigned __int8)byte_1099A158 == 254 ) /*0x100d59db*/
{
result = sub_10097A00(a1: 0x76u, a2: 0xCCu); /*0x100d5a38*/
if ( result < 0 ) /*0x100d5a42*/
return result; /*0x100d5a42*/
result = sub_100B9960(a1: 0x76u, a2: (int)&unk_1041229C, a3: 0x12u); /*0x100d5a51*/
if ( result < 0 ) /*0x100d5a5b*/
return result; /*0x100d5a5b*/
LABEL_16:
v4 = sub_100D54C0(a1: 0x57u, a2: byte_104161F8); /*0x100d5964*/
if ( v4 < 0 ) /*0x100d5977*/
return v4; /*0x100d5977*/
if ( a2 != 0 ) /*0x100d597f*/
{
v4 = sub_10097CF0(a1: 0, a2: 0); /*0x100d598e*/
if ( v4 < 0 ) /*0x100d5995*/
goto LABEL_19; /*0x100d5995*/
v2 = a1; /*0x100d5d7d*/
return sub_100D5670(a1: v2, a2: 0); /*0x100d5d7d*/
}
v2 = a1; /*0x100d5d6e*/
goto LABEL_74; /*0x100d5d6e*/
}
if ( (unsigned __int8)byte_1099A158 != 255 ) /*0x100d59de*/
goto LABEL_15; /*0x100d59de*/
result = sub_10097A00(a1: 0x76u, a2: 0xCCu); /*0x100d59eb*/
if ( result >= 0 ) /*0x100d59f5*/
{
result = sub_100B9960(a1: 0x76u, a2: (int)&unk_10412244, a3: 0x2Au); /*0x100d5a04*/
if ( result >= 0 ) /*0x100d5a0e*/
{
v8 = 127; /*0x100d5a1d*/
v9 = -1; /*0x100d5a22*/
v5 = sub_100B9950(a1: 0x76u, a2: (int)&v8, a3: 2u); /*0x100d5a27*/
goto LABEL_14; /*0x100d5a2c*/
}
}
return result; /*0x100d59a6*/
}

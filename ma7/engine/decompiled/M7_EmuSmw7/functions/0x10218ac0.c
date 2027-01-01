// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10218AC0
// address: 0x10218ac0
// end: 0x10218df2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10218AC0(unsigned __int8 a1)
{
int result; // eax
char v2; // [esp+0h] [ebp-4h]
char v3; // [esp+8h] [ebp+4h]
char v4; // [esp+8h] [ebp+4h]

result = a1; /*0x10218ac1*/
while ( 2 )
{
if ( result == 255 )
{
byte_10A752A8 = 1; /*0x10218d81*/
sub_102186D0(); /*0x10218d88*/
word_10A7503E = 0x4000; /*0x10218d94*/
word_10A75040 = 0x4000; /*0x10218d9a*/
word_10A751B4 = 2; /*0x10218da0*/
word_10A751C2 = 2; /*0x10218da9*/
word_10A751B6 = 3; /*0x10218db2*/
word_10A751C4 = 3; /*0x10218dbb*/
sub_10218AC0(a1: 0); /*0x10218dc4*/
sub_10218AC0(a1: 3); /*0x10218dcb*/
sub_10218AC0(a1: 5); /*0x10218dd2*/
sub_10218AC0(a1: 7); /*0x10218dd9*/
result = sub_10218AC0(a1: 9); /*0x10218de0*/
byte_10A752A8 = 0; /*0x10218de5*/
}
else
{
switch ( result )
{
case 0:
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x10218c55*/
word_10A75246 = 127; /*0x10218c57*/
result = sub_1021D870(a1: word_10A75246, a2: &word_1067DBA0, a3: &word_1067DBA0); /*0x10218c70*/
if ( (unsigned __int16)word_10A7524C < 5u ) /*0x10218c80*/
result = sub_1021DC60(a1: 1, a2: word_10A75246, a3: &unk_1067DBCC, a4: &unk_1067DBD4); /*0x10218c9a*/
break; /*0x10218ca4*/
case 1:
if ( (unsigned __int16)word_10A75248 > 0x7Fu ) /*0x10218cb1*/
word_10A75248 = 127; /*0x10218cb3*/
result = sub_1021D9D0(a1: word_10A75248, a2: &unk_1067DBB8, a3: &unk_1067DBBA); /*0x10218ccc*/
break; /*0x10218cd6*/
case 2:
if ( (unsigned __int16)word_10A7524A > 0x7Fu ) /*0x10218ce3*/
word_10A7524A = 127; /*0x10218ce5*/
if ( word_10A7524C == 3 || word_10A7524C == 4 ) /*0x10218cfb*/
v4 = (unsigned __int8)word_10A7524A >> 1; /*0x10218d0c*/
else
v4 = 0; /*0x10218cfd*/
result = sub_1021D950(a1: v4, a2: &unk_1067DBB9, a3: &unk_1067DBBB); /*0x10218d1f*/
break; /*0x10218d29*/
case 3:
switch ( word_10A7524C ) /*0x10218b68*/
{
case 0: /*0x10218b68*/
v2 = 124; /*0x10218b6f*/
goto LABEL_13; /*0x10218b74*/
case 1: /*0x10218b68*/
v3 = 84; /*0x10218b76*/
v2 = 64; /*0x10218b7b*/
goto LABEL_14; /*0x10218b7f*/
case 2: /*0x10218b68*/
v2 = 84; /*0x10218b81*/
goto LABEL_13; /*0x10218b86*/
case 3: /*0x10218b68*/
v3 = 94; /*0x10218b88*/
v2 = 64; /*0x10218b8d*/
goto LABEL_14; /*0x10218b91*/
case 4: /*0x10218b68*/
v2 = 94; /*0x10218b93*/
LABEL_13:
v3 = 64; /*0x10218b98*/
LABEL_14:
sub_1021D8D0(a1: v3, a2: &unk_1067DBAC, a3: &unk_1067DBAD); /*0x10218b9c*/
sub_1021D8D0(a1: v2, a2: &unk_1067DBAD, a3: &unk_1067DBAD); /*0x10218bbf*/
sub_1021DC60(a1: 1, a2: word_10A75246, a3: &unk_1067DBCC, a4: &unk_1067DBD4); /*0x10218bd9*/
goto LABEL_6; /*0x10218bd9*/
case 5: /*0x10218b68*/
goto LABEL_5;
default:
word_10A7524C = 5; /*0x10218b07*/
LABEL_5:
sub_1021D8D0(a1: 64, a2: &unk_1067DBAC, a3: &unk_1067DBAC); /*0x10218b10*/
sub_1021D8D0(a1: 124, a2: &unk_1067DBAD, a3: &unk_1067DBAD); /*0x10218b2c*/
sub_1021DC60(a1: 2, a2: word_10A75246, a3: &unk_1067DBCC, a4: &unk_1067DBD4); /*0x10218b45*/
LABEL_6:
sub_10218AC0(a1: 1); /*0x10218b4a*/
result = 2; /*0x10218b57*/
break; /*0x10218b5c*/
}
continue; /*0x10218b5c*/
case 5:
case 6:
sub_1021DA40(a1: 1, a2: 5); /*0x10218be2*/
result = sub_1021D0B0( /*0x10218c09*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75252,
a5: 0,
a6: &unk_1067DAC8,
a7: "YX]");
break; /*0x10218c13*/
case 7:
case 8:
sub_1021DA40(a1: 0, a2: 7); /*0x10218c18*/
result = sub_1021D0B0( /*0x10218c3e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75254,
a4: word_10A75256,
a5: 0,
a6: &unk_1067DACC,
a7: "cbg");
break; /*0x10218c48*/
case 9:
word_10A75006 = sub_1021E490(a1: (dword_10A75296 & 0x10000) != 0 ? 0x4000 : 0x2000);
word_10A74FD6 = word_10A75006; /*0x10218d62*/
sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC5); /*0x10218d6a*/
result = sub_10214600(a1: 1u, a2: (unsigned __int8 *)&byte_1067DCC8); /*0x10218d76*/
break; /*0x10218d80*/
default:
return result;
}
}
return result; /*0x10218c13*/
}
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10219910
// address: 0x10219910
// end: 0x10219cf0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10219910(unsigned __int8 a1)
{
int result; // eax
unsigned __int16 v2; // ax
__int16 v3; // ax
int v4; // eax
unsigned __int16 v5; // cx
__int16 v6; // ax
__int16 v7; // cx

result = a1; /*0x10219910*/
while ( 2 ) /*0x10219925*/
{
if ( result == 255 ) /*0x10219925*/
{
byte_10A752A8 = 1; /*0x10219c93*/
sub_10219390(); /*0x10219c9a*/
word_10A74F9E = 0x8000; /*0x10219ca6*/
word_10A75028 = 0x7FFF; /*0x10219caf*/
word_10A7502C = 0x7FFF; /*0x10219cb5*/
word_10A751C8 = 2; /*0x10219cbb*/
sub_10219910(a1: 0); /*0x10219cc4*/
sub_10219910(a1: 1); /*0x10219ccb*/
sub_10219910(a1: 2); /*0x10219cd2*/
sub_10219910(a1: 3); /*0x10219cd9*/
result = sub_10219910(a1: 13); /*0x10219ce0*/
byte_10A752A8 = 0; /*0x10219ce5*/
}
else
{
switch ( result ) /*0x10219934*/
{
case 0: /*0x10219934*/
goto LABEL_13;
case 1: /*0x10219934*/
if ( (unsigned __int16)word_10A75248 > 0x7Fu ) /*0x10219ad3*/
word_10A75248 = 127; /*0x10219ad5*/
v4 = 16 * (((unsigned __int8)word_10A75248 << 7) / 127); /*0x10219afd*/
if ( (__int16)v4 > 2048 ) /*0x10219b04*/
LOWORD(v4) = 2048; /*0x10219b06*/
word_10A74FA2 = v4; /*0x10219b1e*/
word_10A74F9C = v4; /*0x10219b28*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DBB4); /*0x10219b38*/
case 2: /*0x10219934*/
LOWORD(result) = word_10A7524A; /*0x10219b7b*/
if ( word_10A7524A != 0 ) /*0x10219b85*/
{
if ( (unsigned __int16)word_10A7524A <= 0x7Fu ) /*0x10219b91*/
goto LABEL_31; /*0x10219b91*/
result = 127; /*0x10219b95*/
}
else
{
LOWORD(result) = 1; /*0x10219b87*/
}
word_10A7524A = result; /*0x10219b99*/
LABEL_31:
word_10A7502A = sub_10146940(a1: result); /*0x10219b9f*/
word_10A75030 = word_10A7502A; /*0x10219bc1*/
return sub_10214600(a1: 2u, a2: (unsigned __int8 *)&word_1067DC90); /*0x10219bd1*/
case 3: /*0x10219934*/
v2 = word_10A7524C; /*0x1021993b*/
if ( (unsigned __int16)word_10A7524C > 0x68u ) /*0x10219945*/
{
v2 = 104; /*0x10219947*/
word_10A7524C = 104; /*0x1021994b*/
}
if ( (unsigned __int16)sub_10146950(a1: word_1067BA18[v2]) < 0x2FBu ) /*0x1021996b*/
v3 = sub_10146950(a1: word_1067BA18[(unsigned __int16)word_10A7524C]); /*0x10219986*/
else
v3 = 763; /*0x1021996d*/
word_10A74FAE = 8 * v3 + 8; /*0x102199a1*/
word_10A74FA8 = 8 * v3 + 8; /*0x102199b0*/
word_10A74FA4 = 8 * v3 + 8; /*0x102199c4*/
word_10A74FAA = 8 * v3 + 8; /*0x102199ce*/
sub_10214600(a1: 4u, a2: (unsigned __int8 *)&dword_1067DC80); /*0x102199d6*/
sub_10219910(a1: 5); /*0x102199dd*/
sub_10219910(a1: 7); /*0x102199e4*/
sub_10219910(a1: 10); /*0x102199eb*/
result = 9; /*0x102199f3*/
continue; /*0x102199f8*/
case 5: /*0x10219934*/
case 6: /*0x10219934*/
sub_1021DA40(a1: 1, a2: 5); /*0x10219a01*/
return sub_1021D0B0( /*0x10219a2f*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_10A75250,
a4: word_10A75252,
a5: 0,
a6: &unk_1067DAB8,
a7: "327");
case 7: /*0x10219934*/
case 8: /*0x10219934*/
sub_1021DA40(a1: 0, a2: 7); /*0x10219a34*/
return sub_1021D0B0( /*0x10219a63*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_10A75254,
a4: word_10A75256,
a5: 0,
a6: &unk_1067DABC,
a7: "65:");
case 9: /*0x10219934*/
v5 = dword_10A75258; /*0x10219bd2*/
if ( (_WORD)dword_10A75258 != 0 ) /*0x10219bdd*/
{
if ( (unsigned __int16)dword_10A75258 <= 0x7Fu ) /*0x10219be9*/
goto LABEL_37; /*0x10219be9*/
v5 = 127; /*0x10219beb*/
}
else
{
v5 = 1; /*0x10219bdf*/
}
LOWORD(dword_10A75258) = v5; /*0x10219bef*/
LABEL_37:
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x10219bff*/
v6 = 0; /*0x10219c01*/
else
v6 = *((__int16 *)&unk_1067B908 - v5) >> 2; /*0x10219c15*/
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x10219c1d*/
v7 = 0x4000; /*0x10219c1f*/
else
v7 = word_1067B808[v5] >> 2; /*0x10219c31*/
word_10A75022 = v6; /*0x10219c3c*/
word_10A7501C = v6; /*0x10219c4c*/
word_10A75024 = sub_1021E490(a1: v7); /*0x10219c6c*/
word_10A7501E = word_10A75024; /*0x10219c76*/
sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DCBC); /*0x10219c7e*/
result = sub_10214600(a1: 2u, a2: (unsigned __int8 *)&byte_1067DCBF); /*0x10219c8a*/
break; /*0x10219c92*/
case 10: /*0x10219934*/
case 11: /*0x10219934*/
case 12: /*0x10219934*/
sub_1021DA40(a1: 2, a2: 10); /*0x10219a68*/
sub_1021D0B0( /*0x10219a95*/
a1: 2,
a2: 10,
a3: BYTE2(dword_10A75258),
a4: word_10A7525C,
a5: word_10A7525E,
a6: "1',/0",
a7: ">49<=");
LABEL_13:
if ( (unsigned __int16)word_10A75246 > 0x7Fu ) /*0x10219aa5*/
word_10A75246 = 127; /*0x10219aa7*/
return sub_1021D870(a1: word_10A75246, a2: &unk_1067DB9D, a3: &unk_1067DB9D); /*0x10219aca*/
case 13: /*0x10219934*/
if ( (unsigned __int16)word_10A75260 >= 4u ) /*0x10219b43*/
{
if ( (unsigned __int16)word_10A75260 > 0x7Cu ) /*0x10219b54*/
word_10A75260 = 124; /*0x10219b56*/
}
else
{
word_10A75260 = 4; /*0x10219b45*/
}
return sub_1021D8D0(a1: word_10A75260, a2: &unk_1067DBA8, a3: &unk_1067DBA8); /*0x10219b7a*/
default:
return result;
}
}
return result; /*0x10219a2f*/
}
}

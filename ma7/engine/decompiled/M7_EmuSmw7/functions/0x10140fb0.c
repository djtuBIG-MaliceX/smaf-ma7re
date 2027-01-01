// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10140FB0
// address: 0x10140fb0
// end: 0x101412e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10140FB0(unsigned __int8 a1)
{
int result; // eax
char v2; // [esp+0h] [ebp-4h]
char v3; // [esp+8h] [ebp+4h]
char v4; // [esp+8h] [ebp+4h]

result = a1; /*0x10140fb1*/
while ( 2 )
{
if ( result == 255 )
{
byte_109DA720 = 1; /*0x10141271*/
sub_10140BC0(); /*0x10141278*/
word_109DA4B6 = 0x4000; /*0x10141284*/
word_109DA4B8 = 0x4000; /*0x1014128a*/
word_109DA62C = 2; /*0x10141290*/
word_109DA63A = 2; /*0x10141299*/
word_109DA62E = 3; /*0x101412a2*/
word_109DA63C = 3; /*0x101412ab*/
sub_10140FB0(a1: 0); /*0x101412b4*/
sub_10140FB0(a1: 3); /*0x101412bb*/
sub_10140FB0(a1: 5); /*0x101412c2*/
sub_10140FB0(a1: 7); /*0x101412c9*/
result = sub_10140FB0(a1: 9); /*0x101412d0*/
byte_109DA720 = 0; /*0x101412d5*/
}
else
{
switch ( result )
{
case 0:
if ( (unsigned __int16)word_109DA6BE > 0x7Fu ) /*0x10141145*/
word_109DA6BE = 127; /*0x10141147*/
result = sub_10145D30(a1: word_109DA6BE, a2: &word_104E2FA0, a3: &word_104E2FA0); /*0x10141160*/
if ( (unsigned __int16)word_109DA6C4 < 5u ) /*0x10141170*/
result = sub_10146120(a1: 1, a2: word_109DA6BE, a3: &unk_104E2FCC, a4: &unk_104E2FD4); /*0x1014118a*/
break; /*0x10141194*/
case 1:
if ( (unsigned __int16)word_109DA6C0 > 0x7Fu ) /*0x101411a1*/
word_109DA6C0 = 127; /*0x101411a3*/
result = sub_10145E90(a1: word_109DA6C0, a2: &unk_104E2FB8, a3: &unk_104E2FBA); /*0x101411bc*/
break; /*0x101411c6*/
case 2:
if ( (unsigned __int16)word_109DA6C2 > 0x7Fu ) /*0x101411d3*/
word_109DA6C2 = 127; /*0x101411d5*/
if ( word_109DA6C4 == 3 || word_109DA6C4 == 4 ) /*0x101411eb*/
v4 = (unsigned __int8)word_109DA6C2 >> 1; /*0x101411fc*/
else
v4 = 0; /*0x101411ed*/
result = sub_10145E10(a1: v4, a2: &unk_104E2FB9, a3: &unk_104E2FBB); /*0x1014120f*/
break; /*0x10141219*/
case 3:
switch ( word_109DA6C4 ) /*0x10141058*/
{
case 0: /*0x10141058*/
v2 = 124; /*0x1014105f*/
goto LABEL_13; /*0x10141064*/
case 1: /*0x10141058*/
v3 = 84; /*0x10141066*/
v2 = 64; /*0x1014106b*/
goto LABEL_14; /*0x1014106f*/
case 2: /*0x10141058*/
v2 = 84; /*0x10141071*/
goto LABEL_13; /*0x10141076*/
case 3: /*0x10141058*/
v3 = 94; /*0x10141078*/
v2 = 64; /*0x1014107d*/
goto LABEL_14; /*0x10141081*/
case 4: /*0x10141058*/
v2 = 94; /*0x10141083*/
LABEL_13:
v3 = 64; /*0x10141088*/
LABEL_14:
sub_10145D90(a1: v3, a2: &unk_104E2FAC, a3: &unk_104E2FAD); /*0x1014108c*/
sub_10145D90(a1: v2, a2: &unk_104E2FAD, a3: &unk_104E2FAD); /*0x101410af*/
sub_10146120(a1: 1, a2: word_109DA6BE, a3: &unk_104E2FCC, a4: &unk_104E2FD4); /*0x101410c9*/
goto LABEL_6; /*0x101410c9*/
case 5: /*0x10141058*/
goto LABEL_5;
default:
word_109DA6C4 = 5; /*0x10140ff7*/
LABEL_5:
sub_10145D90(a1: 64, a2: &unk_104E2FAC, a3: &unk_104E2FAC); /*0x10141000*/
sub_10145D90(a1: 124, a2: &unk_104E2FAD, a3: &unk_104E2FAD); /*0x1014101c*/
sub_10146120(a1: 2, a2: word_109DA6BE, a3: &unk_104E2FCC, a4: &unk_104E2FD4); /*0x10141035*/
LABEL_6:
sub_10140FB0(a1: 1); /*0x1014103a*/
result = 2; /*0x10141047*/
break; /*0x1014104c*/
}
continue; /*0x1014104c*/
case 5:
case 6:
sub_10145F00(a1: 1, a2: 5); /*0x101410d2*/
result = sub_10145570( /*0x101410f9*/
a1: 1,
a2: 2,
a3: (unsigned __int8)word_109DA6C8,
a4: word_109DA6CA,
a5: 0,
a6: &unk_104E2EC8,
a7: "YX]");
break; /*0x10141103*/
case 7:
case 8:
sub_10145F00(a1: 0, a2: 7); /*0x10141108*/
result = sub_10145570( /*0x1014112e*/
a1: 1,
a2: 3,
a3: (unsigned __int8)word_109DA6CC,
a4: word_109DA6CE,
a5: 0,
a6: &unk_104E2ECC,
a7: "cbg");
break; /*0x10141138*/
case 9:
word_109DA47E = sub_10146960(a1: (dword_109DA70E & 0x10000) != 0 ? 0x4000 : 0x2000);
word_109DA44E = word_109DA47E; /*0x10141252*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C5); /*0x1014125a*/
result = sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30C8); /*0x10141266*/
break; /*0x10141270*/
default:
return result;
}
}
return result; /*0x10141103*/
}
}

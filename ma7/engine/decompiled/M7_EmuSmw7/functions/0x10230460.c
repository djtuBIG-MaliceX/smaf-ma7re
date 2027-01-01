// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10230460
// address: 0x10230460
// end: 0x102306c0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10230460@<eax>(int a1@<ecx>, _DWORD *a2@<edi>, int a3, unsigned int a4)
{
char v5; // bl
int v6; // esi
unsigned int v7; // eax
char v8; // bl
int v9; // eax
int v10; // eax
unsigned int i; // eax

if ( (sub_1023B880(a1: 159) & 1) != 0 ) /*0x10230470*/
return -3; /*0x10230478*/
if ( a3 == 0 || a4 < 0x800 || (a4 & 3) != 0 ) /*0x10230496*/
return -2; /*0x102306b9*/
switch ( *a2 ) /*0x102304aa*/
{
case 1: /*0x102304aa*/
if ( dword_10792A18 != 35 ) /*0x102304b8*/
return -24; /*0x102304b8*/
v5 = 0; /*0x102304be*/
goto LABEL_9; /*0x102304be*/
case 2: /*0x102304aa*/
v5 = 4; /*0x10230523*/
goto LABEL_24; /*0x10230528*/
case 3: /*0x102304aa*/
v5 = 6; /*0x1023052a*/
goto LABEL_24; /*0x1023052f*/
case 4: /*0x102304aa*/
v5 = 2; /*0x10230531*/
LABEL_24:
if ( dword_10792A18 == 34 ) /*0x1023053d*/
{
if ( a2[1] != 1 ) /*0x10230543*/
return -2; /*0x10230543*/
v6 = 0; /*0x10230545*/
}
else
{
LABEL_9:
if ( a2[1] > 1u ) /*0x102304c4*/
return -2; /*0x102304c4*/
v6 = sub_1023B880(a1: 238) & 0x10; /*0x102304da*/
}
v7 = a2[2]; /*0x102304dc*/
switch ( v7 ) /*0x102304e4*/
{
case 0x1F40u: /*0x102304e4*/
v6 |= 0xAu; /*0x10230549*/
goto LABEL_18; /*0x1023054c*/
case 0x2B11u: /*0x102304e4*/
v6 |= 9u; /*0x10230503*/
LABEL_18:
if ( dword_10792A18 == 34 ) /*0x1023050f*/
{
LOBYTE(a1) = v5 | sub_1023B880(a1: 241) & 0x18; /*0x102305ef*/
sub_1023B800(a1: 241, a2: a1); /*0x102305fd*/
}
else
{
if ( dword_10792A18 != 35 ) /*0x10230516*/
return -1; /*0x10230522*/
LOBYTE(a1) = v5; /*0x102305a6*/
if ( v7 == 48000 ) /*0x102305aa*/
{
if ( byte_10792A42 != 0 ) /*0x102305b3*/
v8 = v5 | 0x80; /*0x102305ba*/
else
v8 = v5 | 0x40; /*0x102305b5*/
LOBYTE(a1) = v8; /*0x102305bd*/
}
if ( a2[1] == 0 ) /*0x102305c6*/
LOBYTE(a1) = a1 | 0x20; /*0x102305c8*/
sub_1023B800(a1: 241, a2: a1); /*0x102305d7*/
}
v9 = sub_1023B880(a1: 237); /*0x1023060a*/
sub_1023B800(a1: 237, a2: v9 | 1); /*0x10230618*/
sub_1023B800(a1: 238, a2: v6); /*0x10230623*/
sub_1023B800(a1: 242, a2: 1); /*0x1023062f*/
sub_1023B800(a1: 242, a2: 0); /*0x1023063b*/
v10 = sub_10025ED0(a1: 0); /*0x10230642*/
if ( (v10 & 0x20) != 0 ) /*0x1023064c*/
sub_10025EE0(a1: 0, a2: v10 & 0xFFFFFFB9); /*0x10230654*/
sub_1023B800(a1: 243, a2: 4); /*0x10230663*/
dword_10A8FD90 = a3; /*0x10230673*/
dword_10A8FD88 = 0; /*0x10230678*/
dword_10A8FD8C = a4; /*0x10230682*/
byte_10A8FD94 = 0; /*0x10230688*/
for ( i = 0; i < 8; i += 2 ) /*0x1023068f*/
{
dword_10A8FD98[i] = 0; /*0x10230691*/
byte_10A8FD9C[i * 4] = 0; /*0x1023069b*/
}
return 0; /*0x10230478*/
case 0x2EE0u: /*0x102304e4*/
v6 |= 8u; /*0x1023054e*/
goto LABEL_18; /*0x10230551*/
case 0x3E80u: /*0x102304e4*/
v6 |= 6u; /*0x1023055a*/
goto LABEL_18; /*0x1023055d*/
case 0x5622u: /*0x102304e4*/
v6 |= 5u; /*0x1023055f*/
goto LABEL_18; /*0x10230562*/
case 0x5DC0u: /*0x102304e4*/
v6 |= 4u; /*0x10230580*/
goto LABEL_18; /*0x10230583*/
case 0x7D00u: /*0x102304e4*/
v6 |= 2u; /*0x1023057b*/
goto LABEL_18; /*0x1023057e*/
case 0xAC44u: /*0x102304e4*/
v6 |= 1u; /*0x10230585*/
goto LABEL_18; /*0x10230588*/
case 0xBB80u: /*0x102304e4*/
goto LABEL_18; /*0x10230592*/
default:
return -2; /*0x10230579*/
}
default:
return -24; /*0x102306b8*/
}
}

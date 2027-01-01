// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D5670
// address: 0x100d5670
// end: 0x100d58a9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100D5670@<eax>(unsigned __int8 a1@<al>, char a2@<cl>)
{
int v2; // eax
__int16 v4; // ax
_BYTE v5[4]; // [esp+4h] [ebp-4h] BYREF

v2 = a1 - 2; /*0x100d5677*/
if ( v2 != 0 ) /*0x100d567a*/
{
if ( v2 == 9 ) /*0x100d5683*/
{
if ( byte_1099A158 == 2 ) /*0x100d5690*/
{
if ( a2 != 0 ) /*0x100d5745*/
{
sub_10097B30(a1: 0x286u, a2: 0x286u); /*0x100d5783*/
sub_10097B30(a1: 0x28Du, a2: 0x28Du); /*0x100d5792*/
return 0; /*0x100d579a*/
}
else
{
v5[0] = 127; /*0x100d5753*/
v5[1] = -1; /*0x100d5758*/
sub_100B9950(a1: 0x286u, a2: (int)v5, a3: 2u); /*0x100d575d*/
return sub_100B9950(a1: 0x28Du, a2: (int)v5, a3: 2u); /*0x100d576e*/
}
}
else
{
if ( a2 != 0 ) /*0x100d569d*/
{
unk_1099A31C = 0; /*0x100d56e6*/
unk_1099A318 = 0; /*0x100d56f5*/
unk_1099A260 = 0; /*0x100d5704*/
unk_1099A25E = 0; /*0x100d570c*/
unk_1099A25C = 0; /*0x100d5716*/
sub_100D54C0(a1: 3u, a2: (unsigned __int8 *)&byte_1041652E); /*0x100d571e*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416531); /*0x100d572a*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416533); /*0x100d5736*/
}
else
{
unk_1099A25C = dword_1099A170; /*0x100d56af*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_1041652E); /*0x100d56b7*/
sub_100D5F10(a1: 4); /*0x100d56be*/
sub_100D5F10(a1: 0); /*0x100d56c4*/
}
return 0; /*0x100d56cc*/
}
}
return 0; /*0x100d58a4*/
}
if ( a2 != 0 ) /*0x100d57a1*/
{
unk_1099A31E = 0; /*0x100d582c*/
unk_1099A31A = 0; /*0x100d583b*/
unk_1099A260 = 0; /*0x100d584a*/
unk_1099A25E = 0; /*0x100d5859*/
unk_1099A18C = 0; /*0x100d5866*/
unk_1099A18A = 0; /*0x100d5870*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_1041652C); /*0x100d5878*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_1041652F); /*0x100d5884*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)&byte_10416532); /*0x100d5890*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)byte_10416534); /*0x100d589c*/
return 0; /*0x100d589c*/
}
if ( byte_1099A174 != 0 || byte_1099A175 == 1 ) /*0x100d57b2*/
{
v4 = 0x7FFF; /*0x100d57d9*/
unk_1099A18C = 0x7FFF; /*0x100d57de*/
}
else
{
unk_1099A18C = dword_1099A170; /*0x100d57c2*/
v4 = dword_1099A170; /*0x100d57ca*/
}
unk_1099A18A = v4; /*0x100d57f4*/
sub_100D54C0(a1: 2u, a2: (unsigned __int8 *)&byte_1041652C); /*0x100d57fc*/
sub_100D5F10(a1: 4); /*0x100d5803*/
sub_100D5F10(a1: 2); /*0x100d580a*/
return 0; /*0x100d56ce*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102753B0
// address: 0x102753b0
// end: 0x102755e9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102753B0@<eax>(unsigned __int8 a1@<al>, char a2@<cl>)
{
int v2; // eax
__int16 v4; // ax
_BYTE v5[4]; // [esp+4h] [ebp-4h] BYREF

v2 = a1 - 2; /*0x102753b7*/
if ( v2 != 0 ) /*0x102753ba*/
{
if ( v2 == 9 ) /*0x102753c3*/
{
if ( byte_10AB50B0 == 2 ) /*0x102753d0*/
{
if ( a2 != 0 ) /*0x10275485*/
{
sub_1023C730(a1: 0x286u, a2: 0x286u); /*0x102754c3*/
sub_1023C730(a1: 0x28Du, a2: 0x28Du); /*0x102754d2*/
return 0; /*0x102754da*/
}
else
{
v5[0] = 127; /*0x10275493*/
v5[1] = -1; /*0x10275498*/
sub_1025DB00(a1: 646, a2: (int)v5, a3: 2u); /*0x1027549d*/
return sub_1025DB00(a1: 653, a2: (int)v5, a3: 2u); /*0x102754ae*/
}
}
else
{
if ( a2 != 0 ) /*0x102753dd*/
{
unk_10AB5274 = 0; /*0x10275426*/
unk_10AB5270 = 0; /*0x10275435*/
unk_10AB51B8 = 0; /*0x10275444*/
unk_10AB51B6 = 0; /*0x1027544c*/
unk_10AB51B4 = 0; /*0x10275456*/
sub_10275200(a1: 3u, a2: (unsigned __int8 *)&byte_1074665E); /*0x1027545e*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746661); /*0x1027546a*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746663); /*0x10275476*/
}
else
{
unk_10AB51B4 = dword_10AB50C8; /*0x102753ef*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_1074665E); /*0x102753f7*/
sub_10275C50(a1: 4); /*0x102753fe*/
sub_10275C50(a1: 0); /*0x10275404*/
}
return 0; /*0x1027540c*/
}
}
return 0; /*0x102755e4*/
}
if ( a2 != 0 ) /*0x102754e1*/
{
unk_10AB5276 = 0; /*0x1027556c*/
unk_10AB5272 = 0; /*0x1027557b*/
unk_10AB51B8 = 0; /*0x1027558a*/
unk_10AB51B6 = 0; /*0x10275599*/
unk_10AB50E4 = 0; /*0x102755a6*/
unk_10AB50E2 = 0; /*0x102755b0*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_1074665C); /*0x102755b8*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_1074665F); /*0x102755c4*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)&byte_10746662); /*0x102755d0*/
sub_10275200(a1: 1u, a2: (unsigned __int8 *)byte_10746664); /*0x102755dc*/
return 0; /*0x102755dc*/
}
if ( byte_10AB50CC != 0 || byte_10AB50CD == 1 ) /*0x102754f2*/
{
v4 = 0x7FFF; /*0x10275519*/
unk_10AB50E4 = 0x7FFF; /*0x1027551e*/
}
else
{
unk_10AB50E4 = dword_10AB50C8; /*0x10275502*/
v4 = dword_10AB50C8; /*0x1027550a*/
}
unk_10AB50E2 = v4; /*0x10275534*/
sub_10275200(a1: 2u, a2: (unsigned __int8 *)&byte_1074665C); /*0x1027553c*/
sub_10275C50(a1: 4); /*0x10275543*/
sub_10275C50(a1: 2); /*0x1027554a*/
return 0; /*0x1027540e*/
}

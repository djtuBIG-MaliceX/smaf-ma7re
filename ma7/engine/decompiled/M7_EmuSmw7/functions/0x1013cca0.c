// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013CCA0
// address: 0x1013cca0
// end: 0x1013ced9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1013CCA0@<eax>(unsigned __int8 a1@<al>, char a2@<cl>)
{
int v2; // eax
__int16 v4; // ax
_BYTE v5[4]; // [esp+4h] [ebp-4h] BYREF

v2 = a1 - 2; /*0x1013cca7*/
if ( v2 != 0 ) /*0x1013ccaa*/
{
if ( v2 == 9 ) /*0x1013ccb3*/
{
if ( byte_109DA3C0 == 2 ) /*0x1013ccc0*/
{
if ( a2 != 0 ) /*0x1013cd75*/
{
sub_100FEDD0(a1: 0x286u, a2: 0x286u); /*0x1013cdb3*/
sub_100FEDD0(a1: 0x28Du, a2: 0x28Du); /*0x1013cdc2*/
return 0; /*0x1013cdca*/
}
else
{
v5[0] = 127; /*0x1013cd83*/
v5[1] = -1; /*0x1013cd88*/
sub_10120D00(a1: 646, a2: (int)v5, a3: 2u); /*0x1013cd8d*/
return sub_10120D00(a1: 653, a2: (int)v5, a3: 2u); /*0x1013cd9e*/
}
}
else
{
if ( a2 != 0 ) /*0x1013cccd*/
{
unk_109DA584 = 0; /*0x1013cd16*/
unk_109DA580 = 0; /*0x1013cd25*/
unk_109DA4C8 = 0; /*0x1013cd34*/
unk_109DA4C6 = 0; /*0x1013cd3c*/
unk_109DA4C4 = 0; /*0x1013cd46*/
sub_1013CAF0(a1: 3u, a2: (unsigned __int8 *)&byte_104E30F6); /*0x1013cd4e*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30F9); /*0x1013cd5a*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30FB); /*0x1013cd66*/
}
else
{
unk_109DA4C4 = dword_109DA3D8; /*0x1013ccdf*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30F6); /*0x1013cce7*/
sub_1013D540(a1: 4); /*0x1013ccee*/
sub_1013D540(a1: 0); /*0x1013ccf4*/
}
return 0; /*0x1013ccfc*/
}
}
return 0; /*0x1013ced4*/
}
if ( a2 != 0 ) /*0x1013cdd1*/
{
unk_109DA586 = 0; /*0x1013ce5c*/
unk_109DA582 = 0; /*0x1013ce6b*/
unk_109DA4C8 = 0; /*0x1013ce7a*/
unk_109DA4C6 = 0; /*0x1013ce89*/
unk_109DA3F4 = 0; /*0x1013ce96*/
unk_109DA3F2 = 0; /*0x1013cea0*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E30F4); /*0x1013cea8*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E30F7); /*0x1013ceb4*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E30FA); /*0x1013cec0*/
sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)byte_104E30FC); /*0x1013cecc*/
return 0; /*0x1013cecc*/
}
if ( byte_109DA3DC != 0 || byte_109DA3DD == 1 ) /*0x1013cde2*/
{
v4 = 0x7FFF; /*0x1013ce09*/
unk_109DA3F4 = 0x7FFF; /*0x1013ce0e*/
}
else
{
unk_109DA3F4 = dword_109DA3D8; /*0x1013cdf2*/
v4 = dword_109DA3D8; /*0x1013cdfa*/
}
unk_109DA3F2 = v4; /*0x1013ce24*/
sub_1013CAF0(a1: 2u, a2: (unsigned __int8 *)&byte_104E30F4); /*0x1013ce2c*/
sub_1013D540(a1: 4); /*0x1013ce33*/
sub_1013D540(a1: 2); /*0x1013ce3a*/
return 0; /*0x1013ccfe*/
}

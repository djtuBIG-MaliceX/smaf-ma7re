// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006E890
// address: 0x1006e890
// end: 0x1006eac9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1006E890@<eax>(unsigned __int8 a1@<al>, char a2@<cl>)
{
int v2; // eax
__int16 v4; // ax
_BYTE v5[4]; // [esp+4h] [ebp-4h] BYREF

v2 = a1 - 2; /*0x1006e897*/
if ( v2 != 0 ) /*0x1006e89a*/
{
if ( v2 == 9 ) /*0x1006e8a3*/
{
if ( byte_10959EF0 == 2 ) /*0x1006e8b0*/
{
if ( a2 != 0 ) /*0x1006e965*/
{
sub_10025250(a1: 0x286u, a2: 0x286u); /*0x1006e9a3*/
sub_10025250(a1: 0x28Du, a2: 0x28Du); /*0x1006e9b2*/
return 0; /*0x1006e9ba*/
}
else
{
v5[0] = 127; /*0x1006e973*/
v5[1] = -1; /*0x1006e978*/
sub_10051E00(a1: 0x286u, a2: (int)v5, a3: 2u); /*0x1006e97d*/
return sub_10051E00(a1: 0x28Du, a2: (int)v5, a3: 2u); /*0x1006e98e*/
}
}
else
{
if ( a2 != 0 ) /*0x1006e8bd*/
{
unk_1095A0B4 = 0; /*0x1006e906*/
unk_1095A0B0 = 0; /*0x1006e915*/
unk_10959FF8 = 0; /*0x1006e924*/
unk_10959FF6 = 0; /*0x1006e92c*/
unk_10959FF4 = 0; /*0x1006e936*/
sub_1006E6E0(a1: 3u, a2: (unsigned __int8 *)&byte_10349966); /*0x1006e93e*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349969); /*0x1006e94a*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034996B); /*0x1006e956*/
}
else
{
unk_10959FF4 = dword_10959F08; /*0x1006e8cf*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_10349966); /*0x1006e8d7*/
sub_1006F130(a1: 4); /*0x1006e8de*/
sub_1006F130(a1: 0); /*0x1006e8e4*/
}
return 0; /*0x1006e8ec*/
}
}
return 0; /*0x1006eac4*/
}
if ( a2 != 0 ) /*0x1006e9c1*/
{
unk_1095A0B6 = 0; /*0x1006ea4c*/
unk_1095A0B2 = 0; /*0x1006ea5b*/
unk_10959FF8 = 0; /*0x1006ea6a*/
unk_10959FF6 = 0; /*0x1006ea79*/
unk_10959F24 = 0; /*0x1006ea86*/
unk_10959F22 = 0; /*0x1006ea90*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_10349964); /*0x1006ea98*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_10349967); /*0x1006eaa4*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)&byte_1034996A); /*0x1006eab0*/
sub_1006E6E0(a1: 1u, a2: (unsigned __int8 *)byte_1034996C); /*0x1006eabc*/
return 0; /*0x1006eabc*/
}
if ( byte_10959F0C != 0 || byte_10959F0D == 1 ) /*0x1006e9d2*/
{
v4 = 0x7FFF; /*0x1006e9f9*/
unk_10959F24 = 0x7FFF; /*0x1006e9fe*/
}
else
{
unk_10959F24 = dword_10959F08; /*0x1006e9e2*/
v4 = dword_10959F08; /*0x1006e9ea*/
}
unk_10959F22 = v4; /*0x1006ea14*/
sub_1006E6E0(a1: 2u, a2: (unsigned __int8 *)&byte_10349964); /*0x1006ea1c*/
sub_1006F130(a1: 4); /*0x1006ea23*/
sub_1006F130(a1: 2); /*0x1006ea2a*/
return 0; /*0x1006e8ee*/
}

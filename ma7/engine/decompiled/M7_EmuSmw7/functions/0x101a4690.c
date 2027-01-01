// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A4690
// address: 0x101a4690
// end: 0x101a4757
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_101A4690()
{
int v0; // esi

v0 = 0; /*0x101a4698*/
if ( byte_10A1A628 != 0 ) /*0x101a469c*/
{
if ( byte_10A1A628 == 2 && byte_10A1A988 == 0 ) /*0x101a46ae*/
{
sub_101A3F40(a1: 0xBu, a2: 1); /*0x101a46b8*/
v0 = sub_10165F90(); /*0x101a46c7*/
if ( v0 >= 0 ) /*0x101a46ce*/
{
v0 = sub_10166060(a1: 0x76u, a2: 0xCCu); /*0x101a46dc*/
if ( v0 < 0 ) /*0x101a46e3*/
goto LABEL_12; /*0x101a46e3*/
sub_10188210(a1: 118, a2: (int)&unk_107870A8, a3: 0x20Au); /*0x101a46ef*/
LABEL_11:
v0 = sub_10166060(a1: 0, a2: 0); /*0x101a473c*/
}
LABEL_12:
sub_101A3F40(a1: 0xBu, a2: 0); /*0x101a474a*/
}
}
else if ( byte_10A1A988 == 0 ) /*0x101a46f8*/
{
sub_101A3F40(a1: 0xBu, a2: 1); /*0x101a46fe*/
v0 = sub_10165F90(); /*0x101a470d*/
if ( v0 < 0 ) /*0x101a4714*/
goto LABEL_12; /*0x101a4714*/
v0 = sub_10166060(a1: 0x76u, a2: 0xCCu); /*0x101a4722*/
if ( v0 < 0 ) /*0x101a4729*/
goto LABEL_12; /*0x101a4729*/
sub_10188210(a1: 118, a2: (int)&unk_10786E98, a3: 0x20Au); /*0x101a4737*/
goto LABEL_11; /*0x101a4737*/
}
return v0; /*0x101a4755*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214F00
// address: 0x10214f00
// end: 0x10214fc7
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_10214F00()
{
int v0; // esi

v0 = 0; /*0x10214f08*/
if ( byte_10A74F48 != 0 ) /*0x10214f0c*/
{
if ( byte_10A74F48 == 2 && byte_10A752A8 == 0 ) /*0x10214f1e*/
{
sub_102147B0(a1: 0xBu, a2: 1); /*0x10214f28*/
v0 = sub_101CD7F0(); /*0x10214f37*/
if ( v0 >= 0 ) /*0x10214f3e*/
{
v0 = sub_101CD8C0(a1: 0x76u, a2: 0xCCu); /*0x10214f4c*/
if ( v0 < 0 ) /*0x10214f53*/
goto LABEL_12; /*0x10214f53*/
sub_101F8660(a1: 118, a2: (int)&unk_1078F380, a3: 0x20Au); /*0x10214f5f*/
LABEL_11:
v0 = sub_101CD8C0(a1: 0, a2: 0); /*0x10214fac*/
}
LABEL_12:
sub_102147B0(a1: 0xBu, a2: 0); /*0x10214fba*/
}
}
else if ( byte_10A752A8 == 0 ) /*0x10214f68*/
{
sub_102147B0(a1: 0xBu, a2: 1); /*0x10214f6e*/
v0 = sub_101CD7F0(); /*0x10214f7d*/
if ( v0 < 0 ) /*0x10214f84*/
goto LABEL_12; /*0x10214f84*/
v0 = sub_101CD8C0(a1: 0x76u, a2: 0xCCu); /*0x10214f92*/
if ( v0 < 0 ) /*0x10214f99*/
goto LABEL_12; /*0x10214f99*/
sub_101F8660(a1: 118, a2: (int)&unk_1078F170, a3: 0x20Au); /*0x10214fa7*/
goto LABEL_11; /*0x10214fa7*/
}
return v0; /*0x10214fc5*/
}

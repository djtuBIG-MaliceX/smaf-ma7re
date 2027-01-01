// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000ECD0
// address: 0x1000ecd0
// end: 0x1000eda3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_1000ECD0(_DWORD *a1)
{
_DWORD *v1; // edx
_WORD *v2; // edx
_DWORD *v3; // edx

a1[4] = 0; /*0x1000ecd3*/
a1[1928] = 0x2000; /*0x1000ecd6*/
a1[8347] = 0; /*0x1000ece0*/
a1[5] = 0; /*0x1000ece6*/
a1[1930] = 1; /*0x1000ece9*/
a1[10778] = 0; /*0x1000ecf3*/
a1[6] = 0; /*0x1000ecf9*/
a1[10795] = 31; /*0x1000ecfc*/
a1[10779] = 0; /*0x1000ed06*/
a1[7] = 0; /*0x1000ed0c*/
a1[8348] = 0; /*0x1000ed0f*/
v1 = a1 + 10795; /*0x1000ed15*/
a1[1929] = 0; /*0x1000ed1b*/
a1[1931] = 0; /*0x1000ed21*/
a1[1932] = 0; /*0x1000ed27*/
a1[1933] = 0; /*0x1000ed2d*/
a1[1934] = 0; /*0x1000ed33*/
do /*0x1000ed59*/
{
if ( *v1 != 0 ) /*0x1000ed43*/
v1[1] = *v1 - 1; /*0x1000ed48*/
else
v1[1] = 31; /*0x1000ed4d*/
++v1; /*0x1000ed54*/
}
while ( a1 + 10818 > v1 ); /*0x1000ed59*/
v2 = a1 + 1544; /*0x1000ed5b*/
do /*0x1000ed71*/
*v2++ = 0; /*0x1000ed69*/
while ( a1 + 1928 > (_DWORD *)v2 ); /*0x1000ed71*/
v3 = a1 + 3483; /*0x1000ed73*/
do /*0x1000ed9a*/
{
*v3 = 0; /*0x1000ed81*/
v3[1216] = 0; /*0x1000ed83*/
v3[2432] = 0; /*0x1000ed89*/
v3[3648] = 0; /*0x1000ed8f*/
++v3; /*0x1000ed95*/
}
while ( a1 + 4699 > v3 ); /*0x1000ed9a*/
return sub_10018274(a1); /*0x1000eda1*/
}

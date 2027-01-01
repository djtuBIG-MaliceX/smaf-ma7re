// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE5D0
// address: 0x100ce5d0
// end: 0x100ce6b7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CE5D0(int a1, unsigned int a2)
{
int v3; // eax

if ( dword_10775BC0 != 1 ) /*0x100ce5d7*/
return -1; /*0x100ce5d9*/
if ( a1 == 0 || a2 == 0 ) /*0x100ce5f3*/
return -2; /*0x100ce6b0*/
if ( a2 >= 4 ) /*0x100ce602*/
{
v3 = 0; /*0x100ce60a*/
while ( *(_BYTE *)(a1 + v3) == aHvJ_0[v3] ) /*0x100ce62d*/
{
if ( (unsigned int)++v3 >= 4 ) /*0x100ce632*/
{
dword_10775BCC = a1; /*0x100ce638*/
dword_10775BD4 = a2; /*0x100ce63f*/
byte_10775BDC = 1; /*0x100ce645*/
byte_10776871 = 1; /*0x100ce64a*/
dword_10775BD0 = 4; /*0x100ce64f*/
byte_10775BEC = 89; /*0x100ce655*/
byte_10775BE1 = 0; /*0x100ce65c*/
byte_10775BE2 = 60; /*0x100ce662*/
byte_10775BE3 = 2; /*0x100ce669*/
word_10775BE6 = 0; /*0x100ce670*/
byte_10775BE4 = 0; /*0x100ce677*/
byte_10775BE5 = 0; /*0x100ce67d*/
byte_10775BE0 = 4; /*0x100ce683*/
dword_10776874 = 0; /*0x100ce689*/
dword_10776894 = 0; /*0x100ce68f*/
byte_10776880 = 0; /*0x100ce695*/
dword_1077689C = 0; /*0x100ce69b*/
return 0; /*0x100ce6a4*/
}
}
}
return -5; /*0x100ce5dc*/
}

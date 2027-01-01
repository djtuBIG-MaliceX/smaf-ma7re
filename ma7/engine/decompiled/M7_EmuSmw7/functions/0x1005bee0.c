// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005BEE0
// address: 0x1005bee0
// end: 0x1005bf7b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1005BEE0(int a1, _BYTE *a2)
{
unsigned __int8 v2; // dl
unsigned __int8 v3; // cl
int v4; // eax
unsigned __int8 v5; // dl
int v6; // ecx
unsigned int v7; // eax
int *v8; // edx
char *v9; // ecx

if ( *a2 == 124 ) /*0x1005bee9*/
{
v2 = a2[1]; /*0x1005beeb*/
if ( v2 <= 9u ) /*0x1005bef1*/
{
v3 = a2[2]; /*0x1005bef7*/
if ( v3 <= 0x7Fu ) /*0x1005befd*/
{
v4 = v2; /*0x1005beff*/
goto LABEL_9; /*0x1005bf02*/
}
}
return -1; /*0x1005bf77*/
}
if ( *a2 != 125 ) /*0x1005bf07*/
return -1; /*0x1005bf07*/
v5 = a2[2]; /*0x1005bf09*/
if ( v5 > 9u ) /*0x1005bf0f*/
return -1; /*0x1005bf0f*/
v3 = a2[3]; /*0x1005bf11*/
if ( v3 > 0x7Fu ) /*0x1005bf17*/
return -1; /*0x1005bf17*/
v4 = v5 + 16; /*0x1005bf1c*/
LABEL_9:
v6 = (v4 << 7) + v3; /*0x1005bf1f*/
byte_107F0AB8[v6] = 0; /*0x1005bf2d*/
v7 = 0; /*0x1005bf33*/
v8 = &dword_1093BAB8[5 * v6]; /*0x1005bf35*/
v9 = &byte_10918AB8[5 * v6]; /*0x1005bf3c*/
do /*0x1005bf71*/
{
v9[v7 - 1208320] = 0; /*0x1005bf43*/
v9[v7] = 0; /*0x1005bf4a*/
v9[v7 + 20480] = 0; /*0x1005bf4d*/
v9[v7 + 40960] = 0; /*0x1005bf54*/
*(v8 - 20480) = 0; /*0x1005bf5b*/
*v8 = 0; /*0x1005bf61*/
v9[v7++ + 225280] = 0; /*0x1005bf63*/
++v8; /*0x1005bf6b*/
}
while ( v7 < 5 ); /*0x1005bf71*/
return 0; /*0x1005bf76*/
}

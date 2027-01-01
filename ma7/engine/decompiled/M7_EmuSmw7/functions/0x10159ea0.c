// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10159EA0
// address: 0x10159ea0
// end: 0x10159efd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10159EA0(int a1, _BYTE *a2)
{
int v3; // eax
int v4; // ecx
unsigned __int8 v5; // al
int v6; // eax

if ( *a2 >= 0x10u || a2[2] >= 2u ) /*0x10159eaf*/
return -1; /*0x10159ea5*/
v3 = 3; /*0x10159eb1*/
while ( a2[v3] <= 0x7Fu ) /*0x10159eba*/
{
if ( (unsigned int)++v3 >= 0x1D ) /*0x10159ec0*/
{
v4 = 29; /*0x10159ec2*/
while ( 1 ) /*0x10159ec7*/
{
v5 = a2[v4]; /*0x10159ec7*/
if ( v5 > 0x1Eu || v5 == 15 || v5 == 23 ) /*0x10159ed4*/
break; /*0x10159ed4*/
if ( (unsigned int)++v4 >= 0x25 ) /*0x10159eda*/
{
v6 = 37; /*0x10159edc*/
while ( a2[v6] <= 0x7Fu ) /*0x10159ee5*/
{
if ( (unsigned int)++v6 >= 0x27 ) /*0x10159eeb*/
return -(a2[39] > 1u); /*0x10159ef8*/
}
return -1; /*0x10159ee5*/
}
}
return -1; /*0x10159ed4*/
}
}
return -1; /*0x10159eaa*/
}

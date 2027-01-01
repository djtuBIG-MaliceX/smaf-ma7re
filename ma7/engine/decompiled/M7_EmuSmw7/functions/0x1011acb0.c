// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011ACB0
// address: 0x1011acb0
// end: 0x1011ad60
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1011ACB0@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int v3; // edi
int result; // eax
char v5; // cl
char v6; // dl

v3 = *a1; /*0x1011acb1*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x1011acc7*/
{
case 0: /*0x1011acc7*/
result = -24; /*0x1011acd2*/
if ( a1[1] == 8 ) /*0x1011acd7*/
{
v5 = *(_BYTE *)(v3 + 6); /*0x1011acdf*/
*a3 = 25; /*0x1011ace2*/
a3[3] = v5 & 0x7F; /*0x1011acec*/
a3[1] = 0; /*0x1011acf1*/
a3[2] = 0; /*0x1011acf4*/
a3[4] = 0; /*0x1011acf7*/
result = 0; /*0x1011acfa*/
}
break; /*0x1011acfc*/
case 1: /*0x1011acc7*/
result = sub_1011AAA0(a1: a2, a2: a1); /*0x1011ad2a*/
goto LABEL_8; /*0x1011ad32*/
case 3: /*0x1011acc7*/
result = sub_10117240(a1: a2); /*0x1011ad37*/
LABEL_8:
if ( a3 != nullptr ) /*0x1011ad43*/
{
*a3 = 27; /*0x1011ad45*/
a3[1] = 0; /*0x1011ad4b*/
a3[2] = 0; /*0x1011ad4e*/
a3[3] = 0; /*0x1011ad51*/
a3[4] = 0; /*0x1011ad54*/
}
break; /*0x1011ad58*/
case 0x10: /*0x1011acc7*/
result = -24; /*0x1011ad01*/
if ( a1[1] == 8 ) /*0x1011ad06*/
{
v6 = *(_BYTE *)(v3 + 6); /*0x1011ad0a*/
*a3 = 37; /*0x1011ad0f*/
a3[1] = 0; /*0x1011ad15*/
a3[2] = 0; /*0x1011ad18*/
a3[4] = 0; /*0x1011ad1b*/
a3[3] = v6 & 0xF; /*0x1011ad22*/
result = 0; /*0x1011ad25*/
}
break; /*0x1011ad27*/
default:
result = -24; /*0x1011ad59*/
break; /*0x1011ad59*/
}
return result; /*0x1011ace8*/
}

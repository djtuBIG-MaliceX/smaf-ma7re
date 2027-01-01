// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008B080
// address: 0x1008b080
// end: 0x1008b1e3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008B080@<eax>(int a1@<edx>, unsigned int a2, unsigned int a3, _DWORD *a4)
{
int v4; // esi
int v5; // eax
char *v6; // esi
unsigned int v7; // edi
int result; // eax
int v9; // ebx

v4 = (unsigned __int8)byte_10363DA8[a2]; /*0x1008b097*/
v5 = *(_DWORD *)(552 * v4 + dword_10971C18 + 36); /*0x1008b09f*/
v6 = (char *)dword_10971C1C + 140 * v4; /*0x1008b0aa*/
if ( a1 == 0 || a3 < 0x800 || (a3 & 1) != 0 ) /*0x1008b0cb*/
return -2; /*0x1008b1dc*/
if ( v5 == 0 ) /*0x1008b0d3*/
return -3; /*0x1008b0d3*/
v7 = *(unsigned __int8 *)(v5 + 24); /*0x1008b0d5*/
if ( v7 >= 4 ) /*0x1008b0dc*/
return -3; /*0x1008b0e0*/
switch ( *a4 ) /*0x1008b0f8*/
{
case 1: /*0x1008b0f8*/
v9 = 0; /*0x1008b0ff*/
goto LABEL_12; /*0x1008b101*/
case 2: /*0x1008b0f8*/
v9 = 2; /*0x1008b103*/
goto LABEL_12; /*0x1008b108*/
case 3: /*0x1008b0f8*/
v9 = 3; /*0x1008b10a*/
goto LABEL_12; /*0x1008b10f*/
case 4: /*0x1008b0f8*/
v9 = 1; /*0x1008b111*/
LABEL_12:
if ( a4[1] == 1 ) /*0x1008b11a*/
v9 |= 0x40u; /*0x1008b11c*/
result = sub_100BF4B0(a1: a2, a2: v7, a3: a4[2], a4: v9, a5: 100, a6: 64, a7: 0, a8: 0, a9: a1, a10: a3); /*0x1008b135*/
if ( result < 0 ) /*0x1008b13f*/
return result; /*0x1008b13f*/
if ( v6[54] >= 0 ) /*0x1008b14a*/
{
result = sub_100C0270(a1: v7, a2: v6[47] == 1); /*0x1008b18f*/
}
else
{
a2 = v7 + 4; /*0x1008b151*/
result = sub_100BCA40(a1: 1, a2: 179, a3: v6[54] & 3, a4: &a2); /*0x1008b168*/
if ( result < 0 ) /*0x1008b172*/
return result; /*0x1008b172*/
result = sub_100C0270(a1: v7, a2: (v6[54] & 3) + 2); /*0x1008b180*/
}
if ( result >= 0 ) /*0x1008b199*/
{
sub_10096C00(a1: v7 + 168, a2: 124); /*0x1008b1a4*/
if ( (v9 & 0x40) != 0 ) /*0x1008b1af*/
sub_10096C00(a1: v7 + 169, a2: 124); /*0x1008b1ba*/
*((_DWORD *)v6 + 15) = 0; /*0x1008b1c2*/
result = 0; /*0x1008b1c9*/
}
break; /*0x1008b1c9*/
default:
return -24; /*0x1008b1d9*/
}
return result; /*0x1008b0de*/
}

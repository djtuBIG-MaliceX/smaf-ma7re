// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10129C90
// address: 0x10129c90
// end: 0x10129d35
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10129C90(_DWORD *a1)
{
_DWORD *v2; // eax
_DWORD *v3; // ecx
unsigned int v4; // edx

if ( *a1 > 4u ) /*0x10129c99*/
return -2; /*0x10129c9b*/
v2 = (_DWORD *)dword_109D6400; /*0x10129ca1*/
*(_DWORD *)(dword_109D6400 + 12) = *a1; /*0x10129ca6*/
v3 = v2 + 4; /*0x10129cad*/
v2[4] = 0; /*0x10129cb0*/
v2[5] = 0; /*0x10129cb2*/
v2[6] = 0; /*0x10129cb5*/
v2[7] = 0; /*0x10129cb8*/
switch ( v2[3] ) /*0x10129cc3*/
{
case 0: /*0x10129cc3*/
goto LABEL_8;
case 1: /*0x10129cc3*/
*v3 = a1[1]; /*0x10129ccd*/
goto LABEL_8; /*0x10129ccf*/
case 2: /*0x10129cc3*/
*v3 = a1[1]; /*0x10129cd4*/
v2[5] = a1[2]; /*0x10129cd9*/
goto LABEL_8; /*0x10129cdc*/
case 3: /*0x10129cc3*/
*v3 = a1[1]; /*0x10129ce1*/
v2[5] = a1[2]; /*0x10129ce6*/
v2[6] = a1[3]; /*0x10129cec*/
goto LABEL_8; /*0x10129cef*/
case 4: /*0x10129cc3*/
*v3 = a1[1]; /*0x10129cf4*/
v2[5] = a1[2]; /*0x10129cf9*/
v2[6] = a1[3]; /*0x10129cff*/
v2[7] = a1[4]; /*0x10129d05*/
LABEL_8:
v4 = 0; /*0x10129d08*/
break; /*0x10129d0b*/
default:
return -2; /*0x10129d2e*/
}
while ( *v3 <= v2[1] ) /*0x10129d12*/
{
++v4; /*0x10129d14*/
++v3; /*0x10129d15*/
if ( v4 >= 4 ) /*0x10129d1b*/
return 0; /*0x10129d21*/
}
v2[3] = 0; /*0x10129d22*/
return -2; /*0x10129ca0*/
}

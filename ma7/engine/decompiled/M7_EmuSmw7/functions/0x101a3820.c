// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3820
// address: 0x101a3820
// end: 0x101a38e8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A3820(int a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5)
{
unsigned int v5; // edx
int v6; // ecx
unsigned int v7; // ebp
_BYTE *v9; // esi
__int16 v10; // cx
char v11; // cl
int v12; // eax

v5 = a3[3]; /*0x101a3824*/
v6 = a3[2]; /*0x101a3827*/
if ( v6 + v5 > a2 ) /*0x101a3836*/
return -2; /*0x101a3836*/
if ( a4 > v5 ) /*0x101a3842*/
return -2; /*0x101a3842*/
v7 = a3[5]; /*0x101a3848*/
if ( v7 == 0 ) /*0x101a384d*/
return -2; /*0x101a38e1*/
if ( a4 == v5 ) /*0x101a3855*/
{
*a5 = 0; /*0x101a385d*/
return 0; /*0x101a3866*/
}
v9 = (_BYTE *)(a4 + v6 + a1); /*0x101a386d*/
HIBYTE(v10) = *v9; /*0x101a3871*/
LOBYTE(v10) = v9[1]; /*0x101a3873*/
if ( (v10 & 0xFFE0) != 0xFFE0 ) /*0x101a3882*/
return -3; /*0x101a3882*/
if ( (v10 & 6) != 2 ) /*0x101a388a*/
{
*a5 = 0; /*0x101a3892*/
return 0; /*0x101a389b*/
}
v11 = v10 & 0x18; /*0x101a389c*/
switch ( v11 ) /*0x101a389f*/
{
case 0: /*0x101a389f*/
v12 = 2; /*0x101a38bf*/
break;
case 16: /*0x101a389f*/
v12 = 1; /*0x101a38b8*/
break;
case 24: /*0x101a389f*/
v12 = 0; /*0x101a38b4*/
break;
default:
return -3; /*0x101a38b3*/
}
*a5 = sub_101A2E80(a1: v9, a2: v5 - a4, a3: v7, a4: v12); /*0x101a38d9*/
return 0; /*0x101a385b*/
}

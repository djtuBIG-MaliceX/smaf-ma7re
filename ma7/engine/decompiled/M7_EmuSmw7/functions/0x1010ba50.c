// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010BA50
// address: 0x1010ba50
// end: 0x1010bc08
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010BA50@<eax>(int a1@<eax>, _DWORD *a2@<ecx>, _DWORD *a3)
{
int v5; // eax
_DWORD *v6; // edi
int v7; // edx
unsigned int v8; // eax
unsigned int v9; // ecx
_DWORD *v10; // eax
int v11; // edx
int v12; // eax
int v13; // ecx
int v14; // ebx
int v15; // ebx
unsigned int v16; // ebp
_DWORD *v17; // eax
int v18; // ecx
int v19; // ecx
int v21; // [esp+10h] [ebp-4h]

if ( a1 == 128 ) /*0x1010ba63*/
v5 = -1; /*0x1010ba65*/
else
v5 = a2[7 * a1 + 174]; /*0x1010ba6f*/
a2[9] = v5; /*0x1010ba7b*/
v6 = &a2[7 * a1]; /*0x1010ba85*/
v7 = a1; /*0x1010ba8e*/
v21 = a1; /*0x1010ba90*/
switch ( v6[174] ) /*0x1010baa1*/
{
case 0xD: /*0x1010baa1*/
a2[9] = -4; /*0x1010bb24*/
break; /*0x1010bb24*/
case 0x10: /*0x1010baa1*/
case 0x12: /*0x1010baa1*/
a2[9] = -2; /*0x1010bb1b*/
break; /*0x1010bb22*/
case 0x1C: /*0x1010baa1*/
v8 = sub_1010B9B0(a1: (int)a2, a2: a1); /*0x1010baac*/
v9 = v8; /*0x1010bab1*/
v21 = v8; /*0x1010bab9*/
if ( v8 == 129 ) /*0x1010babd*/
{
v7 = 129; /*0x1010bb0b*/
v6[174] = 27; /*0x1010bb0f*/
}
else
{
v10 = &a2[7 * v8]; /*0x1010bac4*/
v10[173] = v6[178]; /*0x1010bacd*/
v10[174] = 30; /*0x1010badf*/
a2[7 * v9 + 175] = a2[7 * a1 + 175]; /*0x1010baec*/
v7 = v21; /*0x1010baf5*/
v10[176] = v6[176]; /*0x1010baf9*/
v10[177] = 0; /*0x1010baff*/
}
break; /*0x1010bb09*/
default:
break;
}
if ( v6[179] == 0 ) /*0x1010bb33*/
{
a3[1] = (a2[3] * v6[173] + (unsigned int)(a2[3] * a2[7]) % a2[4]) / a2[3]; /*0x1010bb5a*/
v11 = a2[7 * a1 + 175]; /*0x1010bb5d*/
v12 = v6[177]; /*0x1010bb60*/
v13 = v6[176]; /*0x1010bb66*/
v14 = v6[174]; /*0x1010bb6c*/
a3[2] = v11; /*0x1010bb72*/
v7 = v21; /*0x1010bb75*/
*a3 = v14; /*0x1010bb79*/
a3[3] = v13; /*0x1010bb7c*/
a3[4] = v12; /*0x1010bb7f*/
}
v15 = v6[173]; /*0x1010bb82*/
v6[173] = -1; /*0x1010bb88*/
v16 = 0; /*0x1010bb92*/
v17 = a2 + 180; /*0x1010bb94*/
do /*0x1010bbfb*/
{
v18 = *(v17 - 7); /*0x1010bb9a*/
if ( v18 != -1 && (v6[174] != 28 || v16 != v7) ) /*0x1010bbb1*/
*(v17 - 7) = v18 - v15; /*0x1010bbb5*/
if ( *v17 != -1 && (v6[174] != 28 || v16 + 1 != v7) ) /*0x1010bbcc*/
*v17 -= v15; /*0x1010bbd0*/
v19 = v17[7]; /*0x1010bbd2*/
if ( v19 != -1 && (v6[174] != 28 || v16 + 2 != v7) ) /*0x1010bbe8*/
v17[7] = v19 - v15; /*0x1010bbec*/
v16 += 3; /*0x1010bbef*/
v17 += 21; /*0x1010bbf2*/
}
while ( v16 < 0x81 ); /*0x1010bbfb*/
return 1; /*0x1010bbfd*/
}

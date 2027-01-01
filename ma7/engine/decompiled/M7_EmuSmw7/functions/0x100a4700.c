// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4700
// address: 0x100a4700
// end: 0x100a48b8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A4700@<eax>(int a1@<eax>, _DWORD *a2@<ecx>, _DWORD *a3)
{
int v5; // eax
_DWORD *v6; // edi
int v7; // edx
int v8; // eax
int v9; // ecx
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

if ( a1 == 128 ) /*0x100a4713*/
v5 = -1; /*0x100a4715*/
else
v5 = a2[7 * a1 + 174]; /*0x100a471f*/
a2[9] = v5; /*0x100a472b*/
v6 = &a2[7 * a1]; /*0x100a4735*/
v7 = a1; /*0x100a473e*/
v21 = a1; /*0x100a4740*/
switch ( v6[174] ) /*0x100a4751*/
{
case 0xD: /*0x100a4751*/
a2[9] = -4; /*0x100a47d4*/
break; /*0x100a47d4*/
case 0x10: /*0x100a4751*/
case 0x12: /*0x100a4751*/
a2[9] = -2; /*0x100a47cb*/
break; /*0x100a47d2*/
case 0x1C: /*0x100a4751*/
v8 = sub_1010B9B0(); /*0x100a475c*/
v9 = v8; /*0x100a4761*/
v21 = v8; /*0x100a4769*/
if ( v8 == 129 ) /*0x100a476d*/
{
v7 = 129; /*0x100a47bb*/
v6[174] = 27; /*0x100a47bf*/
}
else
{
v10 = &a2[7 * v8]; /*0x100a4774*/
v10[173] = v6[178]; /*0x100a477d*/
v10[174] = 30; /*0x100a478f*/
a2[7 * v9 + 175] = a2[7 * a1 + 175]; /*0x100a479c*/
v7 = v21; /*0x100a47a5*/
v10[176] = v6[176]; /*0x100a47a9*/
v10[177] = 0; /*0x100a47af*/
}
break; /*0x100a47b9*/
default:
break;
}
if ( v6[179] == 0 ) /*0x100a47e3*/
{
a3[1] = (a2[3] * v6[173] + (unsigned int)(a2[3] * a2[7]) % a2[4]) / a2[3]; /*0x100a480a*/
v11 = a2[7 * a1 + 175]; /*0x100a480d*/
v12 = v6[177]; /*0x100a4810*/
v13 = v6[176]; /*0x100a4816*/
v14 = v6[174]; /*0x100a481c*/
a3[2] = v11; /*0x100a4822*/
v7 = v21; /*0x100a4825*/
*a3 = v14; /*0x100a4829*/
a3[3] = v13; /*0x100a482c*/
a3[4] = v12; /*0x100a482f*/
}
v15 = v6[173]; /*0x100a4832*/
v6[173] = -1; /*0x100a4838*/
v16 = 0; /*0x100a4842*/
v17 = a2 + 180; /*0x100a4844*/
do /*0x100a48ab*/
{
v18 = *(v17 - 7); /*0x100a484a*/
if ( v18 != -1 && (v6[174] != 28 || v16 != v7) ) /*0x100a4861*/
*(v17 - 7) = v18 - v15; /*0x100a4865*/
if ( *v17 != -1 && (v6[174] != 28 || v16 + 1 != v7) ) /*0x100a487c*/
*v17 -= v15; /*0x100a4880*/
v19 = v17[7]; /*0x100a4882*/
if ( v19 != -1 && (v6[174] != 28 || v16 + 2 != v7) ) /*0x100a4898*/
v17[7] = v19 - v15; /*0x100a489c*/
v16 += 3; /*0x100a489f*/
v17 += 21; /*0x100a48a2*/
}
while ( v16 < 0x81 ); /*0x100a48ab*/
return 1; /*0x100a48ad*/
}

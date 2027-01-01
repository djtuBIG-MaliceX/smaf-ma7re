// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10172B30
// address: 0x10172b30
// end: 0x10172ce8
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10172B30@<eax>(int a1@<eax>, _DWORD *a2@<ecx>, _DWORD *a3)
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

if ( a1 == 128 ) /*0x10172b43*/
v5 = -1; /*0x10172b45*/
else
v5 = a2[7 * a1 + 174]; /*0x10172b4f*/
a2[9] = v5; /*0x10172b5b*/
v6 = &a2[7 * a1]; /*0x10172b65*/
v7 = a1; /*0x10172b6e*/
v21 = a1; /*0x10172b70*/
switch ( v6[174] ) /*0x10172b81*/
{
case 0xD: /*0x10172b81*/
a2[9] = -4; /*0x10172c04*/
break; /*0x10172c04*/
case 0x10: /*0x10172b81*/
case 0x12: /*0x10172b81*/
a2[9] = -2; /*0x10172bfb*/
break; /*0x10172c02*/
case 0x1C: /*0x10172b81*/
v8 = sub_1010B9B0(a1: (int)a2, a2: a1); /*0x10172b8c*/
v9 = v8; /*0x10172b91*/
v21 = v8; /*0x10172b99*/
if ( v8 == 129 ) /*0x10172b9d*/
{
v7 = 129; /*0x10172beb*/
v6[174] = 27; /*0x10172bef*/
}
else
{
v10 = &a2[7 * v8]; /*0x10172ba4*/
v10[173] = v6[178]; /*0x10172bad*/
v10[174] = 30; /*0x10172bbf*/
a2[7 * v9 + 175] = a2[7 * a1 + 175]; /*0x10172bcc*/
v7 = v21; /*0x10172bd5*/
v10[176] = v6[176]; /*0x10172bd9*/
v10[177] = 0; /*0x10172bdf*/
}
break; /*0x10172be9*/
default:
break;
}
if ( v6[179] == 0 ) /*0x10172c13*/
{
a3[1] = (a2[3] * v6[173] + (unsigned int)(a2[3] * a2[7]) % a2[4]) / a2[3]; /*0x10172c3a*/
v11 = a2[7 * a1 + 175]; /*0x10172c3d*/
v12 = v6[177]; /*0x10172c40*/
v13 = v6[176]; /*0x10172c46*/
v14 = v6[174]; /*0x10172c4c*/
a3[2] = v11; /*0x10172c52*/
v7 = v21; /*0x10172c55*/
*a3 = v14; /*0x10172c59*/
a3[3] = v13; /*0x10172c5c*/
a3[4] = v12; /*0x10172c5f*/
}
v15 = v6[173]; /*0x10172c62*/
v6[173] = -1; /*0x10172c68*/
v16 = 0; /*0x10172c72*/
v17 = a2 + 180; /*0x10172c74*/
do /*0x10172cdb*/
{
v18 = *(v17 - 7); /*0x10172c7a*/
if ( v18 != -1 && (v6[174] != 28 || v16 != v7) ) /*0x10172c91*/
*(v17 - 7) = v18 - v15; /*0x10172c95*/
if ( *v17 != -1 && (v6[174] != 28 || v16 + 1 != v7) ) /*0x10172cac*/
*v17 -= v15; /*0x10172cb0*/
v19 = v17[7]; /*0x10172cb2*/
if ( v19 != -1 && (v6[174] != 28 || v16 + 2 != v7) ) /*0x10172cc8*/
v17[7] = v19 - v15; /*0x10172ccc*/
v16 += 3; /*0x10172ccf*/
v17 += 21; /*0x10172cd2*/
}
while ( v16 < 0x81 ); /*0x10172cdb*/
return 1; /*0x10172cdd*/
}

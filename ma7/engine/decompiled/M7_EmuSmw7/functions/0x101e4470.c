// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E4470
// address: 0x101e4470
// end: 0x101e47c9
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E4470@<eax>(int a1@<eax>, char a2)
{
_DWORD *v3; // edi
_DWORD *v4; // eax
unsigned int v5; // edx
unsigned int v6; // eax
unsigned int v7; // esi
int v8; // edx
unsigned int v9; // ebp
_DWORD *v11; // eax
int i; // ecx
_DWORD *v13; // eax
int j; // ecx
int v15; // eax
unsigned __int8 v16; // al
unsigned int v17; // esi
int v18; // eax
char v19; // al
int v20; // eax
int v21; // ebp
int k; // edi
unsigned int *v23; // eax
int m; // edx
unsigned int v25; // ecx
unsigned int v26; // eax
unsigned __int8 v27; // [esp+13h] [ebp-25h]
unsigned int v28; // [esp+14h] [ebp-24h]
_DWORD *v29; // [esp+18h] [ebp-20h]
unsigned int v30; // [esp+1Ch] [ebp-1Ch] BYREF
unsigned int v31; // [esp+20h] [ebp-18h]
unsigned int v32; // [esp+24h] [ebp-14h]
int v33; // [esp+28h] [ebp-10h]
int v34; // [esp+2Ch] [ebp-Ch]
unsigned int v35; // [esp+30h] [ebp-8h]
int v36; // [esp+34h] [ebp-4h]

if ( a2 == 3 ) /*0x101e447f*/
{
v3 = (_DWORD *)(a1 + 408); /*0x101e4486*/
v29 = (_DWORD *)(a1 + 408); /*0x101e448c*/
v33 = -1; /*0x101e4490*/
v32 = 0xFFFFFFFF; /*0x101e4494*/
}
else
{
v4 = (_DWORD *)(a1 + 480); /*0x101e449c*/
if ( a2 != 5 ) /*0x101e44a2*/
v4 = (_DWORD *)(a1 + 552); /*0x101e44a4*/
v5 = v4[17]; /*0x101e44ad*/
v33 = v4[16]; /*0x101e44b0*/
v4[16] = -1; /*0x101e44b7*/
v29 = v4; /*0x101e44ba*/
v32 = v5; /*0x101e44be*/
v4[17] = -1; /*0x101e44c2*/
v3 = v4; /*0x101e44c5*/
}
v6 = *(_DWORD *)(a1 + 996); /*0x101e44c7*/
v7 = 0; /*0x101e44cd*/
v8 = a1 + 624; /*0x101e44cf*/
v9 = 0; /*0x101e44d5*/
v36 = a1 + 624; /*0x101e44d9*/
v34 = 0; /*0x101e44dd*/
v28 = 0; /*0x101e44e1*/
v31 = v6; /*0x101e44e5*/
if ( v6 == 0 ) /*0x101e44e9*/
return -22; /*0x101e44f7*/
v11 = (_DWORD *)(a1 + 624); /*0x101e44f8*/
for ( i = 23; i != 0; --i ) /*0x101e44fa*/
{
if ( *v11 != -1 ) /*0x101e4503*/
v34 = 1; /*0x101e4505*/
v11 += 4; /*0x101e450d*/
}
while ( 1 ) /*0x101e4513*/
{
if ( v3[14] == v7 ) /*0x101e4516*/
v3[16] = v9; /*0x101e4518*/
if ( v3[15] == v7 ) /*0x101e451e*/
v3[17] = v9; /*0x101e4520*/
if ( v34 != 0 ) /*0x101e4529*/
{
v13 = (_DWORD *)(v8 + 4); /*0x101e452b*/
for ( j = 23; j != 0; --j ) /*0x101e452e*/
{
if ( *(v13 - 1) == v7 ) /*0x101e4536*/
v13[1] = v9; /*0x101e4538*/
if ( *v13 == v7 ) /*0x101e453d*/
v13[2] = v9; /*0x101e453f*/
v13 += 4; /*0x101e4542*/
}
}
if ( v3[17] != -1 || v31 == v7 ) /*0x101e455a*/
break; /*0x101e455a*/
v15 = sub_101E4400(a1, a2: &v30); /*0x101e4565*/
if ( v15 < 0 ) /*0x101e456f*/
return -20; /*0x101e456f*/
v35 = v15 + v9; /*0x101e457d*/
if ( v15 + v9 >= 0x200000 ) /*0x101e4581*/
return -23; /*0x101e472c*/
if ( v15 < v28 ) /*0x101e458b*/
v28 -= v15; /*0x101e4597*/
else
v28 = 0; /*0x101e458d*/
v16 = funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e45a6*/
v27 = v16; /*0x101e45b4*/
v17 = v7 + v30 + 1; /*0x101e45c7*/
switch ( v16 & 0xF0 ) /*0x101e45d4*/
{
case 0: /*0x101e45d4*/
case 0x80: /*0x101e45d4*/
goto LABEL_32;
case 0x10: /*0x101e45d4*/
case 0x90: /*0x101e45d4*/
funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e45e0*/
++v17; /*0x101e45ea*/
LABEL_32:
funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e45eb*/
v18 = sub_101E4400(a1, a2: &v30); /*0x101e45fc*/
if ( v18 < 0 ) /*0x101e4606*/
return -20; /*0x101e4606*/
v7 = v17 + v30 + 1; /*0x101e4610*/
if ( v18 > v28 ) /*0x101e4618*/
v28 = v18; /*0x101e461e*/
goto LABEL_50; /*0x101e4622*/
case 0x20: /*0x101e45d4*/
case 0x30: /*0x101e45d4*/
case 0x60: /*0x101e45d4*/
case 0xA0: /*0x101e45d4*/
case 0xB0: /*0x101e45d4*/
case 0xE0: /*0x101e45d4*/
funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e462c*/
++v17; /*0x101e4636*/
case 0x40: /*0x101e45d4*/
case 0x50: /*0x101e45d4*/
case 0xC0: /*0x101e45d4*/
case 0xD0: /*0x101e45d4*/
funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e4637*/
v7 = v17 + 1; /*0x101e4646*/
goto LABEL_50; /*0x101e4647*/
default:
if ( v16 == 240 ) /*0x101e4652*/
{
v20 = sub_101E4400(a1, a2: &v30); /*0x101e46ae*/
v21 = v20; /*0x101e46b3*/
if ( v20 < 0 ) /*0x101e46ba*/
return -20; /*0x101e46ba*/
if ( v20 != 0 ) /*0x101e46c0*/
{
for ( k = v20; k != 0; --k ) /*0x101e46c2*/
v27 = funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e46da*/
v3 = v29; /*0x101e46e0*/
}
if ( v27 != 0xF7 ) /*0x101e46e9*/
return -20; /*0x101e46e9*/
v7 = v21 + v30 + v17; /*0x101e46f5*/
LABEL_50:
if ( v31 < v7 ) /*0x101e46fb*/
return -20; /*0x101e46fb*/
goto LABEL_51; /*0x101e46fb*/
}
if ( v16 != 255 ) /*0x101e4657*/
return -20; /*0x101e4657*/
v7 = v17 + 1; /*0x101e4662*/
v19 = funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992); /*0x101e4663*/
if ( v19 == 0 ) /*0x101e466f*/
goto LABEL_50; /*0x101e466f*/
if ( v19 != 47 || (char)funcs_101E4413[*(unsigned __int8 *)(a1 + 28)](a1: a1 + 992) != 0 ) /*0x101e468e*/
return -20; /*0x101e468e*/
v7 = v31; /*0x101e4698*/
v28 = 0; /*0x101e469c*/
v3[17] = v35; /*0x101e46a4*/
LABEL_51:
if ( *(_DWORD *)(a1 + 1000) > *(_DWORD *)(a1 + 992) ) /*0x101e470d*/
return -20; /*0x101e470d*/
v9 = v35; /*0x101e4713*/
v8 = v36; /*0x101e4717*/
break; /*0x101e471b*/
}
}
if ( a2 == 3 ) /*0x101e4732*/
{
if ( v3[16] == -1 ) /*0x101e4737*/
{
if ( v3[14] != -1 ) /*0x101e473c*/
return -20; /*0x101e473c*/
v3[14] = 0; /*0x101e4740*/
v3[16] = 0; /*0x101e4743*/
}
if ( v3[17] != -1 ) /*0x101e4749*/
goto LABEL_61; /*0x101e4749*/
if ( v3[15] == -1 ) /*0x101e474e*/
{
v3[15] = v31; /*0x101e475a*/
v3[17] = v9 + v28; /*0x101e475d*/
LABEL_61:
v23 = (unsigned int *)(v8 + 4); /*0x101e4760*/
for ( m = 23; m != 0; --m ) /*0x101e4763*/
{
if ( *(v23 - 1) <= v3[14] ) /*0x101e476e*/
v23[1] = v3[16]; /*0x101e4773*/
v25 = *v23; /*0x101e4776*/
if ( *v23 >= v3[15] ) /*0x101e477b*/
v23[2] = v3[17]; /*0x101e4780*/
if ( v25 <= v3[14] ) /*0x101e4786*/
v23[2] = 0xFFFFFFFF; /*0x101e4788*/
v23 += 4; /*0x101e478f*/
}
goto LABEL_73; /*0x101e4793*/
}
return -20; /*0x101e47ab*/
}
v26 = v32; /*0x101e4797*/
if ( v32 > v9 ) /*0x101e479d*/
return -20; /*0x101e479d*/
v3[16] = v33; /*0x101e47b0*/
v3[17] = v26; /*0x101e47b3*/
LABEL_73:
v3[12] = v3[17] - v3[16]; /*0x101e47b6*/
return 0; /*0x101e44eb*/
}

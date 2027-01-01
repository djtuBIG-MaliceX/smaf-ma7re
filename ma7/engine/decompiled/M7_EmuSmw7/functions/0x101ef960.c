// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EF960
// address: 0x101ef960
// end: 0x101eff42
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101EF960(int a1)
{
int v1; // esi
int v2; // ecx
unsigned __int16 *v3; // esi
_BYTE *v4; // eax
int v5; // ecx
int i; // edx
unsigned int v7; // ebp
int v8; // ebx
int v9; // eax
int v10; // edi
int v11; // ecx
bool v12; // sf
int v13; // ecx
int v14; // eax
unsigned __int8 v15; // dl
int v16; // ecx
unsigned __int8 v17; // cl
unsigned __int16 v18; // bx
unsigned __int16 v19; // bp
int v20; // eax
_BYTE *v21; // eax
__int16 v22; // ax
__int16 v23; // dx
int j; // ebp
unsigned __int8 v25; // dl
int v26; // ebx
int v27; // edx
int v28; // ebp
bool *v29; // ecx
int k; // edx
unsigned __int8 v31; // al
int v32; // ecx
unsigned __int8 v33; // dl
int v34; // ecx
int v35; // edx
unsigned int v36; // ecx
int v37; // ecx
int v38; // ecx
_BYTE *v40; // eax
int m; // ecx
char v42; // [esp+12h] [ebp-22h]
char v43; // [esp+13h] [ebp-21h]
int v44; // [esp+14h] [ebp-20h]
int v45; // [esp+18h] [ebp-1Ch]
int v46; // [esp+1Ch] [ebp-18h]
int v47; // [esp+20h] [ebp-14h]
int v48; // [esp+28h] [ebp-Ch]
unsigned int v49; // [esp+2Ch] [ebp-8h]
int v50; // [esp+30h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 4); /*0x101ef96a*/
v2 = *(unsigned __int16 *)(v1 + 16); /*0x101ef96d*/
v3 = (unsigned __int16 *)(v1 + 16); /*0x101ef971*/
*((_DWORD *)v3 + 1) = 0; /*0x101ef98c*/
*((_DWORD *)v3 + 2) = 0; /*0x101ef98f*/
*((_DWORD *)v3 + 3) = 0; /*0x101ef992*/
*((_DWORD *)v3 + 4) = 0; /*0x101ef995*/
*((_DWORD *)v3 + 6) = 0; /*0x101ef998*/
*((_BYTE *)v3 + 22) = 0; /*0x101ef99b*/
*((_BYTE *)v3 + 28) = 0; /*0x101ef99e*/
v42 = 0; /*0x101ef9a1*/
v44 = 0; /*0x101ef9a5*/
v46 = 0; /*0x101ef9a9*/
v48 = 0x7FFFFFFF; /*0x101ef9ad*/
v50 = 0; /*0x101ef9b5*/
v45 = 0; /*0x101ef9b9*/
v49 = 512000 / v2; /*0x101ef9bd*/
memset((char *)v3 + 1545, 0, 0x180u); /*0x101ef9c3*/
*((_BYTE *)v3 + 1545) = 1; /*0x101ef9c5*/
v4 = (char *)v3 + 1297; /*0x101ef9c8*/
v5 = 0; /*0x101ef9ce*/
for ( i = 16; i != 0; --i ) /*0x101ef9d0*/
{
word_10A50948[v5] = 0; /*0x101ef9e0*/
word_10A50928[v5] = 0; /*0x101ef9e7*/
*(v4 - 2) = 0; /*0x101ef9ee*/
*v4 = 0; /*0x101ef9f2*/
*(v4 - 1) = 0; /*0x101ef9f5*/
++v5; /*0x101ef9f9*/
v4 += 16; /*0x101ef9fc*/
}
sub_101ECFE0(a1: (int)v3); /*0x101efa02*/
if ( *((_BYTE *)v3 + 21) != 0 ) /*0x101efa0c*/
v42 = 32; /*0x101efa0e*/
if ( *((_DWORD *)v3 + 18) != 0 ) /*0x101efa16*/
{
do /*0x101efeb3*/
{
if ( *((_DWORD *)v3 + 18) == 1 && v48 == 0x7FFFFFFF ) /*0x101efa2e*/
{
v50 = v44; /*0x101efa38*/
v7 = 2; /*0x101efa40*/
v48 = v46; /*0x101efa47*/
v45 |= 2u; /*0x101efa4b*/
}
else
{
v7 = 2; /*0x101efa51*/
}
if ( *((_BYTE *)v3 + 20) == 1 ) /*0x101efa5a*/
{
v8 = 0; /*0x101efa5c*/
v47 = 0; /*0x101efa5e*/
}
else
{
v9 = *(_DWORD *)(*((_DWORD *)v3 + 179) + 4); /*0x101efa6a*/
if ( v9 == *((_DWORD *)v3 + 181) ) /*0x101efa73*/
break; /*0x101efa73*/
v47 = *(unsigned __int8 *)(v9 + 8); /*0x101efa7f*/
v8 = v47; /*0x101efa89*/
v7 = 2; /*0x101efa8b*/
}
v10 = (int)&v3[10 * v8 + 38]; /*0x101efa97*/
v11 = v49 * (*(_DWORD *)&v3[10 * v8 + 46] - v44); /*0x101efaa3*/
v12 = v11 + v46 < 0; /*0x101efaa8*/
v46 += v11; /*0x101efaa8*/
v44 = *(_DWORD *)&v3[10 * v8 + 46]; /*0x101efaac*/
if ( v12 ) /*0x101efab0*/
return -23; /*0x101efef0*/
v13 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x101efac1*/
v14 = *(_DWORD *)&v3[10 * v8 + 42]; /*0x101efac4*/
v15 = *(_BYTE *)(v14 + v13); /*0x101efac7*/
v16 = v13 + 1; /*0x101efaca*/
*(_DWORD *)&v3[10 * v8 + 44] = v16; /*0x101eface*/
if ( v15 >= 0xF0u ) /*0x101efad1*/
{
switch ( v15 ) /*0x101efc49*/
{
case 0xF0u: /*0x101efc49*/
case 0xF7u: /*0x101efc49*/
*(_BYTE *)v10 = 0; /*0x101efc50*/
for ( j = 0; ; j = (j << 7) + (v25 & 0x7F) ) /*0x101efc53*/
{
v25 = *(_BYTE *)(v16 + v14); /*0x101efc60*/
*(_DWORD *)(v10 + 12) = ++v16; /*0x101efc6b*/
v26 = (j << 7) + (v25 & 0x7F); /*0x101efc71*/
if ( v25 < 0x80u ) /*0x101efc7a*/
break; /*0x101efc7a*/
}
v27 = (j << 7) + (v25 & 0x7F); /*0x101efc7c*/
if ( v26 == 5 /*0x101efc9c*/
&& *(_BYTE *)(v16 + v14) == 126
&& *(_BYTE *)(v16 + v14 + 1) == 127
&& *(_BYTE *)(v16 + v14 + 2) == 9
&& *(_BYTE *)(v16 + v14 + 3) == 1 )
{
if ( v44 == 0 ) /*0x101efca4*/
{
v42 |= 4u; /*0x101efca6*/
v20 = v16 + 5; /*0x101efcad*/
break; /*0x101efcaf*/
}
}
else if ( *((_BYTE *)v3 + 22) == 0 /*0x101efce0*/
&& v26 == 22
&& *(_BYTE *)(v16 + v14) == 67
&& *(_BYTE *)(v16 + v14 + 1) == 121
&& *(_BYTE *)(v16 + v14 + 2) == 6
&& *(_BYTE *)(v16 + v14 + 3) == 124
&& *(_BYTE *)(v16 + v14 + 4) == 2 )
{
v28 = 0; /*0x101efce2*/
v29 = (bool *)v3 + 1297; /*0x101efce4*/
for ( k = 16; k != 0; --k ) /*0x101efcea*/
{
v31 = *(_BYTE *)(v28 + *(_DWORD *)(v10 + 12) + *(_DWORD *)(v10 + 8) + 5); /*0x101efcf8*/
*(v29 - 2) = (v31 >> 2) & 3; /*0x101efd04*/
*v29 = (v31 & 2) != 0; /*0x101efd10*/
*(v29 - 1) = v31 & 1; /*0x101efd12*/
++v28; /*0x101efd15*/
v29 += 16; /*0x101efd16*/
}
v27 = v26; /*0x101efd1c*/
}
v20 = v27 + *(_DWORD *)(v10 + 12); /*0x101efd23*/
break; /*0x101efd25*/
case 0xF1u: /*0x101efc49*/
case 0xF3u: /*0x101efc49*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x101efd2b*/
goto LABEL_91; /*0x101efd2e*/
case 0xF2u: /*0x101efc49*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 2; /*0x101efd36*/
goto LABEL_91; /*0x101efd39*/
case 0xFFu: /*0x101efc49*/
v43 = *(_BYTE *)(v16 + v14); /*0x101efd42*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 + 1; /*0x101efd46*/
v7 = 0; /*0x101efd49*/
do /*0x101efd69*/
{
v32 = *(_DWORD *)&v3[10 * v8 + 44]; /*0x101efd50*/
v33 = *(_BYTE *)(v14 + v32); /*0x101efd53*/
v34 = v32 + 1; /*0x101efd5d*/
*(_DWORD *)&v3[10 * v8 + 44] = v34; /*0x101efd5e*/
v7 = (v33 & 0x7F) + (v7 << 7); /*0x101efd64*/
}
while ( v33 >= 0x80u ); /*0x101efd69*/
switch ( v43 ) /*0x101efd83*/
{
case 2: /*0x101efd83*/
if ( *((_DWORD *)v3 + 3) == 0 ) /*0x101efd8f*/
{
*((_DWORD *)v3 + 3) = v14 + v34; /*0x101efd97*/
*((_DWORD *)v3 + 4) = v7; /*0x101efd9a*/
}
break; /*0x101efd9d*/
case 3: /*0x101efd83*/
if ( *((_DWORD *)v3 + 1) == 0 ) /*0x101efda7*/
{
*((_DWORD *)v3 + 1) = v14 + v34; /*0x101efdaf*/
*((_DWORD *)v3 + 2) = v7; /*0x101efdb2*/
}
break; /*0x101efdb5*/
case 47: /*0x101efd83*/
*((_DWORD *)v3 + 18) &= ~(1 << v47); /*0x101efdcc*/
break; /*0x101efdcf*/
case 81: /*0x101efd83*/
if ( v7 >= 3 && v7 <= 4 ) /*0x101efde0*/
{
v35 = *(unsigned __int8 *)(v34 + v14 + 2) /*0x101efe00*/
+ ((*(unsigned __int8 *)(v34 + v14 + 1) + (*(unsigned __int8 *)(v34 + v14) << 8)) << 8);
if ( v44 == 0 && v35 == 250000 ) /*0x101efe0c*/
v42 |= 2u; /*0x101efe0e*/
v36 = *v3; /*0x101efe13*/
if ( v44 == v36 ) /*0x101efe18*/
v42 |= 8u; /*0x101efe1a*/
v49 = (((unsigned int)(((unsigned int)(v35 << 8) * (unsigned __int64)(unsigned int)&unk_10624DD3) >> 32) >> 3) /*0x101efe35*/
/ v36
+ 1) >> 1;
}
break; /*0x101efe39*/
case 88: /*0x101efd83*/
if ( v44 == 0 && *(_BYTE *)(v34 + v14) == 1 && *(_BYTE *)(v34 + v14 + 1) == 2 ) /*0x101efe4e*/
v42 |= 1u; /*0x101efe50*/
break; /*0x101efe55*/
case 127: /*0x101efd83*/
v37 = v34 - 1; /*0x101efe5b*/
*(_DWORD *)&v3[10 * v8 + 44] = v37; /*0x101efe5c*/
sub_101EECF0(a1: -4, a2: v7, a3: (char *)(v14 + v37), a4: a1); /*0x101efe69*/
++*(_DWORD *)&v3[10 * v8 + 44]; /*0x101efe75*/
break; /*0x101efe75*/
default:
goto LABEL_89;
}
goto LABEL_89;
default:
goto LABEL_91;
}
}
else
{
if ( v15 >= 0x80u ) /*0x101efada*/
{
*(_BYTE *)v10 = v15; /*0x101efaed*/
}
else
{
v15 = *(_BYTE *)v10; /*0x101efadc*/
if ( *(_BYTE *)v10 < 0x80u ) /*0x101efae1*/
return -53; /*0x101efee3*/
*(_DWORD *)&v3[10 * v8 + 44] = v16 - 1; /*0x101efae8*/
}
v17 = v15 & 0xF; /*0x101efafd*/
switch ( v15 & 0xF0 ) /*0x101efb10*/
{
case 0x90: /*0x101efb10*/
if ( v8 == 0 ) /*0x101efb19*/
v45 |= 1u; /*0x101efb1b*/
v18 = word_10A50928[v17]; /*0x101efb23*/
if ( HIBYTE(v18) != 20 ) /*0x101efb34*/
{
if ( HIBYTE(v18) != 120 ) /*0x101efb39*/
{
if ( HIBYTE(v18) == 121 ) /*0x101efb3c*/
goto LABEL_89; /*0x101efb3c*/
LABEL_26:
if ( v17 != 9 ) /*0x101efb45*/
goto LABEL_89; /*0x101efb45*/
}
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)(v10 + 12)) & 0x7F) + 1673) = 1; /*0x101efb56*/
goto LABEL_89; /*0x101efb5e*/
}
if ( v18 != 5120 ) /*0x101efb68*/
goto LABEL_26; /*0x101efb68*/
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)(v10 + 12)) & 0x7F) + 1801) = 1; /*0x101efb75*/
LABEL_89:
v20 = v7 + *(_DWORD *)(v10 + 12); /*0x101efe78*/
break; /*0x101efe7b*/
case 0xB0: /*0x101efb10*/
v21 = (_BYTE *)(*(_DWORD *)&v3[10 * v8 + 44] + v14); /*0x101efbe7*/
if ( *v21 != 0 ) /*0x101efbed*/
{
if ( *v21 == 32 ) /*0x101efbf2*/
{
LOBYTE(v22) = v21[1]; /*0x101efbf8*/
HIBYTE(v22) = HIBYTE(word_10A50948[v17]); /*0x101efc00*/
word_10A50948[v17] = v22; /*0x101efc07*/
}
}
else
{
HIBYTE(v23) = v21[1]; /*0x101efc16*/
LOBYTE(v23) = word_10A50948[v17]; /*0x101efc1c*/
word_10A50948[v17] = v23; /*0x101efc23*/
}
goto LABEL_89; /*0x101efc0f*/
case 0xC0: /*0x101efb10*/
v19 = word_10A50948[v17]; /*0x101efb87*/
switch ( HIBYTE(v19) ) /*0x101efb97*/
{
case 20u: /*0x101efb97*/
if ( v19 == 5120 ) /*0x101efbb3*/
goto LABEL_38; /*0x101efbb3*/
break;
case 120u: /*0x101efb97*/
goto LABEL_38; /*0x101efb9c*/
case 121u: /*0x101efb97*/
if ( v19 == 30982 ) /*0x101efba6*/
{
*((_BYTE *)v3 + 28) = 1; /*0x101efba8*/
goto LABEL_38; /*0x101efbac*/
}
goto LABEL_37; /*0x101efba6*/
default:
break; /*0x101efbb8*/
}
if ( v17 != 9 ) /*0x101efbb8*/
LABEL_37:
*((_BYTE *)v3 + (*(_BYTE *)(v14 + *(_DWORD *)&v3[10 * v8 + 44]) & 0x7F) + 1545) = 1; /*0x101efbba*/
LABEL_38:
word_10A50928[v17] = word_10A50948[v17]; /*0x101efbcd*/
LABEL_39:
v20 = *(_DWORD *)&v3[10 * v8 + 44] + 1; /*0x101efbdb*/
break; /*0x101efbdf*/
case 0xD0: /*0x101efb10*/
goto LABEL_39;
default:
goto LABEL_89;
}
}
*(_DWORD *)(v10 + 12) = v20; /*0x101efe7d*/
LABEL_91:
sub_101ECED0(a1: (int)v3, a2: v47); /*0x101efe80*/
if ( v42 == 15 ) /*0x101efe95*/
{
v38 = *((_DWORD *)v3 + 22); /*0x101efe97*/
v42 = 31; /*0x101efe9a*/
v46 = 0; /*0x101efe9f*/
*((_BYTE *)v3 + 22) = 1; /*0x101efea7*/
*((_DWORD *)v3 + 6) = v38; /*0x101efeab*/
}
}
while ( *((_DWORD *)v3 + 18) != 0 ); /*0x101efeb3*/
if ( v45 == 2 && *((_BYTE *)v3 + 21) != 0 ) /*0x101efec5*/
{
*((_DWORD *)v3 + 8) = v50; /*0x101efecf*/
*((_DWORD *)v3 + 9) = v48; /*0x101efed2*/
goto LABEL_100; /*0x101efed5*/
}
}
*((_DWORD *)v3 + 8) = v44; /*0x101efef9*/
*((_DWORD *)v3 + 9) = v46; /*0x101efefc*/
LABEL_100:
if ( *((_BYTE *)v3 + 22) == 0 ) /*0x101eff04*/
{
v40 = (char *)v3 + 1297; /*0x101eff06*/
for ( m = 16; m != 0; --m ) /*0x101eff0c*/
{
*(v40 - 2) = 0; /*0x101eff11*/
*v40 = 0; /*0x101eff15*/
*(v40 - 1) = 0; /*0x101eff18*/
v40 += 16; /*0x101eff1c*/
}
}
return (int)(*((_DWORD *)v3 + 9) & 0xFFFFFC00) > 20480 ? 0 : 0xFFFFFFEA;
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000DD94
// address: 0x1000dd94
// end: 0x1000e595
// pseudocode: provider-specific Hex-Rays C (not original source)

void __thiscall sub_1000DD94(char *this, unsigned int a2, _DWORD *a3)
{
unsigned int v3; // edx
int v4; // eax
unsigned int v5; // edx
unsigned int v6; // esi
char *v7; // ebx
unsigned int i; // ebp
unsigned int v9; // esi
BOOL v10; // edx
int v11; // eax
int v12; // eax
BOOL v13; // eax
int v14; // eax
int v15; // eax
unsigned int v16; // edi
int v17; // ecx
BOOL v18; // eax
int v19; // esi
int v20; // esi
char v21; // dl
unsigned int v22; // esi
unsigned int v23; // esi
unsigned int v24; // ecx
unsigned int v25; // edx
int v26; // ebp
int v27; // edi
int v28; // edi
unsigned int v29; // edx
int v30; // eax
int v31; // ecx
int v32; // ebp
int v33; // edi
unsigned int v34; // ebp
int v35; // eax
int v36; // esi
unsigned int j; // ebx
signed int v38; // ebp
__int64 v39; // rax
int v40; // eax
int v41; // esi
unsigned int v42; // ebp
unsigned int v43; // ecx
int v44; // esi
unsigned int v45; // ebp
unsigned int v46; // ecx
int v47; // esi
unsigned int v48; // ebp
unsigned int v49; // ecx
int v50; // esi
unsigned int k; // ebx
signed int v52; // ebp
__int64 v53; // rax
int v54; // esi
int v55; // ebx
unsigned int v56; // edi
__int64 v57; // rax
int v58; // esi
unsigned int v59; // edi
int v60; // eax
int v61; // edx
__int64 v62; // rax
int v63; // esi
unsigned int v64; // ebp
unsigned int v65; // ecx
_DWORD v66[6]; // [esp+0h] [ebp-6Ch] BYREF
_DWORD v67[4]; // [esp+18h] [ebp-54h] BYREF
char *v68; // [esp+38h] [ebp-34h]
int v69; // [esp+3Ch] [ebp-30h]
unsigned int v70; // [esp+40h] [ebp-2Ch]
int v71; // [esp+44h] [ebp-28h]
unsigned int v72; // [esp+48h] [ebp-24h]
int v73; // [esp+4Ch] [ebp-20h]
unsigned int v74; // [esp+50h] [ebp-1Ch]
char *v75; // [esp+54h] [ebp-18h]
unsigned int v76; // [esp+58h] [ebp-14h]
int v77; // [esp+5Ch] [ebp-10h]
unsigned int v78; // [esp+60h] [ebp-Ch]
unsigned int v79; // [esp+64h] [ebp-8h]
int v80; // [esp+68h] [ebp-4h]

v3 = a2; /*0x1000dd97*/
if ( a2 != 0 ) /*0x1000dd9d*/
{
v4 = 0; /*0x1000ddb3*/
do /*0x1000ddb5*/
{
if ( v3 <= 0x40 ) /*0x1000ddb8*/
{
v6 = v3; /*0x1000ddc4*/
v5 = 0; /*0x1000ddc6*/
}
else
{
v5 = v3 - 64; /*0x1000ddba*/
v6 = 64; /*0x1000ddbd*/
}
v76 = v6; /*0x1000ddc8*/
v73 = v4; /*0x1000ddcc*/
v74 = v5; /*0x1000ddd0*/
v75 = this; /*0x1000ddd4*/
v7 = this + 32; /*0x1000ddd8*/
for ( i = 0; i < 4; i += 2 ) /*0x1000dddb*/
{
if ( *(_DWORD *)v7 != 1 || *((_DWORD *)v7 - 5) != 0 ) /*0x1000dded*/
goto LABEL_91; /*0x1000dded*/
v9 = i + 137; /*0x1000ddf3*/
v10 = i + 137 > 0x3F && v9 < 0x80; /*0x1000de0d*/
v80 = v9 > 0x8C; /*0x1000de1c*/
if ( (v80 | v10) != 0 ) /*0x1000de20*/
{
v12 = -2; /*0x1000de4a*/
}
else
{
if ( v9 >= 0x40 ) /*0x1000de25*/
v11 = (unsigned __int8)(i - 119 + 0x80); /*0x1000de3b*/
else
v11 = byte_10220300[32 * v9] & 0xF; /*0x1000de33*/
v12 = dword_10220B04[5 * v11]; /*0x1000de41*/
}
v67[1] = v12; /*0x1000de4f*/
v67[0] = *((_DWORD *)v7 - 1); /*0x1000de56*/
v67[2] = 0; /*0x1000de5d*/
v13 = v9 > 0x3F && v9 < 0x80; /*0x1000de76*/
if ( (v80 | v13) != 0 ) /*0x1000de7c*/
{
v15 = -2; /*0x1000dea6*/
}
else
{
if ( v9 >= 0x40 ) /*0x1000de81*/
v14 = (unsigned __int8)(i - 119 + 0x80); /*0x1000de97*/
else
v14 = byte_10220300[32 * v9] & 0xF; /*0x1000de8f*/
v15 = dword_10220B08[5 * v14]; /*0x1000de9d*/
}
v66[2] = v15; /*0x1000deab*/
v66[0] = *((_DWORD *)v7 - 3); /*0x1000deb2*/
v66[3] = 1; /*0x1000deb5*/
v66[5] = *((_DWORD *)v7 - 2); /*0x1000dec0*/
v67[3] = *(_DWORD *)v7; /*0x1000deca*/
v66[4] = *(_DWORD *)v7; /*0x1000ded0*/
sub_100332A0(a1: v67, a2: dword_10222480, a3: v76); /*0x1000dee5*/
sub_10007B9C(this: *((_DWORD **)v7 + 34), a2: v66, a3: (int)dword_10222680, a4: (int)dword_10222580, a5: v76); /*0x1000df03*/
v16 = *((_DWORD *)v7 + 27); /*0x1000df08*/
v17 = *((_DWORD *)v7 + 29); /*0x1000df0e*/
v71 = *((_DWORD *)v7 + 28); /*0x1000df11*/
v18 = v9 > 0x3F && v9 < 0x80; /*0x1000df29*/
if ( (v80 | v18) != 0 ) /*0x1000df2f*/
{
v21 = -2; /*0x1000df96*/
}
else if ( v9 >= 0x40 ) /*0x1000df34*/
{
v21 = (byte_10220B00[20 * (unsigned __int8)(i - 119 + 0x80)] << 6) /*0x1000df91*/
| byte_10220B01[20 * (unsigned __int8)(i - 119 + 0x80)];
}
else
{
v19 = 32 * v9; /*0x1000df36*/
if ( byte_10220301[v19] == 1 ) /*0x1000df43*/
{
v21 = byte_10220302[v19] | 0x80; /*0x1000e4b7*/
}
else
{
v20 = 5 * (byte_10220300[v19] & 0xF); /*0x1000df53*/
v21 = (byte_10220B00[4 * v20] << 6) | byte_10220B01[4 * v20]; /*0x1000df6b*/
}
}
v22 = v76; /*0x1000df9b*/
v7[140] = v21 & 0xC0; /*0x1000dfa7*/
v7[141] = v21 & 3; /*0x1000dfb0*/
if ( v22 != 0 ) /*0x1000dfb8*/
{
v69 = v17; /*0x1000dfbe*/
v72 = v16; /*0x1000dfc2*/
v70 = i; /*0x1000dfc6*/
v23 = 0; /*0x1000dfca*/
do /*0x1000e0c9*/
{
v24 = *((_DWORD *)v7 + 41); /*0x1000dfcf*/
v79 = *((_DWORD *)v7 + 25); /*0x1000dfd5*/
v25 = HIWORD(v79); /*0x1000dfd9*/
if ( HIWORD(v79) >= v24 ) /*0x1000dfde*/
v25 -= v24; /*0x1000dfe0*/
v80 = *((_DWORD *)v7 + 39); /*0x1000dfec*/
v26 = *(__int16 *)(v80 + 2 * v25); /*0x1000dff3*/
v27 = *((_DWORD *)v7 + 40); /*0x1000dff7*/
v78 = (unsigned __int16)v79; /*0x1000dffd*/
v77 = v27; /*0x1000e003*/
v28 = *(__int16 *)(v27 + 2 * v25); /*0x1000e007*/
if ( (_WORD)v79 != 0 ) /*0x1000e00b*/
{
v29 = v25 + 1; /*0x1000e018*/
if ( v29 >= v24 ) /*0x1000e01d*/
v29 -= v24; /*0x1000e01f*/
v30 = *(__int16 *)(v80 + 2 * v29); /*0x1000e029*/
v77 = *(__int16 *)(v77 + 2 * v29); /*0x1000e031*/
v26 += (v78 * (__int64)(v30 - v26)) >> 16; /*0x1000e052*/
if ( *((_DWORD *)v7 - 5) != 0 ) /*0x1000e056*/
v28 = v26; /*0x1000e07a*/
else
v28 += (v78 * (__int64)(v77 - v28)) >> 16; /*0x1000e076*/
}
else if ( *((_DWORD *)v7 - 5) != 0 ) /*0x1000e012*/
{
v28 = v26; /*0x1000e014*/
}
*((_DWORD *)v7 + 25) = *((_DWORD *)v7 + 24) + v79; /*0x1000e083*/
v31 = dword_10222480[v23]; /*0x1000e086*/
v32 = (v31 * v26) >> 15; /*0x1000e093*/
v33 = (v31 * v28) >> 15; /*0x1000e096*/
dword_10222780[v23] = (v32 + v33) >> 1; /*0x1000e0a8*/
dword_10222880[v23] = (v31 * v32) >> 15; /*0x1000e0af*/
v34 = v76; /*0x1000e0b6*/
dword_10222980[v23++] = (v31 * v33) >> 15; /*0x1000e0bd*/
}
while ( v23 < v34 ); /*0x1000e0c9*/
v17 = v69; /*0x1000e0cf*/
v16 = v72; /*0x1000e0d3*/
i = v70; /*0x1000e0d7*/
}
if ( v16 != 0 ) /*0x1000e0dd*/
{
v35 = (unsigned __int8)v7[140]; /*0x1000e0e3*/
if ( v7[140] != 0 ) /*0x1000e0ec*/
{
if ( v35 == 64 ) /*0x1000e0f5*/
{
if ( v76 == 0 ) /*0x1000e101*/
{
if ( v71 == 0 ) /*0x1000e4c8*/
goto LABEL_86; /*0x1000e4c8*/
goto LABEL_82; /*0x1000e4c8*/
}
v36 = v73; /*0x1000e107*/
v69 = v17; /*0x1000e10b*/
v72 = v16; /*0x1000e10f*/
v70 = i; /*0x1000e117*/
v68 = v7; /*0x1000e11b*/
for ( j = 0; j < v76; ++j ) /*0x1000e121*/
{
v38 = (v72 * dword_10222580[j]) >> 15; /*0x1000e14a*/
*(_DWORD *)(a3[11] + 4 * v36) += (((v72 * dword_10222680[j]) >> 15) * (__int64)dword_10222880[j]) >> 15; /*0x1000e155*/
v39 = v38 * (__int64)dword_10222980[j]; /*0x1000e15f*/
*(_DWORD *)(a3[12] + 4 * v36++) += v39 >> 15; /*0x1000e16f*/
}
v17 = v69; /*0x1000e17d*/
i = v70; /*0x1000e181*/
v7 = v68; /*0x1000e185*/
}
else if ( v35 == 128 ) /*0x1000e193*/
{
v40 = (unsigned __int8)v7[141]; /*0x1000e199*/
if ( v7[141] != 0 ) /*0x1000e1a2*/
{
switch ( v40 ) /*0x1000e1ab*/
{
case 1: /*0x1000e1ab*/
if ( v76 == 0 ) /*0x1000e28d*/
{
if ( v71 == 0 ) /*0x1000e4fb*/
goto LABEL_86; /*0x1000e4fb*/
goto LABEL_82; /*0x1000e4fb*/
}
v47 = v73; /*0x1000e293*/
v69 = v17; /*0x1000e297*/
v70 = i; /*0x1000e29b*/
v48 = 0; /*0x1000e2a1*/
v68 = v7; /*0x1000e2a3*/
do /*0x1000e2d8*/
{
v49 = v76; /*0x1000e2c1*/
*(_DWORD *)(a3[6] + 4 * v47++) += (v16 * (__int64)dword_10222780[v48++]) >> 15; /*0x1000e2cd*/
}
while ( v48 < v49 ); /*0x1000e2d8*/
v17 = v69; /*0x1000e2da*/
i = v70; /*0x1000e2de*/
v7 = v68; /*0x1000e2e2*/
break;
case 2: /*0x1000e1ab*/
if ( v76 == 0 ) /*0x1000e1bc*/
{
if ( v71 == 0 ) /*0x1000e4d9*/
goto LABEL_86; /*0x1000e4d9*/
goto LABEL_82; /*0x1000e4d9*/
}
v41 = v73; /*0x1000e1c2*/
v69 = v17; /*0x1000e1c6*/
v70 = i; /*0x1000e1ca*/
v42 = 0; /*0x1000e1d0*/
v68 = v7; /*0x1000e1d2*/
do /*0x1000e207*/
{
v43 = v76; /*0x1000e1f0*/
*(_DWORD *)(a3[7] + 4 * v41++) += (v16 * (__int64)dword_10222780[v42++]) >> 15; /*0x1000e1fc*/
}
while ( v42 < v43 ); /*0x1000e207*/
v17 = v69; /*0x1000e209*/
i = v70; /*0x1000e20d*/
v7 = v68; /*0x1000e211*/
break;
case 3: /*0x1000e1ab*/
if ( v76 == 0 ) /*0x1000e229*/
{
if ( v71 == 0 ) /*0x1000e4ea*/
goto LABEL_86; /*0x1000e4ea*/
goto LABEL_82; /*0x1000e4ea*/
}
v44 = v73; /*0x1000e22f*/
v69 = v17; /*0x1000e233*/
v70 = i; /*0x1000e237*/
v45 = 0; /*0x1000e23d*/
v68 = v7; /*0x1000e23f*/
do /*0x1000e274*/
{
v46 = v76; /*0x1000e25d*/
*(_DWORD *)(a3[8] + 4 * v44++) += (v16 * (__int64)dword_10222780[v45++]) >> 15; /*0x1000e269*/
}
while ( v45 < v46 ); /*0x1000e274*/
v17 = v69; /*0x1000e276*/
i = v70; /*0x1000e27a*/
v7 = v68; /*0x1000e27e*/
break;
default:
break; /*0x1000e1ab*/
}
}
else
{
if ( v76 == 0 ) /*0x1000e50c*/
{
if ( v71 == 0 ) /*0x1000e56c*/
goto LABEL_86; /*0x1000e56c*/
goto LABEL_82; /*0x1000e56c*/
}
v63 = v73; /*0x1000e50e*/
v69 = v17; /*0x1000e512*/
v70 = i; /*0x1000e516*/
v64 = 0; /*0x1000e51c*/
v68 = v7; /*0x1000e51e*/
do /*0x1000e553*/
{
v65 = v76; /*0x1000e53c*/
*(_DWORD *)(a3[5] + 4 * v63++) += (v16 * (__int64)dword_10222780[v64++]) >> 15; /*0x1000e548*/
}
while ( v64 < v65 ); /*0x1000e553*/
v17 = v69; /*0x1000e555*/
i = v70; /*0x1000e559*/
v7 = v68; /*0x1000e55d*/
}
}
}
else
{
if ( v76 == 0 ) /*0x1000e2f1*/
{
if ( v71 == 0 ) /*0x1000e57d*/
goto LABEL_86; /*0x1000e57d*/
goto LABEL_82; /*0x1000e57d*/
}
v50 = v73; /*0x1000e2f7*/
v69 = v17; /*0x1000e2fb*/
v72 = v16; /*0x1000e2ff*/
v70 = i; /*0x1000e307*/
v68 = v7; /*0x1000e30b*/
for ( k = 0; k < v76; ++k ) /*0x1000e311*/
{
v52 = (v72 * dword_10222580[k]) >> 15; /*0x1000e339*/
*(_DWORD *)(*a3 + 4 * v50) += (((v72 * dword_10222680[k]) >> 15) * (__int64)dword_10222880[k]) >> 15; /*0x1000e344*/
v53 = v52 * (__int64)dword_10222980[k]; /*0x1000e34e*/
*(_DWORD *)(a3[1] + 4 * v50++) += v53 >> 15; /*0x1000e35e*/
}
v17 = v69; /*0x1000e36c*/
i = v70; /*0x1000e370*/
v7 = v68; /*0x1000e374*/
}
}
if ( v71 == 0 ) /*0x1000e37e*/
goto LABEL_86; /*0x1000e37e*/
LABEL_82:
if ( v76 == 0 ) /*0x1000e386*/
{
if ( v17 == 0 ) /*0x1000e58a*/
goto LABEL_91; /*0x1000e58a*/
goto LABEL_87; /*0x1000e58a*/
}
v54 = v73; /*0x1000e38c*/
v69 = v17; /*0x1000e390*/
v70 = i; /*0x1000e394*/
v68 = v7; /*0x1000e39c*/
v55 = v71; /*0x1000e3a0*/
v56 = 0; /*0x1000e3a4*/
do /*0x1000e3c9*/
{
v57 = dword_10222780[v56++] * (__int64)v55; /*0x1000e3ab*/
HIDWORD(v57) = v57 >> 15; /*0x1000e3bb*/
LODWORD(v57) = v76; /*0x1000e3bd*/
*(_DWORD *)(a3[2] + 4 * v54++) += HIDWORD(v57); /*0x1000e3c1*/
}
while ( v56 < (unsigned int)v57 ); /*0x1000e3c9*/
v17 = v69; /*0x1000e3cb*/
i = v70; /*0x1000e3cf*/
v7 = v68; /*0x1000e3d3*/
LABEL_86:
if ( v17 == 0 ) /*0x1000e3d9*/
goto LABEL_91; /*0x1000e3d9*/
LABEL_87:
if ( v76 != 0 ) /*0x1000e3e5*/
{
v58 = v73; /*0x1000e3eb*/
v70 = i; /*0x1000e3ef*/
v68 = v7; /*0x1000e3f3*/
v59 = 0; /*0x1000e3f7*/
do /*0x1000e464*/
{
v60 = (v17 * dword_10222880[v59]) >> 15; /*0x1000e407*/
v61 = (v17 * dword_10222980[v59]) >> 15; /*0x1000e414*/
dword_10222880[v59] = v60; /*0x1000e417*/
dword_10222980[v59] = v61; /*0x1000e41e*/
*(_DWORD *)(a3[3] + 4 * v58) += (dword_10222680[v59] * (__int64)v60) >> 15; /*0x1000e437*/
v62 = dword_10222580[v59] * (__int64)dword_10222980[v59]; /*0x1000e442*/
++v59; /*0x1000e44c*/
HIDWORD(v62) = v62 >> 15; /*0x1000e455*/
LODWORD(v62) = v76; /*0x1000e457*/
*(_DWORD *)(a3[4] + 4 * v58++) += HIDWORD(v62); /*0x1000e45b*/
}
while ( v59 < (unsigned int)v62 ); /*0x1000e464*/
i = v70; /*0x1000e466*/
v7 = v68; /*0x1000e46a*/
}
LABEL_91:
v7 += 196; /*0x1000e46e*/
}
v3 = v74; /*0x1000e488*/
this = v75; /*0x1000e48c*/
v4 = v76 + v73; /*0x1000e490*/
}
while ( v74 != 0 ); /*0x1000ddb5*/
}
}

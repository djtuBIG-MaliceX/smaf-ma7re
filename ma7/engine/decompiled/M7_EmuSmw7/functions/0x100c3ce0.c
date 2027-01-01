// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3CE0
// address: 0x100c3ce0
// end: 0x100c427b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100C3CE0(unsigned __int8 *a1, int a2)
{
unsigned __int8 v2; // al
int v3; // ecx
int v4; // eax
int v5; // eax
int v6; // ebp
int v7; // ebx
char *v8; // edi
unsigned int v9; // ecx
unsigned __int64 v10; // rax
bool v11; // zf
int v12; // ecx
bool v13; // cc
int v14; // eax
int v15; // eax
unsigned __int8 *v16; // esi
int v17; // edx
char v18; // bl
char *v19; // ebp
unsigned int v20; // ebx
__int16 *v21; // edi
unsigned int v22; // edx
int v23; // ecx
bool v24; // cc
int v25; // eax
unsigned int v26; // ecx
int v27; // ebx
unsigned __int8 *v28; // edi
unsigned int v29; // eax
unsigned __int8 v30; // dl
int v31; // esi
_BYTE *v32; // ecx
int v33; // ebp
int v34; // esi
char *v35; // ebx
unsigned __int8 *v36; // edi
int v37; // eax
unsigned int v38; // ecx
unsigned int v39; // eax
bool v40; // zf
int v41; // ecx
bool v42; // cc
int v43; // eax
int v44; // ecx
int v45; // eax
unsigned int v47; // [esp+8h] [ebp-20h]
unsigned int v48; // [esp+8h] [ebp-20h]
unsigned int v49; // [esp+8h] [ebp-20h]
unsigned int v50; // [esp+Ch] [ebp-1Ch]
int v51; // [esp+10h] [ebp-18h]
_BYTE *v52; // [esp+10h] [ebp-18h]
int v53; // [esp+14h] [ebp-14h]
int v54; // [esp+14h] [ebp-14h]
unsigned __int8 *v55; // [esp+18h] [ebp-10h]
int v56; // [esp+18h] [ebp-10h]
int v57; // [esp+1Ch] [ebp-Ch]
unsigned int v58; // [esp+1Ch] [ebp-Ch]
char *v59; // [esp+20h] [ebp-8h]
unsigned int v60; // [esp+20h] [ebp-8h]
int v61; // [esp+24h] [ebp-4h]
int v62; // [esp+24h] [ebp-4h]

v50 = 0; /*0x100c3cef*/
if ( *a1 == 0 ) /*0x100c3cf3*/
return 0; /*0x100c3cf3*/
v2 = byte_107746B0; /*0x100c3cf9*/
v3 = a1[2]; /*0x100c3d00*/
if ( (unsigned __int8)byte_107746B0 >= 6u ) /*0x100c3d04*/
{
v2 = 4; /*0x100c3d06*/
byte_107746B0 = 4; /*0x100c3d08*/
}
if ( byte_107751CE == 1 ) /*0x100c3d1b*/
{
v4 = word_104072FC[3 * v2]; /*0x100c3d20*/
}
else if ( byte_107751CE == byte_107751AC ) /*0x100c3d30*/
{
v4 = word_10407300[3 * v2]; /*0x100c3d35*/
}
else
{
v4 = word_104072FE[3 * v2]; /*0x100c3d42*/
}
v51 = v4; /*0x100c3d4c*/
if ( v3 != 0 && (v3 != 1 || a1[4] != 0) ) /*0x100c3d60*/
{
v5 = dword_107751C8 + v4; /*0x100c3d6c*/
if ( v5 < -8192 ) /*0x100c3d73*/
{
v13 = v5 <= 0x1FFF; /*0x100c3d7e*/
LOWORD(v5) = -8192; /*0x100c3d83*/
if ( v13 ) /*0x100c3d88*/
{
LABEL_17:
*(_BYTE *)(a2 + 16) = 0; /*0x100c3d8f*/
*(_WORD *)(a2 + 18) = v5; /*0x100c3d9e*/
v47 = 1; /*0x100c3da2*/
v55 = a1 + 4; /*0x100c3daf*/
v61 = v3; /*0x100c3db3*/
while ( 1 ) /*0x100c3dce*/
{
v6 = 127 * *((_DWORD *)v55 + 1); /*0x100c3dce*/
v7 = (unsigned __int8)byte_10407138[18 * *v55]; /*0x100c3dd4*/
v59 = &byte_10407138[18 * *v55]; /*0x100c3de5*/
v53 = v55[8]; /*0x100c3de9*/
if ( *v59 == 0 ) /*0x100c3ded*/
goto LABEL_50; /*0x100c3ded*/
v8 = &byte_10407138[18 * *v55 + 4]; /*0x100c3df5*/
v57 = (unsigned __int8)byte_10407138[18 * *v55]; /*0x100c3df8*/
do /*0x100c3ea8*/
{
v9 = *a1; /*0x100c3e08*/
LODWORD(v10) = v6 + (unsigned __int8)*(v8 - 2); /*0x100c3e0b*/
v11 = v9 == 1; /*0x100c3e0d*/
if ( v9 > 1 ) /*0x100c3e10*/
{
if ( v9 <= 0x80 ) /*0x100c3e18*/
{
HIDWORD(v10) = (unsigned int)(v10 * dword_10407364[v9]) >> 15; /*0x100c3e24*/
goto LABEL_28; /*0x100c3e27*/
}
v11 = v9 == 1; /*0x100c3e29*/
}
if ( !v11 ) /*0x100c3e2c*/
{
HIDWORD(v10) = 0; /*0x100c3e2e*/
if ( v9 <= 0x80 ) /*0x100c3e36*/
goto LABEL_30; /*0x100c3e36*/
LODWORD(v10) = v10 / *a1; /*0x100c3e38*/
}
HIDWORD(v10) = v10; /*0x100c3e3a*/
LABEL_28:
if ( HIDWORD(v10) > 0x7F ) /*0x100c3e3f*/
HIDWORD(v10) = 127; /*0x100c3e41*/
LABEL_30:
v12 = v51 + v53 * *(__int16 *)v8; /*0x100c3e46*/
v13 = v12 <= 69300; /*0x100c3e5a*/
if ( v12 < -69300 ) /*0x100c3e58*/
v12 = -69300; /*0x100c3e68*/
if ( !v13 ) /*0x100c3e6d*/
v12 = 69300; /*0x100c3e6f*/
if ( sub_100C3C60(a1: v47, a2: SHIDWORD(v10), a3: v12, a4: a2) == 0 ) /*0x100c3e83*/
++v47; /*0x100c3e85*/
if ( *v55 == 0 ) /*0x100c3e90*/
dword_107751C8 = 0; /*0x100c3e92*/
v8 += 4; /*0x100c3ea0*/
--v57; /*0x100c3ea4*/
}
while ( v57 != 0 ); /*0x100c3ea8*/
if ( v7 != 0 ) /*0x100c3eb0*/
{
v14 = v53 * *(__int16 *)&v59[4 * v7]; /*0x100c3eba*/
if ( v14 < -69300 ) /*0x100c3ec4*/
{
v13 = v14 <= 69300; /*0x100c3ecf*/
v14 = -69300; /*0x100c3ed4*/
if ( !v13 ) /*0x100c3ed9*/
goto LABEL_44; /*0x100c3ed9*/
}
else
{
if ( v14 <= 69300 ) /*0x100c3ecb*/
goto LABEL_45; /*0x100c3ecb*/
LABEL_44:
v14 = 69300; /*0x100c3edb*/
}
LABEL_45:
v15 = dword_107751C8 + v14; /*0x100c3ee0*/
if ( v15 < -69300 ) /*0x100c3eed*/
{
dword_107751C8 = -69300; /*0x100c3f02*/
}
else if ( v15 > 69300 ) /*0x100c3ef4*/
{
dword_107751C8 = 69300; /*0x100c3f0e*/
}
else
{
dword_107751C8 = v15; /*0x100c3ef6*/
}
}
LABEL_50:
v11 = v61 == 1; /*0x100c3f18*/
v55 += 12; /*0x100c3f24*/
--v61; /*0x100c3f28*/
if ( v11 ) /*0x100c3f2c*/
{
v16 = a1; /*0x100c3f39*/
v17 = a2; /*0x100c3f3d*/
v18 = v47; /*0x100c3f41*/
if ( v47 < 0x7F && *(_BYTE *)(a2 + 4 * v47 + 12) != 127 ) /*0x100c3f4a*/
{
sub_100C3C60(a1: v47, a2: 127, a3: v51, a4: a2); /*0x100c3f5b*/
v17 = a2; /*0x100c3f60*/
v16 = a1; /*0x100c3f62*/
v18 = v47 + 1; /*0x100c3f66*/
}
*(_BYTE *)(v17 + 15) = v18; /*0x100c3f67*/
goto LABEL_71; /*0x100c3f6a*/
}
}
}
}
else if ( v5 <= 0x1FFF ) /*0x100c3d7a*/
{
goto LABEL_17; /*0x100c3d7a*/
}
LOWORD(v5) = 0x1FFF; /*0x100c3d8a*/
goto LABEL_17; /*0x100c3d8a*/
}
if ( a1[4] == 0 ) /*0x100c3f74*/
dword_107751C8 = 0; /*0x100c3f76*/
if ( a1[1] > 0xCu ) /*0x100c3f80*/
a1[1] = 0; /*0x100c3f82*/
v19 = &byte_104071B8[18 * a1[1]]; /*0x100c3f94*/
v20 = 0; /*0x100c3f9b*/
v48 = 0; /*0x100c3f9f*/
if ( *v19 != 0 ) /*0x100c3fa3*/
{
v21 = (__int16 *)(v19 + 4); /*0x100c3fa5*/
do /*0x100c4006*/
{
v22 = *((unsigned __int8 *)v21 - 2); /*0x100c3fb0*/
if ( v22 > 0x7F ) /*0x100c3fb7*/
v22 = 127; /*0x100c3fb9*/
v23 = v51 + *v21; /*0x100c3fc1*/
v24 = v23 <= 69300; /*0x100c3fcd*/
if ( v23 < -69300 ) /*0x100c3fcb*/
v23 = -69300; /*0x100c3fdb*/
if ( !v24 ) /*0x100c3fe0*/
v23 = 69300; /*0x100c3fe2*/
if ( sub_100C3C60(a1: v48, a2: v22, a3: v23, a4: a2) == 0 ) /*0x100c3ff6*/
++v48; /*0x100c3ff8*/
++v20; /*0x100c4000*/
v21 += 2; /*0x100c4001*/
}
while ( v20 < (unsigned __int8)*v19 ); /*0x100c4006*/
}
v16 = a1; /*0x100c4010*/
*(_BYTE *)(a2 + 15) = v48; /*0x100c4014*/
v17 = a2; /*0x100c4017*/
LABEL_71:
v25 = word_107751CC + 96; /*0x100c4019*/
v26 = v16[1540]; /*0x100c4023*/
v58 = v26; /*0x100c402a*/
if ( v25 < 0 ) /*0x100c402e*/
{
if ( v25 <= 127 ) /*0x100c4084*/
{
LOWORD(v25) = 0; /*0x100c4086*/
goto LABEL_74; /*0x100c4088*/
}
}
else if ( v25 <= 127 ) /*0x100c4033*/
{
LABEL_74:
v27 = 1; /*0x100c403a*/
*(_BYTE *)(v17 + 530) = 0; /*0x100c4041*/
*(_WORD *)(v17 + 532) = v25; /*0x100c4048*/
v49 = 1; /*0x100c404f*/
if ( v26 == 0 ) /*0x100c4053*/
{
LABEL_125:
if ( *(_BYTE *)(v17 + 4 * v27 + 526) != 127 ) /*0x100c4239*/
{
v45 = word_107751CC + 96; /*0x100c4242*/
if ( v45 < 0 ) /*0x100c4245*/
{
LOWORD(v45) = 0; /*0x100c4277*/
}
else if ( v45 > 127 ) /*0x100c424a*/
{
LOWORD(v45) = 127; /*0x100c424c*/
}
*(_BYTE *)(v17 + 4 * v27 + 530) = 127; /*0x100c4251*/
*(_WORD *)(v17 + 4 * v27 + 532) = v45; /*0x100c4259*/
LOBYTE(v27) = v27 + 1; /*0x100c4261*/
}
goto LABEL_130; /*0x100c4261*/
}
v56 = 1; /*0x100c405f*/
v52 = v16 + 1544; /*0x100c4063*/
v60 = v26; /*0x100c4067*/
v28 = v16 + 1544; /*0x100c406b*/
v29 = 1; /*0x100c406d*/
do /*0x100c421e*/
{
v30 = *v28; /*0x100c4070*/
if ( *v28 == 3 ) /*0x100c4075*/
{
v31 = 1; /*0x100c408e*/
if ( v50 > 1 ) /*0x100c4095*/
{
--v50; /*0x100c409a*/
goto LABEL_123; /*0x100c409e*/
}
v50 = 1; /*0x100c40a9*/
if ( v29 < v58 ) /*0x100c40ad*/
{
v32 = v28 + 12; /*0x100c40af*/
do /*0x100c40be*/
{
if ( *v32 != 3 ) /*0x100c40b5*/
break; /*0x100c40b5*/
++v31; /*0x100c40b7*/
++v29; /*0x100c40b8*/
v32 += 12; /*0x100c40b9*/
}
while ( v29 < v58 ); /*0x100c40be*/
v50 = v31; /*0x100c40c0*/
}
}
else
{
v50 = 0; /*0x100c4077*/
}
v33 = 127 * *((_DWORD *)v28 + 1); /*0x100c40ca*/
v34 = (unsigned __int8)byte_10407290[18 * v30]; /*0x100c40d0*/
v35 = &byte_10407290[18 * v30]; /*0x100c40de*/
v54 = v28[8]; /*0x100c40e5*/
if ( *v35 != 0 ) /*0x100c40e9*/
{
v36 = (unsigned __int8 *)(v35 + 2); /*0x100c40ef*/
v62 = (unsigned __int8)byte_10407290[18 * v30]; /*0x100c40f2*/
while ( 1 ) /*0x100c40fd*/
{
v37 = *v36; /*0x100c40fd*/
if ( *v52 == 3 ) /*0x100c4100*/
v37 *= v50; /*0x100c4102*/
v38 = *a1; /*0x100c410b*/
v39 = v33 + v37; /*0x100c410e*/
v40 = v38 == 1; /*0x100c4110*/
if ( v38 > 1 ) /*0x100c4113*/
{
if ( v38 <= 0x80 ) /*0x100c411b*/
{
v39 = (v39 * dword_10407364[v38]) >> 15; /*0x100c412a*/
goto LABEL_94; /*0x100c412a*/
}
v40 = v38 == 1; /*0x100c4149*/
}
if ( v40 ) /*0x100c414c*/
goto LABEL_94; /*0x100c414c*/
if ( v38 > 0x80 ) /*0x100c4154*/
{
v39 /= v38; /*0x100c4158*/
LABEL_94:
if ( v39 > 0x7F ) /*0x100c412f*/
v39 = 127; /*0x100c4131*/
goto LABEL_96; /*0x100c4131*/
}
v39 = 0; /*0x100c415c*/
LABEL_96:
v41 = v54 * *((__int16 *)v36 + 1); /*0x100c4136*/
v42 = v41 <= 99; /*0x100c4144*/
if ( v41 < -99 ) /*0x100c4142*/
v41 = -99; /*0x100c4163*/
if ( !v42 ) /*0x100c4168*/
v41 = 99; /*0x100c416a*/
if ( sub_100C3BD0(a1: v49, a2: v39, a3: a2, a4: v41) == 0 ) /*0x100c4184*/
++v49; /*0x100c4186*/
if ( *v52 == 0 ) /*0x100c4191*/
word_107751CC = 0; /*0x100c4193*/
v36 += 4; /*0x100c41a0*/
if ( --v62 == 0 ) /*0x100c41a8*/
{
if ( v34 == 0 ) /*0x100c41b0*/
break; /*0x100c41b0*/
v43 = v54 * *(__int16 *)&v35[4 * v34]; /*0x100c41b6*/
if ( v43 < -99 ) /*0x100c41be*/
{
v13 = v43 <= 99; /*0x100c41c7*/
v43 = -99; /*0x100c41ca*/
if ( v13 ) /*0x100c41cf*/
goto LABEL_117; /*0x100c41cf*/
}
else if ( v43 <= 99 ) /*0x100c41c3*/
{
LABEL_117:
v44 = v43 + word_107751CC; /*0x100c41d6*/
if ( v44 < -99 ) /*0x100c41e2*/
{
v13 = v44 <= 99; /*0x100c41eb*/
LOWORD(v44) = -99; /*0x100c41ee*/
if ( v13 ) /*0x100c41f3*/
goto LABEL_122; /*0x100c41f3*/
}
else if ( v44 <= 99 ) /*0x100c41e7*/
{
LABEL_122:
word_107751CC = v44; /*0x100c41fa*/
break; /*0x100c41fa*/
}
LOWORD(v44) = 99; /*0x100c41f5*/
goto LABEL_122; /*0x100c41f5*/
}
v43 = 99; /*0x100c41d1*/
goto LABEL_117; /*0x100c41d1*/
}
}
}
LABEL_123:
v29 = v56 + 1; /*0x100c4201*/
v28 = v52 + 12; /*0x100c420e*/
v11 = v60 == 1; /*0x100c4211*/
++v56; /*0x100c4212*/
v52 += 12; /*0x100c4216*/
--v60; /*0x100c421a*/
}
while ( !v11 ); /*0x100c421e*/
v27 = v49; /*0x100c4224*/
v17 = a2; /*0x100c422b*/
if ( v49 < 0x7F ) /*0x100c422f*/
goto LABEL_125; /*0x100c422f*/
LABEL_130:
*(_BYTE *)(v17 + 528) = v27; /*0x100c4262*/
return 0; /*0x100c426a*/
}
LOWORD(v25) = 127; /*0x100c4035*/
goto LABEL_74; /*0x100c4035*/
}

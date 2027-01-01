// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10188630
// address: 0x10188630
// end: 0x10188f69
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10188630@<eax>(int a1@<eax>)
{
int result; // eax
char *v2; // ebx
int v3; // esi
unsigned int v4; // edi
char *v5; // ebp
int v6; // ebx
char v7; // al
__int16 v8; // ax
__int16 v9; // ax
bool v10; // zf
int v11; // esi
char *v12; // ebx
int v13; // esi
unsigned int v14; // edi
char *v15; // ebp
char v16; // al
int v17; // ebx
__int16 v18; // ax
int v19; // ecx
__int16 v20; // ax
int v21; // edi
unsigned int v22; // ecx
int v23; // esi
int v24; // eax
unsigned int i; // eax
int v26; // ecx
unsigned int j; // eax
char *v28; // ebx
int v29; // esi
int v30; // edi
char *v31; // ebp
_WORD *v32; // ebx
char v33; // cl
__int16 v34; // ax
int v35; // ecx
__int16 v36; // ax
__int16 v37; // ax
int v38; // [esp-24h] [ebp-5Ch]
_BYTE v39[4]; // [esp+10h] [ebp-28h] BYREF
int v40; // [esp+14h] [ebp-24h]
int v41; // [esp+18h] [ebp-20h]
int v42; // [esp+1Ch] [ebp-1Ch]
int v43; // [esp+20h] [ebp-18h]
char v44; // [esp+24h] [ebp-14h] BYREF
char v45; // [esp+25h] [ebp-13h]
char v46; // [esp+26h] [ebp-12h] BYREF
char v47; // [esp+27h] [ebp-11h]
char v48; // [esp+2Ch] [ebp-Ch]
char v49; // [esp+2Dh] [ebp-Bh]
char v50; // [esp+2Eh] [ebp-Ah]
char v51; // [esp+2Fh] [ebp-9h]
char v52; // [esp+30h] [ebp-8h]
char v53; // [esp+31h] [ebp-7h]
char v54; // [esp+32h] [ebp-6h]
char v55; // [esp+33h] [ebp-5h]
char v56; // [esp+34h] [ebp-4h]
char v57; // [esp+35h] [ebp-3h]

v39[0] = 0x80; /*0x1018863b*/
v39[1] = 0; /*0x10188640*/
if ( a1 != 0 ) /*0x10188644*/
{
if ( a1 != 4 ) /*0x1018864d*/
{
if ( a1 == 0xFFFF ) /*0x10188658*/
{
result = sub_10165EA0(a1: 0x2F9u, a2: 0x2F9u); /*0x10188678*/
if ( result >= 0 ) /*0x10188682*/
{
result = sub_10165EA0(a1: 0x2FCu, a2: 0x2FCu); /*0x10188692*/
if ( result >= 0 ) /*0x1018869c*/
{
sub_100062D0(dwMilliseconds: 7u); /*0x101886a4*/
result = sub_10166060(a1: 0x29Eu, a2: 0x2F6u); /*0x101886b3*/
if ( result >= 0 ) /*0x101886bd*/
{
result = sub_10165AF0(a1: 670, a2: (int)&unk_105ACC80, a3: 0xCu); /*0x101886cf*/
if ( result >= 0 ) /*0x101886d9*/
{
result = sub_10165D70(a1: 0x2A0u, a2: 0x2F6u); /*0x101886e9*/
if ( result >= 0 ) /*0x101886f3*/
{
result = sub_10166060(a1: 0, a2: 0); /*0x101886fb*/
v40 = result; /*0x10188705*/
if ( result >= 0 ) /*0x10188709*/
{
sub_10165C60(a1: 761, a2: (int)v39, a3: 2u); /*0x1018871b*/
sub_10165C60(a1: 764, a2: (int)v39, a3: 2u); /*0x1018872c*/
if ( dword_10A10A38 == 0 ) /*0x1018873b*/
{
v41 = 0; /*0x10188741*/
v2 = (char *)&unk_10A10AB0; /*0x10188745*/
v3 = 0; /*0x1018874a*/
v4 = 654; /*0x1018874c*/
v5 = (char *)&unk_10A0FFC8; /*0x10188751*/
v42 = (int)&unk_10A10AB0; /*0x10188756*/
v43 = 4; /*0x1018875a*/
do /*0x10188869*/
{
if ( sub_10272F90(a1: v2) == 4 && sub_1020E6D0(a1: v2) != 0 ) /*0x1018877f*/
{
v6 = *(_DWORD *)(v41 + dword_10A10940 + 4); /*0x1018878f*/
v7 = v5[1]; /*0x10188796*/
v45 = *v5; /*0x1018879b*/
v47 = v45; /*0x1018879f*/
v44 = v7; /*0x101887b2*/
v46 = v7; /*0x101887b6*/
sub_10165C60(a1: 643 - v3, a2: (int)&v44, a3: 2u); /*0x101887ba*/
sub_10165C60(a1: 650 - v3, a2: (int)&v46, a3: 2u); /*0x101887ce*/
v8 = 16 * *(_WORD *)(v6 + 46); /*0x101887d9*/
v45 = 16 * *(_BYTE *)(v6 + 46); /*0x101887dd*/
v44 = HIBYTE(v8); /*0x101887ea*/
v9 = 16 * *(_WORD *)(v6 + 96); /*0x101887f2*/
v47 = 16 * *(_BYTE *)(v6 + 96); /*0x101887fa*/
v38 = dword_10784B28[2 * v3]; /*0x1018880b*/
v46 = HIBYTE(v9); /*0x1018880c*/
sub_10165C60(a1: v38, a2: (int)&v44, a3: 2u); /*0x10188810*/
sub_10165C60(a1: dword_10784B2C[2 * v3], a2: (int)&v46, a3: 2u); /*0x10188824*/
sub_10165EA0(a1: v4, a2: v4 + 1); /*0x1018882e*/
sub_10165EA0(a1: v4 + 8, a2: v4 + 9); /*0x1018883b*/
v2 = (char *)v42; /*0x10188840*/
}
v41 += 24; /*0x10188847*/
v2 += 176; /*0x10188850*/
++v3; /*0x10188856*/
v5 += 472; /*0x10188857*/
v4 += 2; /*0x1018885d*/
v10 = v43 == 1; /*0x10188860*/
v42 = (int)v2; /*0x10188861*/
--v43; /*0x10188865*/
}
while ( !v10 ); /*0x10188869*/
}
dword_10A109D4 = dword_10A0F798; /*0x10188877*/
return v40; /*0x1018887c*/
}
}
}
}
}
}
}
else
{
v40 = -2; /*0x1018865c*/
return -2; /*0x10188664*/
}
return result; /*0x1018866d*/
}
result = sub_10165EA0(a1: 0x2F9u, a2: 0x2F9u); /*0x1018888f*/
if ( result < 0 ) /*0x10188899*/
return result; /*0x10188899*/
result = sub_10165EA0(a1: 0x2FCu, a2: 0x2FCu); /*0x101888a9*/
if ( result < 0 ) /*0x101888b3*/
return result; /*0x101888b3*/
sub_100062D0(dwMilliseconds: 6u); /*0x101888bb*/
v11 = sub_10166060(a1: 0x29Eu, a2: 0x2F6u); /*0x101888cf*/
if ( v11 < 0 ) /*0x101888d6*/
{
LABEL_53:
sub_10165C60(a1: 761, a2: (int)v39, a3: 2u); /*0x10188bd4*/
sub_10165C60(a1: 764, a2: (int)v39, a3: 2u); /*0x10188bf1*/
return v11; /*0x10188c02*/
}
if ( (_BYTE)dword_10A109D8 != 0 ) /*0x10188912*/
{
if ( dword_10A109DC != 0 ) /*0x10188973*/
result = sub_10165AF0(a1: 670, a2: (int)&unk_105AB220, a3: 0x216u); /*0x10188986*/
else
result = sub_10165AF0(a1: 670, a2: (int)&unk_105AB008, a3: 0x216u); /*0x1018897a*/
if ( result < 0 ) /*0x10188990*/
return result; /*0x10188990*/
if ( BYTE1(dword_10A109D8) != 0 ) /*0x1018899f*/
{
if ( BYTE1(dword_10A109D8) == 2 ) /*0x101889a4*/
result = sub_10165C60(a1: 670, a2: (int)byte_10A1A990, a3: 0xB2u); /*0x101889b0*/
}
else
{
result = sub_10165C60(a1: 670, a2: (int)&unk_105A9928, a3: 0xB2u); /*0x101889c1*/
}
if ( result < 0 ) /*0x101889cb*/
return result; /*0x101889cb*/
}
else
{
result = sub_10165AF0(a1: 670, a2: (int)&unk_105AADF0, a3: 0x216u); /*0x1018891e*/
if ( result < 0 ) /*0x10188928*/
return result; /*0x10188928*/
if ( BYTE1(dword_10A109D8) != 0 ) /*0x10188937*/
{
if ( BYTE1(dword_10A109D8) == 2 ) /*0x1018893c*/
result = sub_10165C60(a1: 670, a2: (int)byte_10A1A990, a3: 0xB2u); /*0x10188948*/
}
else
{
result = sub_10165C60(a1: 670, a2: (int)&unk_105AB7B0, a3: 0xB2u); /*0x10188959*/
}
if ( result < 0 ) /*0x10188963*/
return result; /*0x10188963*/
}
v11 = sub_10166060(a1: 0, a2: 0); /*0x101889db*/
if ( v11 < 0 ) /*0x101889e1*/
goto LABEL_53; /*0x101889e1*/
result = sub_10165C60(a1: 761, a2: (int)v39, a3: 2u); /*0x101889f1*/
if ( result >= 0 ) /*0x101889fb*/
{
result = sub_10165C60(a1: 764, a2: (int)v39, a3: 2u); /*0x10188a0d*/
v40 = result; /*0x10188a17*/
if ( result >= 0 ) /*0x10188a1b*/
{
if ( dword_10A10A38 == 0 ) /*0x10188a27*/
{
v41 = 0; /*0x10188a2d*/
v12 = (char *)&unk_10A10AB0; /*0x10188a31*/
v13 = 0; /*0x10188a36*/
v14 = 654; /*0x10188a38*/
v15 = (char *)&unk_10A0FFCA; /*0x10188a3d*/
v43 = (int)&unk_10A10AB0; /*0x10188a42*/
v42 = 4; /*0x10188a46*/
do /*0x10188b57*/
{
if ( sub_10272F90(a1: v12) == 4 && sub_1020E6D0(a1: v12) != 0 ) /*0x10188a6d*/
{
v16 = v15[1]; /*0x10188a79*/
v17 = *(_DWORD *)(v41 + dword_10A10940 + 4); /*0x10188a82*/
v45 = *v15; /*0x10188a89*/
v47 = v45; /*0x10188a8d*/
v44 = v16; /*0x10188a91*/
v46 = v16; /*0x10188a95*/
sub_10165C60(a1: 643 - v13, a2: (int)&v44, a3: 2u); /*0x10188aa8*/
sub_10165C60(a1: 650 - v13, a2: (int)&v46, a3: 2u); /*0x10188abc*/
v18 = 16 * *(_WORD *)(v17 + 46); /*0x10188ac7*/
v45 = 16 * *(_BYTE *)(v17 + 46); /*0x10188acb*/
v44 = HIBYTE(v18); /*0x10188ad8*/
v19 = dword_10784B28[2 * v13]; /*0x10188ae0*/
v20 = 16 * *(_WORD *)(v17 + 96); /*0x10188ae7*/
v47 = 16 * *(_BYTE *)(v17 + 96); /*0x10188aeb*/
v46 = HIBYTE(v20); /*0x10188afa*/
sub_10165C60(a1: v19, a2: (int)&v44, a3: 2u); /*0x10188afe*/
sub_10165C60(a1: dword_10784B2C[2 * v13], a2: (int)&v46, a3: 2u); /*0x10188b12*/
sub_10165EA0(a1: v14, a2: v14 + 1); /*0x10188b1c*/
sub_10165EA0(a1: v14 + 8, a2: v14 + 9); /*0x10188b29*/
v12 = (char *)v43; /*0x10188b2e*/
}
v41 += 24; /*0x10188b35*/
v12 += 176; /*0x10188b3e*/
++v13; /*0x10188b44*/
v15 += 472; /*0x10188b45*/
v14 += 2; /*0x10188b4b*/
v10 = v42 == 1; /*0x10188b4e*/
v43 = (int)v12; /*0x10188b4f*/
--v42; /*0x10188b53*/
}
while ( !v10 ); /*0x10188b57*/
}
dword_10A109D4 = dword_10A0F798; /*0x10188b6a*/
return v40; /*0x10188b63*/
}
}
}
else
{
if ( dword_10A109D4 != 0 ) /*0x10188b7b*/
{
result = sub_10165EA0(a1: 0x2F9u, a2: 0x2F9u); /*0x10188b8b*/
if ( result < 0 ) /*0x10188b95*/
return result; /*0x10188b95*/
result = sub_10165EA0(a1: 0x2FCu, a2: 0x2FCu); /*0x10188ba5*/
if ( result < 0 ) /*0x10188baf*/
return result; /*0x10188baf*/
sub_10165EA0(a1: 0x29Eu, a2: 0x2A6u); /*0x10188bbf*/
v11 = sub_10165F90(); /*0x10188bcb*/
if ( v11 < 0 ) /*0x10188bd2*/
goto LABEL_53; /*0x10188bd2*/
v11 = sub_10166060(a1: 0x29Eu, a2: 0x2F6u); /*0x10188c12*/
if ( v11 < 0 ) /*0x10188c19*/
goto LABEL_53; /*0x10188c19*/
result = sub_10165AF0(a1: 670, a2: (int)&unk_105AB4F4, a3: 0x36u); /*0x10188c2b*/
if ( result < 0 ) /*0x10188c35*/
return result; /*0x10188c35*/
result = sub_10165AF0(a1: 679, a2: (int)&unk_105AB530, a3: 0x1E0u); /*0x10188c4a*/
if ( result < 0 ) /*0x10188c54*/
return result; /*0x10188c54*/
result = sub_10165C60(a1: 679, a2: (int)&unk_105AB710, a3: 0xA0u); /*0x10188c69*/
if ( result < 0 ) /*0x10188c73*/
return result; /*0x10188c73*/
v11 = sub_10166060(a1: 0, a2: 0); /*0x10188c80*/
if ( v11 < 0 ) /*0x10188c87*/
goto LABEL_53; /*0x10188c87*/
dword_10A109D4 = dword_10A0F798; /*0x10188cbe*/
}
if ( dword_10A10A38 != 0 ) /*0x10188cca*/
{
for ( i = 0; i < 4; ++i ) /*0x10188d0b*/
{
*(&v44 + 2 * i) = 0; /*0x10188d10*/
*(&v45 + 2 * i) = 0; /*0x10188d14*/
}
}
else
{
v21 = dword_10A10940; /*0x10188ccc*/
v22 = 0; /*0x10188cd2*/
v23 = dword_10A10940 + 4; /*0x10188cd4*/
do /*0x10188d07*/
{
v24 = (*(unsigned __int16 *)(v21 + 146) * *(__int16 *)(*(_DWORD *)v23 + 100)) >> 15; /*0x10188cf0*/
*(&v44 + 2 * v22) = (*(unsigned __int16 *)(v21 + 146) * *(__int16 *)(*(_DWORD *)v23 + 100)) >> 23; /*0x10188cf8*/
*(&v45 + 2 * v22++) = v24; /*0x10188cfc*/
v23 += 24; /*0x10188d01*/
}
while ( v22 < 4 ); /*0x10188d07*/
}
if ( dword_10A109E4 == 0 || dword_10A10A2C != 0 ) /*0x10188d2c*/
{
v48 = 0; /*0x10188d65*/
v49 = 0; /*0x10188d69*/
v50 = 0; /*0x10188d6d*/
v51 = 0; /*0x10188d71*/
}
else
{
if ( dword_10A109C8 == 0x10000 ) /*0x10188d3a*/
LOWORD(v26) = 0x7FFF; /*0x10188d3c*/
else
v26 = dword_10A109C8 >> 1; /*0x10188d43*/
for ( j = 4; j < 6; ++j ) /*0x10188d45*/
{
*(&v44 + 2 * j) = BYTE1(v26); /*0x10188d55*/
*(&v45 + 2 * j) = v26; /*0x10188d59*/
}
}
v52 = 0; /*0x10188d81*/
v53 = 0; /*0x10188d85*/
v54 = 0; /*0x10188d89*/
v55 = 0; /*0x10188d8d*/
v56 = 0; /*0x10188d91*/
v57 = 0; /*0x10188d95*/
result = sub_10165C60(a1: 670, a2: (int)&v44, a3: 0x12u); /*0x10188d99*/
if ( result >= 0 ) /*0x10188da3*/
{
result = sub_10165C60(a1: 761, a2: (int)v39, a3: 2u); /*0x10188db5*/
if ( result >= 0 ) /*0x10188dbf*/
{
result = sub_10165C60(a1: 764, a2: (int)v39, a3: 2u); /*0x10188dd1*/
v40 = result; /*0x10188ddb*/
if ( result >= 0 ) /*0x10188ddf*/
{
if ( dword_10A10A38 == 0 ) /*0x10188deb*/
{
v41 = 0; /*0x10188df1*/
v28 = (char *)&unk_10A10AB0; /*0x10188df5*/
v29 = 0; /*0x10188dfa*/
v30 = 655; /*0x10188dfc*/
v31 = (char *)&unk_10A0FFCC; /*0x10188e01*/
v43 = (int)&unk_10A10AB0; /*0x10188e06*/
v42 = 4; /*0x10188e0a*/
do /*0x10188f57*/
{
if ( sub_10272F90(a1: v28) == 4 && sub_1020E6D0(a1: v28) != 0 ) /*0x10188e2f*/
{
v32 = *(_WORD **)(v41 + dword_10A10940 + 4); /*0x10188e3e*/
v33 = *v31; /*0x10188e47*/
v44 = v31[1]; /*0x10188e4a*/
v46 = v44; /*0x10188e4e*/
v45 = v33; /*0x10188e61*/
v47 = v33; /*0x10188e65*/
sub_10165C60(a1: 643 - v29, a2: (int)&v44, a3: 2u); /*0x10188e69*/
sub_10165C60(a1: 650 - v29, a2: (int)&v46, a3: 2u); /*0x10188e7d*/
v34 = 16 * v32[23]; /*0x10188e88*/
v45 = 16 * *((_BYTE *)v32 + 46); /*0x10188e8c*/
v44 = HIBYTE(v34); /*0x10188e99*/
v35 = dword_10784B28[2 * v29]; /*0x10188ea1*/
v36 = 16 * v32[48]; /*0x10188ea8*/
v47 = 16 * *((_BYTE *)v32 + 96); /*0x10188eac*/
v46 = HIBYTE(v36); /*0x10188ebb*/
sub_10165C60(a1: v35, a2: (int)&v44, a3: 2u); /*0x10188ebf*/
sub_10165C60(a1: dword_10784B2C[2 * v29], a2: (int)&v46, a3: 2u); /*0x10188ed3*/
v37 = (__int16)v32[24] >> 1; /*0x10188ede*/
v44 = HIBYTE(v37); /*0x10188ef5*/
v45 = v37; /*0x10188ef5*/
sub_10165C60(a1: v30 - 1, a2: (int)&v44, a3: 2u); /*0x10188ef9*/
sub_10165C60(a1: v30, a2: (int)&v44, a3: 2u); /*0x10188f06*/
sub_10165C60(a1: v30 + 7, a2: (int)&v44, a3: 2u); /*0x10188f19*/
sub_10165C60(a1: v30 + 8, a2: (int)&v44, a3: 2u); /*0x10188f29*/
v28 = (char *)v43; /*0x10188f31*/
}
v41 += 24; /*0x10188f35*/
v28 += 176; /*0x10188f3e*/
++v29; /*0x10188f44*/
v31 += 472; /*0x10188f45*/
v30 += 2; /*0x10188f4b*/
v10 = v42 == 1; /*0x10188f4e*/
v43 = (int)v28; /*0x10188f4f*/
--v42; /*0x10188f53*/
}
while ( !v10 ); /*0x10188f57*/
}
return v40; /*0x10188f5d*/
}
}
}
}
return result; /*0x1018865a*/
}

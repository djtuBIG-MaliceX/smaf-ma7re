// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F8A80
// address: 0x101f8a80
// end: 0x101f9402
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F8A80(int a1)
{
int v1; // eax
bool v2; // zf
int result; // eax
char *v4; // ebx
int v5; // esi
unsigned int v6; // edi
char *v7; // ebp
int v8; // ebx
char v9; // al
__int16 v10; // ax
__int16 v11; // ax
int v12; // esi
char *v13; // ebx
int v14; // esi
unsigned int v15; // edi
char *v16; // ebp
char v17; // al
int v18; // ebx
__int16 v19; // ax
int v20; // ecx
__int16 v21; // ax
int v22; // edi
unsigned int v23; // ecx
int v24; // esi
int v25; // eax
unsigned int i; // eax
int v27; // ecx
unsigned int j; // eax
char *v29; // ebx
int v30; // esi
int v31; // edi
char *v32; // ebp
_WORD *v33; // ebx
char v34; // cl
__int16 v35; // ax
int v36; // ecx
__int16 v37; // ax
__int16 v38; // ax
int v39; // [esp-24h] [ebp-5Ch]
int v40; // [esp+10h] [ebp-28h]
int v41; // [esp+10h] [ebp-28h]
int v42; // [esp+10h] [ebp-28h]
char *v43; // [esp+14h] [ebp-24h]
int v44; // [esp+14h] [ebp-24h]
int v45; // [esp+14h] [ebp-24h]
int v46; // [esp+18h] [ebp-20h]
char *v47; // [esp+18h] [ebp-20h]
char *v48; // [esp+18h] [ebp-20h]
int v49; // [esp+1Ch] [ebp-1Ch]
int v50; // [esp+1Ch] [ebp-1Ch]
int v51; // [esp+1Ch] [ebp-1Ch]
char v52; // [esp+20h] [ebp-18h] BYREF
char v53; // [esp+21h] [ebp-17h]
char v54; // [esp+22h] [ebp-16h] BYREF
char v55; // [esp+23h] [ebp-15h]
char v56; // [esp+28h] [ebp-10h]
char v57; // [esp+29h] [ebp-Fh]
char v58; // [esp+2Ah] [ebp-Eh]
char v59; // [esp+2Bh] [ebp-Dh]
char v60; // [esp+2Ch] [ebp-Ch]
char v61; // [esp+2Dh] [ebp-Bh]
char v62; // [esp+2Eh] [ebp-Ah]
char v63; // [esp+2Fh] [ebp-9h]
char v64; // [esp+30h] [ebp-8h]
char v65; // [esp+31h] [ebp-7h]

v1 = a1; /*0x101f8a8e*/
v2 = a1 == 0; /*0x101f8a94*/
LOWORD(a1) = 128; /*0x101f8a98*/
if ( v2 ) /*0x101f8aa1*/
{
if ( dword_10A6B2F4 != 0 ) /*0x101f9004*/
{
result = sub_101CD700(a1: 0x2F9u, a2: 0x2F9u); /*0x101f9014*/
if ( result < 0 ) /*0x101f901e*/
return result; /*0x101f901e*/
result = sub_101CD700(a1: 0x2FCu, a2: 0x2FCu); /*0x101f902e*/
if ( result < 0 ) /*0x101f9038*/
return result; /*0x101f9038*/
sub_101CD700(a1: 0x29Eu, a2: 0x2A6u); /*0x101f9048*/
v12 = sub_101CD7F0(); /*0x101f9054*/
if ( v12 < 0 ) /*0x101f905b*/
goto LABEL_53; /*0x101f905b*/
v12 = sub_101CD8C0(a1: 0x29Eu, a2: 0x2F6u); /*0x101f90a4*/
if ( v12 < 0 ) /*0x101f90ab*/
goto LABEL_53; /*0x101f90ab*/
result = sub_101CD350(a1: 670, a2: (int)&unk_1067952C, a3: 0x36u); /*0x101f90bd*/
if ( result < 0 ) /*0x101f90c7*/
return result; /*0x101f90c7*/
result = sub_101CD350(a1: 679, a2: (int)&unk_10679568, a3: 0x1E0u); /*0x101f90dc*/
if ( result < 0 ) /*0x101f90e6*/
return result; /*0x101f90e6*/
result = sub_101CD4C0(a1: 679, a2: (int)&unk_10679748, a3: 0xA0u); /*0x101f90fb*/
if ( result < 0 ) /*0x101f9105*/
return result; /*0x101f9105*/
v12 = sub_101CD8C0(a1: 0, a2: 0); /*0x101f9112*/
if ( v12 < 0 ) /*0x101f9119*/
goto LABEL_53; /*0x101f9119*/
dword_10A6B2F4 = dword_10A6A0B8; /*0x101f9159*/
}
if ( dword_10A6B358 != 0 ) /*0x101f9165*/
{
for ( i = 0; i < 4; ++i ) /*0x101f919d*/
{
*(&v52 + 2 * i) = 0; /*0x101f91a0*/
*(&v53 + 2 * i) = 0; /*0x101f91a4*/
}
}
else
{
v22 = dword_10A6B260; /*0x101f9167*/
v23 = 0; /*0x101f916d*/
v24 = dword_10A6B260 + 4; /*0x101f916f*/
do /*0x101f9199*/
{
v25 = (*(unsigned __int16 *)(v22 + 146) * *(__int16 *)(*(_DWORD *)v24 + 100)) >> 15; /*0x101f9182*/
*(&v52 + 2 * v23) = (*(unsigned __int16 *)(v22 + 146) * *(__int16 *)(*(_DWORD *)v24 + 100)) >> 23; /*0x101f918a*/
*(&v53 + 2 * v23++) = v25; /*0x101f918e*/
v24 += 24; /*0x101f9193*/
}
while ( v23 < 4 ); /*0x101f9199*/
}
if ( dword_10A6B304 == 0 || dword_10A6B34C != 0 ) /*0x101f91bc*/
{
v56 = 0; /*0x101f91f5*/
v57 = 0; /*0x101f91f9*/
v58 = 0; /*0x101f91fd*/
v59 = 0; /*0x101f9201*/
}
else
{
if ( dword_10A6B2E8 == 0x10000 ) /*0x101f91ca*/
LOWORD(v27) = 0x7FFF; /*0x101f91cc*/
else
v27 = dword_10A6B2E8 >> 1; /*0x101f91d3*/
for ( j = 4; j < 6; ++j ) /*0x101f91d5*/
{
*(&v52 + 2 * j) = BYTE1(v27); /*0x101f91e5*/
*(&v53 + 2 * j) = v27; /*0x101f91e9*/
}
}
v60 = 0; /*0x101f9211*/
v61 = 0; /*0x101f9215*/
v62 = 0; /*0x101f9219*/
v63 = 0; /*0x101f921d*/
v64 = 0; /*0x101f9221*/
v65 = 0; /*0x101f9225*/
result = sub_101CD4C0(a1: 670, a2: (int)&v52, a3: 0x12u); /*0x101f9229*/
if ( result >= 0 ) /*0x101f9233*/
{
result = sub_101CD4C0(a1: 761, a2: (int)&a1, a3: 2u); /*0x101f9245*/
if ( result >= 0 ) /*0x101f924f*/
{
result = sub_101CD4C0(a1: 764, a2: (int)&a1, a3: 2u); /*0x101f9261*/
v51 = result; /*0x101f926b*/
if ( result >= 0 ) /*0x101f926f*/
{
if ( dword_10A6B358 == 0 ) /*0x101f927b*/
{
v42 = 0; /*0x101f9281*/
v29 = (char *)&unk_10A6B3D0; /*0x101f9285*/
v30 = 0; /*0x101f928a*/
v31 = 655; /*0x101f928c*/
v32 = (char *)&unk_10A6A8EC; /*0x101f9291*/
v48 = (char *)&unk_10A6B3D0; /*0x101f9296*/
v45 = 4; /*0x101f929a*/
do /*0x101f93e7*/
{
if ( sub_10272F90(a1: v29) == 4 && sub_1020E6D0(a1: v29) != 0 ) /*0x101f92bf*/
{
v33 = *(_WORD **)(v42 + dword_10A6B260 + 4); /*0x101f92ce*/
v34 = *v32; /*0x101f92d7*/
v52 = v32[1]; /*0x101f92da*/
v54 = v52; /*0x101f92de*/
v53 = v34; /*0x101f92f1*/
v55 = v34; /*0x101f92f5*/
sub_101CD4C0(a1: 643 - v30, a2: (int)&v52, a3: 2u); /*0x101f92f9*/
sub_101CD4C0(a1: 650 - v30, a2: (int)&v54, a3: 2u); /*0x101f930d*/
v35 = 16 * v33[23]; /*0x101f9318*/
v53 = 16 * *((_BYTE *)v33 + 46); /*0x101f931c*/
v52 = HIBYTE(v35); /*0x101f9329*/
v36 = dword_1078CE00[2 * v30]; /*0x101f9331*/
v37 = 16 * v33[48]; /*0x101f9338*/
v55 = 16 * *((_BYTE *)v33 + 96); /*0x101f933c*/
v54 = HIBYTE(v37); /*0x101f934b*/
sub_101CD4C0(a1: v36, a2: (int)&v52, a3: 2u); /*0x101f934f*/
sub_101CD4C0(a1: dword_1078CE04[2 * v30], a2: (int)&v54, a3: 2u); /*0x101f9363*/
v38 = (__int16)v33[24] >> 1; /*0x101f936e*/
v52 = HIBYTE(v38); /*0x101f9385*/
v53 = v38; /*0x101f9385*/
sub_101CD4C0(a1: v31 - 1, a2: (int)&v52, a3: 2u); /*0x101f9389*/
sub_101CD4C0(a1: v31, a2: (int)&v52, a3: 2u); /*0x101f9396*/
sub_101CD4C0(a1: v31 + 7, a2: (int)&v52, a3: 2u); /*0x101f93a9*/
sub_101CD4C0(a1: v31 + 8, a2: (int)&v52, a3: 2u); /*0x101f93b9*/
v29 = v48; /*0x101f93c1*/
}
v42 += 24; /*0x101f93c5*/
v29 += 176; /*0x101f93ce*/
++v30; /*0x101f93d4*/
v32 += 472; /*0x101f93d5*/
v31 += 2; /*0x101f93db*/
v2 = v45 == 1; /*0x101f93de*/
v48 = v29; /*0x101f93df*/
--v45; /*0x101f93e3*/
}
while ( !v2 ); /*0x101f93e7*/
}
return v51; /*0x101f93ed*/
}
}
}
}
else
{
if ( v1 != 4 ) /*0x101f8aaa*/
{
if ( v1 != 0xFFFF ) /*0x101f8ab5*/
return -2; /*0x101f8ac1*/
result = sub_101CD700(a1: 0x2F9u, a2: 0x2F9u); /*0x101f8ade*/
if ( result >= 0 ) /*0x101f8ae8*/
{
result = sub_101CD700(a1: 0x2FCu, a2: 0x2FCu); /*0x101f8af8*/
if ( result >= 0 ) /*0x101f8b02*/
{
sub_100062D0(dwMilliseconds: 7u); /*0x101f8b0a*/
result = sub_101CD8C0(a1: 0x29Eu, a2: 0x2F6u); /*0x101f8b19*/
if ( result >= 0 ) /*0x101f8b23*/
{
result = sub_101CD350(a1: 670, a2: (int)&unk_1067ACB8, a3: 0xCu); /*0x101f8b35*/
if ( result >= 0 ) /*0x101f8b3f*/
{
result = sub_101CD5D0(a1: 0x2A0u, a2: 0x2F6u); /*0x101f8b4f*/
if ( result >= 0 ) /*0x101f8b59*/
{
result = sub_101CD8C0(a1: 0, a2: 0); /*0x101f8b61*/
v49 = result; /*0x101f8b6b*/
if ( result >= 0 ) /*0x101f8b6f*/
{
sub_101CD4C0(a1: 761, a2: (int)&a1, a3: 2u); /*0x101f8b81*/
sub_101CD4C0(a1: 764, a2: (int)&a1, a3: 2u); /*0x101f8b92*/
if ( dword_10A6B358 == 0 ) /*0x101f8ba1*/
{
v40 = 0; /*0x101f8ba7*/
v4 = (char *)&unk_10A6B3D0; /*0x101f8bab*/
v5 = 0; /*0x101f8bb0*/
v6 = 654; /*0x101f8bb2*/
v7 = (char *)&unk_10A6A8E8; /*0x101f8bb7*/
v43 = (char *)&unk_10A6B3D0; /*0x101f8bbc*/
v46 = 4; /*0x101f8bc0*/
do /*0x101f8ccf*/
{
if ( sub_10272F90(a1: v4) == 4 && sub_1020E6D0(a1: v4) != 0 ) /*0x101f8be5*/
{
v8 = *(_DWORD *)(v40 + dword_10A6B260 + 4); /*0x101f8bf5*/
v9 = v7[1]; /*0x101f8bfc*/
v53 = *v7; /*0x101f8c01*/
v55 = v53; /*0x101f8c05*/
v52 = v9; /*0x101f8c18*/
v54 = v9; /*0x101f8c1c*/
sub_101CD4C0(a1: 643 - v5, a2: (int)&v52, a3: 2u); /*0x101f8c20*/
sub_101CD4C0(a1: 650 - v5, a2: (int)&v54, a3: 2u); /*0x101f8c34*/
v10 = 16 * *(_WORD *)(v8 + 46); /*0x101f8c3f*/
v53 = 16 * *(_BYTE *)(v8 + 46); /*0x101f8c43*/
v52 = HIBYTE(v10); /*0x101f8c50*/
v11 = 16 * *(_WORD *)(v8 + 96); /*0x101f8c58*/
v55 = 16 * *(_BYTE *)(v8 + 96); /*0x101f8c60*/
v39 = dword_1078CE00[2 * v5]; /*0x101f8c71*/
v54 = HIBYTE(v11); /*0x101f8c72*/
sub_101CD4C0(a1: v39, a2: (int)&v52, a3: 2u); /*0x101f8c76*/
sub_101CD4C0(a1: dword_1078CE04[2 * v5], a2: (int)&v54, a3: 2u); /*0x101f8c8a*/
sub_101CD700(a1: v6, a2: v6 + 1); /*0x101f8c94*/
sub_101CD700(a1: v6 + 8, a2: v6 + 9); /*0x101f8ca1*/
v4 = v43; /*0x101f8ca6*/
}
v40 += 24; /*0x101f8cad*/
v4 += 176; /*0x101f8cb6*/
++v5; /*0x101f8cbc*/
v7 += 472; /*0x101f8cbd*/
v6 += 2; /*0x101f8cc3*/
v2 = v46 == 1; /*0x101f8cc6*/
v43 = v4; /*0x101f8cc7*/
--v46; /*0x101f8ccb*/
}
while ( !v2 ); /*0x101f8ccf*/
}
dword_10A6B2F4 = dword_10A6A0B8; /*0x101f8cdd*/
return v49; /*0x101f8ce2*/
}
}
}
}
}
}
return result; /*0x101f8ad3*/
}
result = sub_101CD700(a1: 0x2F9u, a2: 0x2F9u); /*0x101f8cfe*/
if ( result < 0 ) /*0x101f8d08*/
return result; /*0x101f8d08*/
result = sub_101CD700(a1: 0x2FCu, a2: 0x2FCu); /*0x101f8d18*/
if ( result < 0 ) /*0x101f8d22*/
return result; /*0x101f8d22*/
sub_100062D0(dwMilliseconds: 6u); /*0x101f8d2a*/
v12 = sub_101CD8C0(a1: 0x29Eu, a2: 0x2F6u); /*0x101f8d3e*/
if ( v12 < 0 ) /*0x101f8d45*/
{
LABEL_53:
sub_101CD4C0(a1: 761, a2: (int)&a1, a3: 2u); /*0x101f905d*/
sub_101CD4C0(a1: 764, a2: (int)&a1, a3: 2u); /*0x101f907a*/
return v12; /*0x101f9094*/
}
if ( (_BYTE)dword_10A6B2F8 != 0 ) /*0x101f8d8a*/
{
if ( dword_10A6B2FC != 0 ) /*0x101f8df4*/
result = sub_101CD350(a1: 670, a2: (int)&unk_10679258, a3: 0x216u); /*0x101f8e07*/
else
result = sub_101CD350(a1: 670, a2: (int)&unk_10679040, a3: 0x216u); /*0x101f8dfb*/
if ( result < 0 ) /*0x101f8e11*/
return result; /*0x101f8e11*/
if ( BYTE1(dword_10A6B2F8) != 0 ) /*0x101f8e20*/
{
if ( BYTE1(dword_10A6B2F8) == 2 ) /*0x101f8e25*/
result = sub_101CD4C0(a1: 670, a2: (int)byte_10A752B0, a3: 0xB2u); /*0x101f8e31*/
}
else
{
result = sub_101CD4C0(a1: 670, a2: (int)&unk_10677960, a3: 0xB2u); /*0x101f8e42*/
}
if ( result < 0 ) /*0x101f8e4c*/
return result; /*0x101f8e4c*/
}
else
{
result = sub_101CD350(a1: 670, a2: (int)&unk_10678E28, a3: 0x216u); /*0x101f8d96*/
if ( result < 0 ) /*0x101f8da0*/
return result; /*0x101f8da0*/
if ( BYTE1(dword_10A6B2F8) != 0 ) /*0x101f8daf*/
{
if ( BYTE1(dword_10A6B2F8) == 2 ) /*0x101f8db4*/
result = sub_101CD4C0(a1: 670, a2: (int)byte_10A752B0, a3: 0xB2u); /*0x101f8dc0*/
}
else
{
result = sub_101CD4C0(a1: 670, a2: (int)&unk_106797E8, a3: 0xB2u); /*0x101f8dd1*/
}
if ( result < 0 ) /*0x101f8ddb*/
return result; /*0x101f8ddb*/
}
v12 = sub_101CD8C0(a1: 0, a2: 0); /*0x101f8e5c*/
if ( v12 < 0 ) /*0x101f8e62*/
goto LABEL_53; /*0x101f8e62*/
result = sub_101CD4C0(a1: 761, a2: (int)&a1, a3: 2u); /*0x101f8e72*/
if ( result >= 0 ) /*0x101f8e7c*/
{
result = sub_101CD4C0(a1: 764, a2: (int)&a1, a3: 2u); /*0x101f8e8e*/
v50 = result; /*0x101f8e98*/
if ( result >= 0 ) /*0x101f8e9c*/
{
if ( dword_10A6B358 == 0 ) /*0x101f8ea8*/
{
v41 = 0; /*0x101f8eae*/
v13 = (char *)&unk_10A6B3D0; /*0x101f8eb2*/
v14 = 0; /*0x101f8eb7*/
v15 = 654; /*0x101f8eb9*/
v16 = (char *)&unk_10A6A8EA; /*0x101f8ebe*/
v47 = (char *)&unk_10A6B3D0; /*0x101f8ec3*/
v44 = 4; /*0x101f8ec7*/
do /*0x101f8fd7*/
{
if ( sub_10272F90(a1: v13) == 4 && sub_1020E6D0(a1: v13) != 0 ) /*0x101f8eed*/
{
v17 = v16[1]; /*0x101f8ef9*/
v18 = *(_DWORD *)(v41 + dword_10A6B260 + 4); /*0x101f8f02*/
v53 = *v16; /*0x101f8f09*/
v55 = v53; /*0x101f8f0d*/
v52 = v17; /*0x101f8f11*/
v54 = v17; /*0x101f8f15*/
sub_101CD4C0(a1: 643 - v14, a2: (int)&v52, a3: 2u); /*0x101f8f28*/
sub_101CD4C0(a1: 650 - v14, a2: (int)&v54, a3: 2u); /*0x101f8f3c*/
v19 = 16 * *(_WORD *)(v18 + 46); /*0x101f8f47*/
v53 = 16 * *(_BYTE *)(v18 + 46); /*0x101f8f4b*/
v52 = HIBYTE(v19); /*0x101f8f58*/
v20 = dword_1078CE00[2 * v14]; /*0x101f8f60*/
v21 = 16 * *(_WORD *)(v18 + 96); /*0x101f8f67*/
v55 = 16 * *(_BYTE *)(v18 + 96); /*0x101f8f6b*/
v54 = HIBYTE(v21); /*0x101f8f7a*/
sub_101CD4C0(a1: v20, a2: (int)&v52, a3: 2u); /*0x101f8f7e*/
sub_101CD4C0(a1: dword_1078CE04[2 * v14], a2: (int)&v54, a3: 2u); /*0x101f8f92*/
sub_101CD700(a1: v15, a2: v15 + 1); /*0x101f8f9c*/
sub_101CD700(a1: v15 + 8, a2: v15 + 9); /*0x101f8fa9*/
v13 = v47; /*0x101f8fae*/
}
v41 += 24; /*0x101f8fb5*/
v13 += 176; /*0x101f8fbe*/
++v14; /*0x101f8fc4*/
v16 += 472; /*0x101f8fc5*/
v15 += 2; /*0x101f8fcb*/
v2 = v44 == 1; /*0x101f8fce*/
v47 = v13; /*0x101f8fcf*/
--v44; /*0x101f8fd3*/
}
while ( !v2 ); /*0x101f8fd7*/
}
dword_10A6B2F4 = dword_10A6A0B8; /*0x101f8fea*/
return v50; /*0x101f8fe3*/
}
}
}
return result; /*0x101f8ab7*/
}

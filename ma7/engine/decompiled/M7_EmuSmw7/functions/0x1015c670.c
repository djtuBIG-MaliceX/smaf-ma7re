// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1015C670
// address: 0x1015c670
// end: 0x1015cbfa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1015C670@<eax>(__int16 a1@<ax>, int a2@<ebx>, int a3@<ebp>, int a4@<esi>)
{
int v4; // edi
int result; // eax
char *v6; // ebx
int v7; // esi
unsigned int v8; // ebp
char *v9; // esi
int v10; // eax
int v11; // esi
unsigned int i; // ebp
unsigned int v13; // ebp
_DWORD *v14; // edi
unsigned __int8 v15; // al
char *v16; // esi
int v17; // ebp
char v18; // al
_BYTE *v19; // esi
CWnd *v20; // edx
int v21; // esi
int v22; // eax
char v23; // al
char v24; // al
char v25; // al
char v26; // al
unsigned __int8 *v27; // ebp
int j; // esi
_BYTE *v29; // esi
int k; // edi
int v31; // ebp
_BYTE *v32; // esi
int v33; // ebp
int v35; // [esp-10h] [ebp-24h]
int v36; // [esp-10h] [ebp-24h]
int v39; // [esp+0h] [ebp-14h]
int v40; // [esp+4h] [ebp-10h]
int v41; // [esp+8h] [ebp-Ch]
int v42; // [esp+Ch] [ebp-8h]
int v43; // [esp+10h] [ebp-4h] BYREF

v40 = (unsigned __int8)a1; /*0x1015c681*/
v41 = HIBYTE(a1); /*0x1015c685*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x1015c69f*/
return -2; /*0x1015cbf1*/
v4 = (unsigned __int8)byte_104FD520[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1015c6a6*/
v42 = v4; /*0x1015c6b4*/
if ( v4 == 255 ) /*0x1015c6b8*/
return -2; /*0x1015c6ba*/
v6 = (char *)dword_109F20EC + 140 * v4; /*0x1015c6e4*/
v39 = dword_109F20E8 + 552 * v4; /*0x1015c6e6*/
if ( *(_DWORD *)v6 != 2 && *(_DWORD *)v6 != 3 ) /*0x1015c6f4*/
return -1; /*0x1015c6f8*/
switch ( HIBYTE(a1) ) /*0x1015c70e*/
{
case 0: /*0x1015c70e*/
v7 = *(_DWORD *)(v39 + 36); /*0x1015c719*/
if ( v7 == 0 ) /*0x1015c71e*/
goto LABEL_16; /*0x1015c71e*/
v8 = 0; /*0x1015c720*/
v9 = (char *)(v7 + 24); /*0x1015c722*/
while ( 1 ) /*0x1015c725*/
{
if ( (unsigned __int8)*v9 < 4u ) /*0x1015c729*/
{
v10 = sub_101F3980(a1: -1, a2: *v9, a3: *((_DWORD *)v6 + 24)); /*0x1015c735*/
result = sub_10165180(a1: *((_DWORD *)v6 + 24), a2: v10); /*0x1015c73f*/
if ( result < 0 ) /*0x1015c749*/
return result; /*0x1015c749*/
}
++v8; /*0x1015c74f*/
v9 += 20; /*0x1015c750*/
if ( v8 >= 2 ) /*0x1015c756*/
goto LABEL_16; /*0x1015c756*/
}
case 1: /*0x1015c70e*/
LABEL_16:
result = ((int (__cdecl *)(int *, int, int, int))*(&off_104FEC3C + 10 * *((_DWORD *)v6 + 1)))( /*0x1015c758*/
a1: &dword_109F20F0[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1015c772*/
{
v11 = 0; /*0x1015c77c*/
for ( i = 0; i < 0x10; ++i ) /*0x1015c77e*/
v11 += sub_10186130(a1: v40, a2: -1, a3: i, a4: v11 + *((_DWORD *)v6 + 24)); /*0x1015c792*/
v13 = 0; /*0x1015c79e*/
v14 = (_DWORD *)(v39 + 16); /*0x1015c7a0*/
do /*0x1015c7ca*/
{
if ( *v14 != 0 ) /*0x1015c7a6*/
{
sub_101903C0(a1: v13); /*0x1015c7a9*/
v11 += sub_101F4850(a1: -1, a2: v13, a3: 0, a4: v11 + *((_DWORD *)v6 + 24)); /*0x1015c7c1*/
}
++v13; /*0x1015c7c3*/
++v14; /*0x1015c7c4*/
}
while ( v13 < 3 ); /*0x1015c7ca*/
result = sub_10165180(a1: *((_DWORD *)v6 + 24), a2: v11); /*0x1015c7d1*/
if ( result >= 0 ) /*0x1015c7db*/
{
sub_10158330(a1: v40); /*0x1015c7e5*/
v15 = *(_BYTE *)(v39 + 29); /*0x1015c7ee*/
if ( v15 != 0xFF ) /*0x1015c7f3*/
{
v16 = (char *)dword_109F20EC + 2520; /*0x1015c807*/
v17 = dword_109F20E8 + 9936; /*0x1015c80d*/
((void (__cdecl *)(int))funcs_1015C813[5 * v15])(a1: v35); /*0x1015c813*/
sub_10190180(a1: (unsigned __int8)v16[104]); /*0x1015c81f*/
*(_DWORD *)v16 = 0; /*0x1015c824*/
*(_BYTE *)(v17 + 29) = -1; /*0x1015c82d*/
}
if ( v41 != 0 ) /*0x1015c837*/
{
v18 = v6[41]; /*0x1015c84e*/
if ( v18 >= 0 ) /*0x1015c853*/
{
v20 = dword_109F20EC; /*0x1015c890*/
if ( v40 != 0 && (v18 & 1) != 0 ) /*0x1015c89a*/
*((_BYTE *)dword_109F20EC + 140 * (unsigned __int8)byte_104FD520[4 * v41] + 41) = 1; /*0x1015c8aa*/
if ( v40 != 1 && (v6[41] & 2) != 0 ) /*0x1015c8b8*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_104FD521[4 * v41] + 41) = 2; /*0x1015c8c8*/
if ( v40 != 2 && (v6[41] & 4) != 0 ) /*0x1015c8d6*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_104FD522[4 * v41] + 41) = 4; /*0x1015c8e6*/
if ( v40 != 3 && (v6[41] & 8) != 0 ) /*0x1015c8f4*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_104FD523[4 * v41] + 41) = 8; /*0x1015c904*/
v4 = v42; /*0x1015c90b*/
v6[41] = 1 << v40; /*0x1015c913*/
}
else
{
v19 = (char *)dword_109F20EC + 140 * (unsigned __int8)byte_104FD520[4 * v41 + (v18 & 3)] + 41; /*0x1015c86c*/
v4 = v42; /*0x1015c874*/
*v19 &= ~(1 << v40); /*0x1015c884*/
v6[41] = 1 << v40; /*0x1015c886*/
}
}
else
{
sub_1018FE10(a1: 4); /*0x1015c83b*/
v4 = v42; /*0x1015c840*/
}
goto LABEL_53; /*0x1015c847*/
}
}
return result; /*0x1015c7db*/
case 2: /*0x1015c70e*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_104FEC3C + 10 * *((_DWORD *)v6 + 1)))( /*0x1015c929*/
a1: &dword_109F20F0[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1015c935*/
goto LABEL_44; /*0x1015c935*/
return result; /*0x1015c935*/
case 3: /*0x1015c70e*/
v21 = *(unsigned __int8 *)(v39 + 29); /*0x1015c959*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_104FEC3C + 10 * *((_DWORD *)v6 + 1)))( /*0x1015c96b*/
a1: &dword_109F20F0[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1015c977*/
{
((void (__cdecl *)(int))funcs_1015C813[5 * v21])(a1: v36); /*0x1015c97c*/
goto LABEL_53; /*0x1015c983*/
}
return result; /*0x1015c977*/
case 4: /*0x1015c70e*/
if ( (_BYTE)a1 == 0 ) /*0x1015c98b*/
{
v22 = sub_10165100(a1: 101); /*0x1015c98f*/
sub_10165080(a1: 101, a2: v22 | 1); /*0x1015c99a*/
}
goto LABEL_53; /*0x1015c9a2*/
case 5: /*0x1015c70e*/
sub_10165080(a1: 85, a2: 0); /*0x1015c9a8*/
result = sub_10190890(); /*0x1015c9b0*/
goto LABEL_45; /*0x1015c9b5*/
case 6: /*0x1015c70e*/
LABEL_44:
result = sub_1015A780(a1: (int)&dword_109F20F0[2 * v4], a2: 0); /*0x1015c937*/
LABEL_45:
if ( result < 0 ) /*0x1015c94b*/
return result; /*0x1015c94b*/
goto LABEL_53; /*0x1015c94b*/
case 8: /*0x1015c70e*/
result = sub_10190BF0(); /*0x1015c9b7*/
if ( result >= 0 ) /*0x1015c9be*/
goto LABEL_53; /*0x1015c9be*/
return result; /*0x1015c9be*/
default:
LABEL_53:
v23 = v6[58]; /*0x1015c9c0*/
if ( v23 == 1 || v23 == 2 ) /*0x1015c9c9*/
sub_10189500(a1: 0, a2: 131358, a3: 3, a4: &unk_104FEBF8); /*0x1015c9d9*/
v24 = v6[59]; /*0x1015c9e1*/
if ( v24 == 1 || v24 == 2 ) /*0x1015c9ea*/
sub_10189500(a1: 0, a2: 131390, a3: 3, a4: &unk_104FEBF8); /*0x1015c9fa*/
if ( v6[54] < 0 ) /*0x1015ca07*/
{
v25 = v6[58]; /*0x1015ca09*/
if ( v25 == 1 || v25 == 2 ) /*0x1015ca12*/
{
v26 = v6[59]; /*0x1015ca14*/
if ( v26 == 1 || v26 == 2 ) /*0x1015ca1d*/
sub_10189500(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x1015ca2a*/
}
}
sub_101900D0(a1: v4); /*0x1015ca33*/
if ( *(_DWORD *)v39 != 0 ) /*0x1015ca43*/
sub_101902A0(a1: *(unsigned __int8 *)(v39 + 28), a2: 0x4000); /*0x1015ca4f*/
v27 = (unsigned __int8 *)(v6 + 104); /*0x1015ca57*/
for ( j = 2; j != 0; --j ) /*0x1015ca5a*/
{
if ( *((_DWORD *)v27 - 2) != 0 ) /*0x1015ca65*/
sub_10190180(a1: *v27); /*0x1015ca6c*/
v27 += 12; /*0x1015ca74*/
}
v29 = v6 + 54; /*0x1015ca7a*/
for ( k = 4; k != 0; --k ) /*0x1015ca7d*/
{
if ( *v29 != 0 ) /*0x1015ca88*/
{
v31 = *v29 & 3; /*0x1015ca8d*/
sub_10190780(a1: v31); /*0x1015ca90*/
dword_109DA920[2 * v31] = 0; /*0x1015ca98*/
byte_109DA924[8 * v31] = 0; /*0x1015caa3*/
}
++v29; /*0x1015caab*/
}
if ( *(_DWORD *)(v39 + 36) != 0 ) /*0x1015cab8*/
sub_10190580(a1: *(_DWORD *)(v39 + 36)); /*0x1015cabb*/
v32 = v6 + 58; /*0x1015cac8*/
v33 = -58 - (_DWORD)v6; /*0x1015cacb*/
do /*0x1015caf0*/
{
if ( *v32 == 1 || *v32 == 2 ) /*0x1015cad8*/
sub_10190830(a1: &v32[v33]); /*0x1015cade*/
*v32++ = 0; /*0x1015cae6*/
}
while ( (unsigned int)&v32[v33] < 2 ); /*0x1015caf0*/
if ( *(_BYTE *)(v39 + 29) != 0xFF ) /*0x1015caf6*/
{
sub_10190690(); /*0x1015caf8*/
*(_BYTE *)(v39 + 29) = -1; /*0x1015cafd*/
}
if ( (v6[46] & 1) != 0 ) /*0x1015cb05*/
sub_101906D0(); /*0x1015cb07*/
if ( (v6[46] & 2) != 0 ) /*0x1015cb10*/
sub_10190710(); /*0x1015cb12*/
if ( v6[44] == 5 ) /*0x1015cb1b*/
{
sub_10165080(a1: 1, a2: 224); /*0x1015cb24*/
sub_10165080(a1: 1, a2: 0); /*0x1015cb2d*/
sub_10165080(a1: 2, a2: 0); /*0x1015cb36*/
sub_10165080(a1: 0, a2: 32); /*0x1015cb3f*/
sub_10165080(a1: 0, a2: 0); /*0x1015cb48*/
result = sub_101CDA00(); /*0x1015cb50*/
if ( result < 0 ) /*0x1015cb57*/
return result; /*0x1015cb57*/
}
if ( v6[54] < 0 ) /*0x1015cb62*/
{
v43 = 255; /*0x1015cb66*/
sub_1018B260(a1: 1, a2: 179, a3: v6[54] & 3, a4: &v43); /*0x1015cb81*/
}
if ( v41 == 8 ) /*0x1015cb90*/
{
if ( (int)sub_10166910(a1: 0) >= 0 ) /*0x1015cb9e*/
{
*(_DWORD *)(dword_109DB0C8 + 104) &= ~2u; /*0x1015cbac*/
*(_DWORD *)v6 = 1; /*0x1015cbb0*/
return 0; /*0x1015cbbd*/
}
}
else if ( v41 == 4 && v40 == 1 && (int)sub_10166910(a1: 2) >= 0 ) /*0x1015cbd6*/
{
*(_DWORD *)(dword_109DB0C8 + 104) &= ~1u; /*0x1015cbdd*/
}
*(_DWORD *)v6 = 1; /*0x1015cbe3*/
result = 0; /*0x1015cbea*/
break; /*0x1015cbf0*/
}
return result; /*0x1015c6c0*/
}

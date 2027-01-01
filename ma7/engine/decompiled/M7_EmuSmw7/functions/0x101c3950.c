// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101C3950
// address: 0x101c3950
// end: 0x101c3eda
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101C3950@<eax>(__int16 a1@<ax>, int a2@<ebx>, int a3@<ebp>, int a4@<esi>)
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

v40 = (unsigned __int8)a1; /*0x101c3961*/
v41 = HIBYTE(a1); /*0x101c3965*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x101c397f*/
return -2; /*0x101c3ed1*/
v4 = (unsigned __int8)byte_105CA0E8[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x101c3986*/
v42 = v4; /*0x101c3994*/
if ( v4 == 255 ) /*0x101c3998*/
return -2; /*0x101c399a*/
v6 = (char *)dword_10A4C4E4 + 140 * v4; /*0x101c39c4*/
v39 = dword_10A4C4E0 + 552 * v4; /*0x101c39c6*/
if ( *(_DWORD *)v6 != 2 && *(_DWORD *)v6 != 3 ) /*0x101c39d4*/
return -1; /*0x101c39d8*/
switch ( HIBYTE(a1) ) /*0x101c39ee*/
{
case 0: /*0x101c39ee*/
v7 = *(_DWORD *)(v39 + 36); /*0x101c39f9*/
if ( v7 == 0 ) /*0x101c39fe*/
goto LABEL_16; /*0x101c39fe*/
v8 = 0; /*0x101c3a00*/
v9 = (char *)(v7 + 24); /*0x101c3a02*/
while ( 1 ) /*0x101c3a05*/
{
if ( (unsigned __int8)*v9 < 4u ) /*0x101c3a09*/
{
v10 = sub_101F3980(a1: -1, a2: *v9, a3: *((_DWORD *)v6 + 24)); /*0x101c3a15*/
result = sub_101CC8D0(a1: *((_DWORD *)v6 + 24), a2: v10); /*0x101c3a1f*/
if ( result < 0 ) /*0x101c3a29*/
return result; /*0x101c3a29*/
}
++v8; /*0x101c3a2f*/
v9 += 20; /*0x101c3a30*/
if ( v8 >= 2 ) /*0x101c3a36*/
goto LABEL_16; /*0x101c3a36*/
}
case 1: /*0x101c39ee*/
LABEL_16:
result = ((int (__cdecl *)(int *, int, int, int))*(&off_105CB884 + 10 * *((_DWORD *)v6 + 1)))( /*0x101c3a38*/
a1: &dword_10A4C4E8[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x101c3a52*/
{
v11 = 0; /*0x101c3a5c*/
for ( i = 0; i < 0x10; ++i ) /*0x101c3a5e*/
v11 += sub_101F6550(a1: v40, a2: -1, a3: i, a4: v11 + *((_DWORD *)v6 + 24)); /*0x101c3a72*/
v13 = 0; /*0x101c3a7e*/
v14 = (_DWORD *)(v39 + 16); /*0x101c3a80*/
do /*0x101c3aaa*/
{
if ( *v14 != 0 ) /*0x101c3a86*/
{
sub_10200C50(a1: v13); /*0x101c3a89*/
v11 += sub_101F4850(a1: -1, a2: v13, a3: 0, a4: v11 + *((_DWORD *)v6 + 24)); /*0x101c3aa1*/
}
++v13; /*0x101c3aa3*/
++v14; /*0x101c3aa4*/
}
while ( v13 < 3 ); /*0x101c3aaa*/
result = sub_101CC8D0(a1: *((_DWORD *)v6 + 24), a2: v11); /*0x101c3ab1*/
if ( result >= 0 ) /*0x101c3abb*/
{
sub_101BF390(a1: v40); /*0x101c3ac5*/
v15 = *(_BYTE *)(v39 + 29); /*0x101c3ace*/
if ( v15 != 0xFF ) /*0x101c3ad3*/
{
v16 = (char *)dword_10A4C4E4 + 2520; /*0x101c3ae7*/
v17 = dword_10A4C4E0 + 9936; /*0x101c3aed*/
((void (__cdecl *)(int))funcs_101C3AF3[5 * v15])(a1: v35); /*0x101c3af3*/
sub_10200A10(a1: (unsigned __int8)v16[104]); /*0x101c3aff*/
*(_DWORD *)v16 = 0; /*0x101c3b04*/
*(_BYTE *)(v17 + 29) = -1; /*0x101c3b0d*/
}
if ( v41 != 0 ) /*0x101c3b17*/
{
v18 = v6[41]; /*0x101c3b2e*/
if ( v18 >= 0 ) /*0x101c3b33*/
{
v20 = dword_10A4C4E4; /*0x101c3b70*/
if ( v40 != 0 && (v18 & 1) != 0 ) /*0x101c3b7a*/
*((_BYTE *)dword_10A4C4E4 + 140 * (unsigned __int8)byte_105CA0E8[4 * v41] + 41) = 1; /*0x101c3b8a*/
if ( v40 != 1 && (v6[41] & 2) != 0 ) /*0x101c3b98*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_105CA0E9[4 * v41] + 41) = 2; /*0x101c3ba8*/
if ( v40 != 2 && (v6[41] & 4) != 0 ) /*0x101c3bb6*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_105CA0EA[4 * v41] + 41) = 4; /*0x101c3bc6*/
if ( v40 != 3 && (v6[41] & 8) != 0 ) /*0x101c3bd4*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_105CA0EB[4 * v41] + 41) = 8; /*0x101c3be4*/
v4 = v42; /*0x101c3beb*/
v6[41] = 1 << v40; /*0x101c3bf3*/
}
else
{
v19 = (char *)dword_10A4C4E4 + 140 * (unsigned __int8)byte_105CA0E8[4 * v41 + (v18 & 3)] + 41; /*0x101c3b4c*/
v4 = v42; /*0x101c3b54*/
*v19 &= ~(1 << v40); /*0x101c3b64*/
v6[41] = 1 << v40; /*0x101c3b66*/
}
}
else
{
sub_102006A0(a1: 4); /*0x101c3b1b*/
v4 = v42; /*0x101c3b20*/
}
goto LABEL_53; /*0x101c3b27*/
}
}
return result; /*0x101c3abb*/
case 2: /*0x101c39ee*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_105CB884 + 10 * *((_DWORD *)v6 + 1)))( /*0x101c3c09*/
a1: &dword_10A4C4E8[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x101c3c15*/
goto LABEL_44; /*0x101c3c15*/
return result; /*0x101c3c15*/
case 3: /*0x101c39ee*/
v21 = *(unsigned __int8 *)(v39 + 29); /*0x101c3c39*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_105CB884 + 10 * *((_DWORD *)v6 + 1)))( /*0x101c3c4b*/
a1: &dword_10A4C4E8[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x101c3c57*/
{
((void (__cdecl *)(int))funcs_101C3AF3[5 * v21])(a1: v36); /*0x101c3c5c*/
goto LABEL_53; /*0x101c3c63*/
}
return result; /*0x101c3c57*/
case 4: /*0x101c39ee*/
if ( (_BYTE)a1 == 0 ) /*0x101c3c6b*/
{
v22 = sub_101CC850(a1: 101); /*0x101c3c6f*/
sub_101CC7D0(a1: 101, a2: v22 | 1); /*0x101c3c7a*/
}
goto LABEL_53; /*0x101c3c82*/
case 5: /*0x101c39ee*/
sub_101CC7D0(a1: 85, a2: 0); /*0x101c3c88*/
result = sub_10201120(); /*0x101c3c90*/
goto LABEL_45; /*0x101c3c95*/
case 6: /*0x101c39ee*/
LABEL_44:
result = sub_101C1A30(a1: (int)&dword_10A4C4E8[2 * v4], a2: 0); /*0x101c3c17*/
LABEL_45:
if ( result < 0 ) /*0x101c3c2b*/
return result; /*0x101c3c2b*/
goto LABEL_53; /*0x101c3c2b*/
case 8: /*0x101c39ee*/
result = sub_10201480(); /*0x101c3c97*/
if ( result >= 0 ) /*0x101c3c9e*/
goto LABEL_53; /*0x101c3c9e*/
return result; /*0x101c3c9e*/
default:
LABEL_53:
v23 = v6[58]; /*0x101c3ca0*/
if ( v23 == 1 || v23 == 2 ) /*0x101c3ca9*/
sub_101F99A0(a1: 0, a2: 131358, a3: 3, a4: &unk_105CB7C0); /*0x101c3cb9*/
v24 = v6[59]; /*0x101c3cc1*/
if ( v24 == 1 || v24 == 2 ) /*0x101c3cca*/
sub_101F99A0(a1: 0, a2: 131390, a3: 3, a4: &unk_105CB7C0); /*0x101c3cda*/
if ( v6[54] < 0 ) /*0x101c3ce7*/
{
v25 = v6[58]; /*0x101c3ce9*/
if ( v25 == 1 || v25 == 2 ) /*0x101c3cf2*/
{
v26 = v6[59]; /*0x101c3cf4*/
if ( v26 == 1 || v26 == 2 ) /*0x101c3cfd*/
sub_101F99A0(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x101c3d0a*/
}
}
sub_10200960(a1: v4); /*0x101c3d13*/
if ( *(_DWORD *)v39 != 0 ) /*0x101c3d23*/
sub_10200B30(a1: *(unsigned __int8 *)(v39 + 28), a2: 0x4000); /*0x101c3d2f*/
v27 = (unsigned __int8 *)(v6 + 104); /*0x101c3d37*/
for ( j = 2; j != 0; --j ) /*0x101c3d3a*/
{
if ( *((_DWORD *)v27 - 2) != 0 ) /*0x101c3d45*/
sub_10200A10(a1: *v27); /*0x101c3d4c*/
v27 += 12; /*0x101c3d54*/
}
v29 = v6 + 54; /*0x101c3d5a*/
for ( k = 4; k != 0; --k ) /*0x101c3d5d*/
{
if ( *v29 != 0 ) /*0x101c3d68*/
{
v31 = *v29 & 3; /*0x101c3d6d*/
sub_10201010(a1: v31); /*0x101c3d70*/
dword_10A1AB88[2 * v31] = 0; /*0x101c3d78*/
byte_10A1AB8C[8 * v31] = 0; /*0x101c3d83*/
}
++v29; /*0x101c3d8b*/
}
if ( *(_DWORD *)(v39 + 36) != 0 ) /*0x101c3d98*/
sub_10200E10(a1: *(_DWORD *)(v39 + 36)); /*0x101c3d9b*/
v32 = v6 + 58; /*0x101c3da8*/
v33 = -58 - (_DWORD)v6; /*0x101c3dab*/
do /*0x101c3dd0*/
{
if ( *v32 == 1 || *v32 == 2 ) /*0x101c3db8*/
sub_102010C0(a1: &v32[v33]); /*0x101c3dbe*/
*v32++ = 0; /*0x101c3dc6*/
}
while ( (unsigned int)&v32[v33] < 2 ); /*0x101c3dd0*/
if ( *(_BYTE *)(v39 + 29) != 0xFF ) /*0x101c3dd6*/
{
sub_10200F20(); /*0x101c3dd8*/
*(_BYTE *)(v39 + 29) = -1; /*0x101c3ddd*/
}
if ( (v6[46] & 1) != 0 ) /*0x101c3de5*/
sub_10200F60(); /*0x101c3de7*/
if ( (v6[46] & 2) != 0 ) /*0x101c3df0*/
sub_10200FA0(); /*0x101c3df2*/
if ( v6[44] == 5 ) /*0x101c3dfb*/
{
sub_101CC7D0(a1: 1, a2: 224); /*0x101c3e04*/
sub_101CC7D0(a1: 1, a2: 0); /*0x101c3e0d*/
sub_101CC7D0(a1: 2, a2: 0); /*0x101c3e16*/
sub_101CC7D0(a1: 0, a2: 32); /*0x101c3e1f*/
sub_101CC7D0(a1: 0, a2: 0); /*0x101c3e28*/
result = sub_101CDA00(); /*0x101c3e30*/
if ( result < 0 ) /*0x101c3e37*/
return result; /*0x101c3e37*/
}
if ( v6[54] < 0 ) /*0x101c3e42*/
{
v43 = 255; /*0x101c3e46*/
sub_101FB740(a1: 1, a2: 179, a3: v6[54] & 3, a4: &v43); /*0x101c3e61*/
}
if ( v41 == 8 ) /*0x101c3e70*/
{
if ( (int)sub_101CE160(a1: 0) >= 0 ) /*0x101c3e7e*/
{
*(_DWORD *)(dword_10A1B330 + 104) &= ~2u; /*0x101c3e8c*/
*(_DWORD *)v6 = 1; /*0x101c3e90*/
return 0; /*0x101c3e9d*/
}
}
else if ( v41 == 4 && v40 == 1 && (int)sub_101CE160(a1: 2) >= 0 ) /*0x101c3eb6*/
{
*(_DWORD *)(dword_10A1B330 + 104) &= ~1u; /*0x101c3ebd*/
}
*(_DWORD *)v6 = 1; /*0x101c3ec3*/
result = 0; /*0x101c3eca*/
break; /*0x101c3ed0*/
}
return result; /*0x101c39a0*/
}

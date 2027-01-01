// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10267A90
// address: 0x10267a90
// end: 0x10268018
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10267A90(_BYTE *a1, unsigned int a2)
{
int v2; // edi
char *v3; // eax
unsigned int v4; // ebx
unsigned __int16 v5; // dx
char v6; // cl
char v7; // cl
int v8; // edx
char v9; // cl
char v10; // cl
char v11; // cl
char v12; // dl
char *v13; // ecx
int v14; // esi
char *v15; // ecx
char v16; // dl
char *v17; // ecx
unsigned int v18; // edi
unsigned int v19; // edx
char *v20; // esi
int v21; // ebp
int v22; // edx
char *v23; // eax
char *v24; // eax
char v25; // cl
unsigned __int8 v26; // bl
char *v27; // eax
int v28; // eax
char v29; // dl
char *v30; // ecx
char v31; // cl
char *v32; // eax
char v33; // al
char v34; // cl
_DWORD *v35; // ecx
char *v36; // eax
unsigned int v37; // edi
unsigned int v38; // esi
unsigned int v39; // ecx
bool v40; // zf
unsigned int v41; // eax
int result; // eax
int v43; // [esp+8h] [ebp-Ch]
unsigned int v44; // [esp+Ch] [ebp-8h]
unsigned int v45; // [esp+10h] [ebp-4h]

v2 = 1; /*0x10267aa4*/
v43 = 1; /*0x10267aa9*/
dword_10AB1F48 = 0; /*0x10267aad*/
dword_10AB1F4C = 0; /*0x10267ab3*/
byte_10AB1F50 = 0; /*0x10267ab9*/
byte_10AB1F51 = 0; /*0x10267abf*/
byte_10AB1F52 = 0; /*0x10267ac5*/
byte_10AB1F53 = 0; /*0x10267acb*/
byte_10AB2158 = 0; /*0x10267ad1*/
byte_10AB1F57 = 0; /*0x10267ad7*/
byte_10AB235A = 0; /*0x10267add*/
byte_10AB1342 = 0; /*0x10267ae3*/
byte_10AB1944 = 0; /*0x10267ae9*/
byte_10AB1340 = 0; /*0x10267aef*/
dword_10795D28 = 0; /*0x10267af5*/
if ( (unsigned __int8)byte_10795D1C >= (unsigned __int8)byte_1079520C ) /*0x10267afb*/
return 0; /*0x10267afb*/
v3 = (char *)&unk_10795214 + 28 * (unsigned __int8)byte_10795D1C; /*0x10267b07*/
LOBYTE(v4) = ++byte_10795D1C; /*0x10267b0c*/
if ( v3 == nullptr ) /*0x10267b16*/
return 0; /*0x10267b16*/
v5 = *((_WORD *)v3 + 6); /*0x10267b1c*/
if ( v5 >= 0x19Au ) /*0x10267b25*/
return 0; /*0x10268010*/
byte_10AB1F50 = v3[5]; /*0x10267b2e*/
v6 = v3[4]; /*0x10267b34*/
word_10AB1F54 = v5; /*0x10267b37*/
byte_10AB1F51 = v6; /*0x10267b3e*/
dword_10AB1F48 = *((_DWORD *)v3 + 2); /*0x10267b4a*/
v7 = v3[16]; /*0x10267b50*/
v8 = 32 * v5; /*0x10267b53*/
byte_10AB1F52 = 1; /*0x10267b59*/
byte_10AB1340 = 1; /*0x10267b60*/
byte_10AB1F56 = v7; /*0x10267b67*/
if ( v7 == 1 ) /*0x10267b6d*/
v9 = byte_10737D74[v8]; /*0x10267b6f*/
else
v9 = byte_10737D7F[v8]; /*0x10267b77*/
byte_10AB1F53 = v9; /*0x10267b7d*/
v10 = v3[14]; /*0x10267b83*/
byte_10AB1342 = 0; /*0x10267b89*/
byte_10AB1944 = 0; /*0x10267b90*/
byte_10AB1341 = v10; /*0x10267b97*/
if ( v10 == 3 ) /*0x10267b9d*/
{
v11 = v3[15]; /*0x10267b9f*/
if ( v11 == 3 || v11 == 12 ) /*0x10267baa*/
byte_10AB1341 = 5; /*0x10267bac*/
}
if ( v3[21] == 0 && byte_10795208 != 5 ) /*0x10267bc1*/
{
byte_10AB1344[0] = 0; /*0x10267bc3*/
dword_10AB1348 = 0; /*0x10267bca*/
byte_10AB134C = 0; /*0x10267bd4*/
byte_10AB1342 = 1; /*0x10267bdb*/
}
if ( v3[22] == 0 ) /*0x10267be7*/
{
byte_10AB1948[0] = 0; /*0x10267be9*/
dword_10AB194C = 0; /*0x10267bf0*/
byte_10AB1950 = 0; /*0x10267bfa*/
byte_10AB1944 = 1; /*0x10267c01*/
}
v12 = v3[17]; /*0x10267c08*/
if ( (unsigned __int8)v12 < 7u ) /*0x10267c0e*/
{
v13 = &byte_10AB1344[12 * (unsigned __int8)byte_10AB1342]; /*0x10267c1a*/
*v13 = v12; /*0x10267c21*/
v2 = 0; /*0x10267c26*/
v13[8] = v3[18]; /*0x10267c28*/
*((_DWORD *)v13 + 1) = 0; /*0x10267c2b*/
++byte_10AB1342; /*0x10267c2e*/
}
if ( byte_10795208 == 5 ) /*0x10267c3c*/
{
v14 = ((_BYTE)v4 + byte_1079520C) & 0x1F; /*0x10267c51*/
if ( v2 == 0 ) /*0x10267c53*/
--byte_10AB1342; /*0x10267c55*/
v15 = &byte_10AB1344[12 * (unsigned __int8)byte_10AB1342]; /*0x10267c6c*/
*v15 = byte_107376B0[2 * v14]; /*0x10267c73*/
v15[8] = byte_107376B1[2 * v14]; /*0x10267c7c*/
*((_DWORD *)v15 + 1) = 0; /*0x10267c7f*/
++byte_10AB1342; /*0x10267c86*/
}
v16 = v3[19]; /*0x10267c8c*/
if ( (unsigned __int8)v16 < 6u ) /*0x10267c92*/
{
v17 = &byte_10AB1948[12 * (unsigned __int8)byte_10AB1944]; /*0x10267ca1*/
v17[8] = v3[20]; /*0x10267ca8*/
*v17 = v16; /*0x10267cab*/
*((_DWORD *)v17 + 1) = 0; /*0x10267cad*/
++byte_10AB1944; /*0x10267cb4*/
}
v18 = (unsigned __int8)byte_1079520C; /*0x10267cc0*/
v4 = (unsigned __int8)v4; /*0x10267cc7*/
++byte_10795D26; /*0x10267cce*/
v44 = (unsigned __int8)v4; /*0x10267cd4*/
if ( (unsigned __int8)v4 < (unsigned int)(unsigned __int8)byte_1079520C ) /*0x10267cd8*/
{
v19 = (unsigned __int8)v4 + 1; /*0x10267ce3*/
v45 = v19; /*0x10267ce6*/
v20 = (char *)&unk_10795225 + 28 * (unsigned __int8)v4; /*0x10267cea*/
do /*0x10267cf1*/
{
v21 = *(_DWORD *)(v20 - 17); /*0x10267cf1*/
if ( v21 == 0 ) /*0x10267cf6*/
break; /*0x10267cf6*/
if ( v21 != 1 ) /*0x10267cff*/
{
if ( v19 < v18 ) /*0x10267e9c*/
{
v35 = v20 + 11; /*0x10267e9e*/
while ( *v35 != 0 ) /*0x10267ea5*/
{
if ( *v35 == 1 ) /*0x10267eaa*/
{
if ( v21 != 2 ) /*0x10267eb9*/
{
*(_DWORD *)(v20 - 9) = dword_10AB1F48 * (unsigned __int8)byte_10AB1340; /*0x10267ec9*/
goto LABEL_67; /*0x10267ecc*/
}
if ( (unsigned __int8)byte_10AB1944 < 0x80u ) /*0x10267ed5*/
{
v36 = &byte_10AB1948[12 * (unsigned __int8)byte_10AB1944]; /*0x10267edd*/
*v36 = 3; /*0x10267ee4*/
v36[8] = 1; /*0x10267ee7*/
*((_DWORD *)v36 + 1) = (unsigned __int8)byte_10AB1340; /*0x10267ef2*/
++byte_10AB1944; /*0x10267ef5*/
}
*(_DWORD *)(v20 - 9) = 0; /*0x10267efb*/
goto LABEL_66; /*0x10267efb*/
}
++v19; /*0x10267eac*/
v35 += 7; /*0x10267ead*/
if ( v19 >= v18 ) /*0x10267eb2*/
goto LABEL_67; /*0x10267eb2*/
}
}
goto LABEL_67; /*0x10267ea5*/
}
v22 = 1; /*0x10267d0a*/
if ( v20[4] == 0 && byte_10795208 != 5 && (unsigned __int8)byte_10AB1342 < 0x80u ) /*0x10267d1e*/
{
v23 = &byte_10AB1344[12 * (unsigned __int8)byte_10AB1342]; /*0x10267d26*/
*v23 = 0; /*0x10267d2d*/
v23[8] = 0; /*0x10267d30*/
*((_DWORD *)v23 + 1) = (unsigned __int8)byte_10AB1340; /*0x10267d3b*/
++byte_10AB1342; /*0x10267d3e*/
}
if ( v20[5] == 0 && (unsigned __int8)byte_10AB1944 < 0x80u ) /*0x10267d52*/
{
v24 = &byte_10AB1948[12 * (unsigned __int8)byte_10AB1944]; /*0x10267d5a*/
*v24 = 0; /*0x10267d61*/
v24[8] = 0; /*0x10267d64*/
*((_DWORD *)v24 + 1) = (unsigned __int8)byte_10AB1340; /*0x10267d6f*/
++byte_10AB1944; /*0x10267d72*/
}
v25 = *v20; /*0x10267d78*/
v26 = byte_10AB1342; /*0x10267d7d*/
if ( (unsigned __int8)*v20 < 7u && (unsigned __int8)byte_10AB1342 < 0x80u ) /*0x10267d88*/
{
v27 = &byte_10AB1344[12 * (unsigned __int8)byte_10AB1342]; /*0x10267d93*/
v27[8] = v20[1]; /*0x10267d9a*/
*v27 = v25; /*0x10267d9d*/
*((_DWORD *)v27 + 1) = (unsigned __int8)byte_10AB1340; /*0x10267da6*/
v26 = ++byte_10AB1342; /*0x10267daf*/
v22 = 0; /*0x10267db7*/
}
if ( byte_10795208 == 5 ) /*0x10267dc0*/
{
v28 = ((_BYTE)v18 + (_BYTE)v44 + 1) & 0x1F; /*0x10267dca*/
if ( v22 == 0 ) /*0x10267dcf*/
byte_10AB1342 = --v26; /*0x10267dd3*/
if ( v26 < 0x80u ) /*0x10267ddc*/
{
v29 = byte_107376B0[2 * v28]; /*0x10267dde*/
v30 = &byte_10AB1344[12 * v26]; /*0x10267df2*/
v30[8] = byte_107376B1[2 * v28]; /*0x10267df9*/
*v30 = v29; /*0x10267dfc*/
*((_DWORD *)v30 + 1) = (unsigned __int8)byte_10AB1340; /*0x10267e05*/
++byte_10AB1342; /*0x10267e08*/
}
}
v31 = v20[2]; /*0x10267e0e*/
if ( (unsigned __int8)v31 < 6u && (unsigned __int8)byte_10AB1944 < 0x80u ) /*0x10267e1d*/
{
v32 = &byte_10AB1948[12 * (unsigned __int8)byte_10AB1944]; /*0x10267e25*/
*v32 = v31; /*0x10267e2c*/
v32[8] = v20[3]; /*0x10267e31*/
*((_DWORD *)v32 + 1) = (unsigned __int8)byte_10AB1340; /*0x10267e3b*/
++byte_10AB1944; /*0x10267e3e*/
}
if ( (unsigned __int8)byte_10AB235A < 0x80u ) /*0x10267e4d*/
{
v33 = *(v20 - 12); /*0x10267e4f*/
if ( v33 == 1 && v43 == 1 ) /*0x10267e5b*/
{
v43 = 0; /*0x10267e5d*/
LABEL_53:
v34 = byte_10AB235A + 1; /*0x10267e7b*/
dword_10AB1140[(unsigned __int8)byte_10AB235A] = (unsigned __int8)byte_10AB1340; /*0x10267e87*/
byte_10AB235A = v34; /*0x10267e8e*/
goto LABEL_54; /*0x10267e8e*/
}
if ( v33 == 0 && v43 == 0 ) /*0x10267e71*/
{
v43 = 1; /*0x10267e73*/
goto LABEL_53; /*0x10267e73*/
}
}
LABEL_54:
v4 = v44; /*0x10267e94*/
LABEL_66:
++byte_10AB1340; /*0x10267f02*/
LABEL_67:
v18 = (unsigned __int8)byte_1079520C; /*0x10267f08*/
++v4; /*0x10267f13*/
v19 = v45 + 1; /*0x10267f14*/
v20 += 28; /*0x10267f15*/
v44 = v4; /*0x10267f1a*/
++v45; /*0x10267f1e*/
}
while ( v4 < (unsigned __int8)byte_1079520C ); /*0x10267cf1*/
}
dword_10AB1F48 *= (unsigned __int8)byte_10AB1340; /*0x10267f29*/
sub_102674F0(a1: (unsigned __int8 *)&byte_10AB1340, a2: (int)&dword_10AB1F48); /*0x10267f47*/
if ( dword_10AB1F48 != 0 ) /*0x10267f56*/
{
v37 = 0; /*0x10267f61*/
if ( byte_10AB235A != 0 ) /*0x10267f65*/
{
v38 = (unsigned __int8)byte_10AB1340; /*0x10267f67*/
while ( 1 ) /*0x10267f77*/
{
v39 = 127 * dword_10AB1140[v37]; /*0x10267f77*/
v40 = v38 == 1; /*0x10267f7a*/
if ( v38 > 1 ) /*0x10267f7d*/
{
if ( v38 <= 0x80 ) /*0x10267f85*/
{
v41 = (v39 * dword_107376F4[v38]) >> 15; /*0x10267f91*/
goto LABEL_74; /*0x10267f91*/
}
v40 = v38 == 1; /*0x10267fb2*/
}
if ( v40 ) /*0x10267fb5*/
break; /*0x10267fb5*/
if ( v38 > 0x80 ) /*0x10267fc1*/
{
v41 = v39 / v38; /*0x10267fc7*/
LABEL_74:
if ( v41 > 0x7F ) /*0x10267f97*/
LOBYTE(v41) = 127; /*0x10267f99*/
goto LABEL_76; /*0x10267f99*/
}
LOBYTE(v41) = 0; /*0x10267fcb*/
LABEL_76:
byte_10AB235B[v37++] = v41; /*0x10267f9e*/
if ( v37 >= (unsigned __int8)byte_10AB235A ) /*0x10267fae*/
goto LABEL_85; /*0x10267fae*/
}
v41 = 127 * dword_10AB1140[v37]; /*0x10267fb7*/
goto LABEL_74; /*0x10267fb9*/
}
}
else
{
byte_10AB235A = 0; /*0x10267fcf*/
}
LABEL_85:
result = sub_10267100(a1: (int)&dword_10AB1F48, a2: a1, a3: a2); /*0x10267fd6*/
dword_10795D2C = dword_10AB1F48; /*0x10267ff5*/
byte_10AB1F53 = 0; /*0x10267ffb*/
if ( result == 0 ) /*0x10268003*/
return -3; /*0x10268006*/
return result; /*0x10268005*/
}

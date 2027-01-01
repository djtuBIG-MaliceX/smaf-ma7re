// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001B7D0
// address: 0x1001b7d0
// end: 0x1001bd5a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1001B7D0@<eax>(__int16 a1@<ax>, int a2@<ebx>, int a3@<ebp>, int a4@<esi>)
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

v40 = (unsigned __int8)a1; /*0x1001b7e1*/
v41 = HIBYTE(a1); /*0x1001b7e5*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x1001b7ff*/
return -2; /*0x1001bd51*/
v4 = (unsigned __int8)byte_10295B20[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1001b806*/
v42 = v4; /*0x1001b814*/
if ( v4 == 255 ) /*0x1001b818*/
return -2; /*0x1001b81a*/
v6 = (char *)dword_107CBBA4 + 140 * v4; /*0x1001b844*/
v39 = dword_107CBBA0 + 552 * v4; /*0x1001b846*/
if ( *(_DWORD *)v6 != 2 && *(_DWORD *)v6 != 3 ) /*0x1001b854*/
return -1; /*0x1001b858*/
switch ( HIBYTE(a1) ) /*0x1001b86e*/
{
case 0: /*0x1001b86e*/
v7 = *(_DWORD *)(v39 + 36); /*0x1001b879*/
if ( v7 == 0 ) /*0x1001b87e*/
goto LABEL_16; /*0x1001b87e*/
v8 = 0; /*0x1001b880*/
v9 = (char *)(v7 + 24); /*0x1001b882*/
while ( 1 ) /*0x1001b885*/
{
if ( (unsigned __int8)*v9 < 4u ) /*0x1001b889*/
{
v10 = sub_101F3980(a1: -1, a2: *v9, a3: *((_DWORD *)v6 + 24)); /*0x1001b895*/
result = sub_10024530(a1: *((_DWORD *)v6 + 24), a2: v10); /*0x1001b89f*/
if ( result < 0 ) /*0x1001b8a9*/
return result; /*0x1001b8a9*/
}
++v8; /*0x1001b8af*/
v9 += 20; /*0x1001b8b0*/
if ( v8 >= 2 ) /*0x1001b8b6*/
goto LABEL_16; /*0x1001b8b6*/
}
case 1: /*0x1001b86e*/
LABEL_16:
result = ((int (__cdecl *)(int *, int, int, int))*(&off_102972BC + 10 * *((_DWORD *)v6 + 1)))( /*0x1001b8b8*/
a1: &dword_107CBBA8[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1001b8d2*/
{
v11 = 0; /*0x1001b8dc*/
for ( i = 0; i < 0x10; ++i ) /*0x1001b8de*/
v11 += sub_1004FD30(a1: v40, a2: -1, a3: i, a4: v11 + *((_DWORD *)v6 + 24)); /*0x1001b8f2*/
v13 = 0; /*0x1001b8fe*/
v14 = (_DWORD *)(v39 + 16); /*0x1001b900*/
do /*0x1001b92a*/
{
if ( *v14 != 0 ) /*0x1001b906*/
{
sub_1005A0A0(a1: v13); /*0x1001b909*/
v11 += sub_101F4850(a1: -1, a2: v13, a3: 0, a4: v11 + *((_DWORD *)v6 + 24)); /*0x1001b921*/
}
++v13; /*0x1001b923*/
++v14; /*0x1001b924*/
}
while ( v13 < 3 ); /*0x1001b92a*/
result = sub_10024530(a1: *((_DWORD *)v6 + 24), a2: v11); /*0x1001b931*/
if ( result >= 0 ) /*0x1001b93b*/
{
sub_10017270(a1: v40); /*0x1001b945*/
v15 = *(_BYTE *)(v39 + 29); /*0x1001b94e*/
if ( v15 != 0xFF ) /*0x1001b953*/
{
v16 = (char *)dword_107CBBA4 + 2520; /*0x1001b967*/
v17 = dword_107CBBA0 + 9936; /*0x1001b96d*/
((void (__cdecl *)(int))funcs_1001B973[5 * v15])(a1: v35); /*0x1001b973*/
sub_10059E60(a1: (unsigned __int8)v16[104]); /*0x1001b97f*/
*(_DWORD *)v16 = 0; /*0x1001b984*/
*(_BYTE *)(v17 + 29) = -1; /*0x1001b98d*/
}
if ( v41 != 0 ) /*0x1001b997*/
{
v18 = v6[41]; /*0x1001b9ae*/
if ( v18 >= 0 ) /*0x1001b9b3*/
{
v20 = dword_107CBBA4; /*0x1001b9f0*/
if ( v40 != 0 && (v18 & 1) != 0 ) /*0x1001b9fa*/
*((_BYTE *)dword_107CBBA4 + 140 * (unsigned __int8)byte_10295B20[4 * v41] + 41) = 1; /*0x1001ba0a*/
if ( v40 != 1 && (v6[41] & 2) != 0 ) /*0x1001ba18*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_10295B21[4 * v41] + 41) = 2; /*0x1001ba28*/
if ( v40 != 2 && (v6[41] & 4) != 0 ) /*0x1001ba36*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_10295B22[4 * v41] + 41) = 4; /*0x1001ba46*/
if ( v40 != 3 && (v6[41] & 8) != 0 ) /*0x1001ba54*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_10295B23[4 * v41] + 41) = 8; /*0x1001ba64*/
v4 = v42; /*0x1001ba6b*/
v6[41] = 1 << v40; /*0x1001ba73*/
}
else
{
v19 = (char *)dword_107CBBA4 + 140 * (unsigned __int8)byte_10295B20[4 * v41 + (v18 & 3)] + 41; /*0x1001b9cc*/
v4 = v42; /*0x1001b9d4*/
*v19 &= ~(1 << v40); /*0x1001b9e4*/
v6[41] = 1 << v40; /*0x1001b9e6*/
}
}
else
{
sub_10059AF0(a1: 4); /*0x1001b99b*/
v4 = v42; /*0x1001b9a0*/
}
goto LABEL_53; /*0x1001b9a7*/
}
}
return result; /*0x1001b93b*/
case 2: /*0x1001b86e*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_102972BC + 10 * *((_DWORD *)v6 + 1)))( /*0x1001ba89*/
a1: &dword_107CBBA8[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1001ba95*/
goto LABEL_44; /*0x1001ba95*/
return result; /*0x1001ba95*/
case 3: /*0x1001b86e*/
v21 = *(unsigned __int8 *)(v39 + 29); /*0x1001bab9*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_102972BC + 10 * *((_DWORD *)v6 + 1)))( /*0x1001bacb*/
a1: &dword_107CBBA8[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1001bad7*/
{
((void (__cdecl *)(int))funcs_1001B973[5 * v21])(a1: v36); /*0x1001badc*/
goto LABEL_53; /*0x1001bae3*/
}
return result; /*0x1001bad7*/
case 4: /*0x1001b86e*/
if ( (_BYTE)a1 == 0 ) /*0x1001baeb*/
{
v22 = sub_100244B0(a1: 101); /*0x1001baef*/
sub_10024430(a1: 101, a2: v22 | 1); /*0x1001bafa*/
}
goto LABEL_53; /*0x1001bb02*/
case 5: /*0x1001b86e*/
sub_10024430(a1: 85, a2: 0); /*0x1001bb08*/
result = sub_1005A570(); /*0x1001bb10*/
goto LABEL_45; /*0x1001bb15*/
case 6: /*0x1001b86e*/
LABEL_44:
result = sub_100198C0(a1: (int)&dword_107CBBA8[2 * v4], a2: 0); /*0x1001ba97*/
LABEL_45:
if ( result < 0 ) /*0x1001baab*/
return result; /*0x1001baab*/
goto LABEL_53; /*0x1001baab*/
case 8: /*0x1001b86e*/
result = sub_1005A8D0(); /*0x1001bb17*/
if ( result >= 0 ) /*0x1001bb1e*/
goto LABEL_53; /*0x1001bb1e*/
return result; /*0x1001bb1e*/
default:
LABEL_53:
v23 = v6[58]; /*0x1001bb20*/
if ( v23 == 1 || v23 == 2 ) /*0x1001bb29*/
sub_10053100(a1: 0, a2: 131358, a3: 3, a4: &unk_102971F8); /*0x1001bb39*/
v24 = v6[59]; /*0x1001bb41*/
if ( v24 == 1 || v24 == 2 ) /*0x1001bb4a*/
sub_10053100(a1: 0, a2: 131390, a3: 3, a4: &unk_102971F8); /*0x1001bb5a*/
if ( v6[54] < 0 ) /*0x1001bb67*/
{
v25 = v6[58]; /*0x1001bb69*/
if ( v25 == 1 || v25 == 2 ) /*0x1001bb72*/
{
v26 = v6[59]; /*0x1001bb74*/
if ( v26 == 1 || v26 == 2 ) /*0x1001bb7d*/
sub_10053100(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x1001bb8a*/
}
}
sub_10059DB0(a1: v4); /*0x1001bb93*/
if ( *(_DWORD *)v39 != 0 ) /*0x1001bba3*/
sub_10059F80(a1: *(unsigned __int8 *)(v39 + 28), a2: 0x4000); /*0x1001bbaf*/
v27 = (unsigned __int8 *)(v6 + 104); /*0x1001bbb7*/
for ( j = 2; j != 0; --j ) /*0x1001bbba*/
{
if ( *((_DWORD *)v27 - 2) != 0 ) /*0x1001bbc5*/
sub_10059E60(a1: *v27); /*0x1001bbcc*/
v27 += 12; /*0x1001bbd4*/
}
v29 = v6 + 54; /*0x1001bbda*/
for ( k = 4; k != 0; --k ) /*0x1001bbdd*/
{
if ( *v29 != 0 ) /*0x1001bbe8*/
{
v31 = *v29 & 3; /*0x1001bbed*/
sub_1005A460(a1: v31); /*0x1001bbf0*/
dword_1079A248[2 * v31] = 0; /*0x1001bbf8*/
byte_1079A24C[8 * v31] = 0; /*0x1001bc03*/
}
++v29; /*0x1001bc0b*/
}
if ( *(_DWORD *)(v39 + 36) != 0 ) /*0x1001bc18*/
sub_1005A260(a1: *(_DWORD *)(v39 + 36)); /*0x1001bc1b*/
v32 = v6 + 58; /*0x1001bc28*/
v33 = -58 - (_DWORD)v6; /*0x1001bc2b*/
do /*0x1001bc50*/
{
if ( *v32 == 1 || *v32 == 2 ) /*0x1001bc38*/
sub_1005A510(a1: &v32[v33]); /*0x1001bc3e*/
*v32++ = 0; /*0x1001bc46*/
}
while ( (unsigned int)&v32[v33] < 2 ); /*0x1001bc50*/
if ( *(_BYTE *)(v39 + 29) != 0xFF ) /*0x1001bc56*/
{
sub_1005A370(); /*0x1001bc58*/
*(_BYTE *)(v39 + 29) = -1; /*0x1001bc5d*/
}
if ( (v6[46] & 1) != 0 ) /*0x1001bc65*/
sub_1005A3B0(); /*0x1001bc67*/
if ( (v6[46] & 2) != 0 ) /*0x1001bc70*/
sub_1005A3F0(); /*0x1001bc72*/
if ( v6[44] == 5 ) /*0x1001bc7b*/
{
sub_10024430(a1: 1, a2: 224); /*0x1001bc84*/
sub_10024430(a1: 1, a2: 0); /*0x1001bc8d*/
sub_10024430(a1: 2, a2: 0); /*0x1001bc96*/
sub_10024430(a1: 0, a2: 32); /*0x1001bc9f*/
sub_10024430(a1: 0, a2: 0); /*0x1001bca8*/
result = sub_101CDA00(); /*0x1001bcb0*/
if ( result < 0 ) /*0x1001bcb7*/
return result; /*0x1001bcb7*/
}
if ( v6[54] < 0 ) /*0x1001bcc2*/
{
v43 = 255; /*0x1001bcc6*/
sub_10054E60(a1: 1, a2: 179, a3: v6[54] & 3, a4: &v43); /*0x1001bce1*/
}
if ( v41 == 8 ) /*0x1001bcf0*/
{
if ( (int)sub_10025CA0(a1: 0) >= 0 ) /*0x1001bcfe*/
{
*(_DWORD *)(dword_1079A9F0 + 104) &= ~2u; /*0x1001bd0c*/
*(_DWORD *)v6 = 1; /*0x1001bd10*/
return 0; /*0x1001bd1d*/
}
}
else if ( v41 == 4 && v40 == 1 && (int)sub_10025CA0(a1: 2) >= 0 ) /*0x1001bd36*/
{
*(_DWORD *)(dword_1079A9F0 + 104) &= ~1u; /*0x1001bd3d*/
}
*(_DWORD *)v6 = 1; /*0x1001bd43*/
result = 0; /*0x1001bd4a*/
break; /*0x1001bd50*/
}
return result; /*0x1001b820*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1008DD90
// address: 0x1008dd90
// end: 0x1008e31a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1008DD90@<eax>(__int16 a1@<ax>, int a2@<ebx>, int a3@<ebp>, int a4@<esi>)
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

v40 = (unsigned __int8)a1; /*0x1008dda1*/
v41 = HIBYTE(a1); /*0x1008dda5*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x1008ddbf*/
return -2; /*0x1008e311*/
v4 = (unsigned __int8)byte_10363D90[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x1008ddc6*/
v42 = v4; /*0x1008ddd4*/
if ( v4 == 255 ) /*0x1008ddd8*/
return -2; /*0x1008ddda*/
v6 = (char *)dword_10971C1C + 140 * v4; /*0x1008de04*/
v39 = dword_10971C18 + 552 * v4; /*0x1008de06*/
if ( *(_DWORD *)v6 != 2 && *(_DWORD *)v6 != 3 ) /*0x1008de14*/
return -1; /*0x1008de18*/
switch ( HIBYTE(a1) ) /*0x1008de2e*/
{
case 0: /*0x1008de2e*/
v7 = *(_DWORD *)(v39 + 36); /*0x1008de39*/
if ( v7 == 0 ) /*0x1008de3e*/
goto LABEL_16; /*0x1008de3e*/
v8 = 0; /*0x1008de40*/
v9 = (char *)(v7 + 24); /*0x1008de42*/
while ( 1 ) /*0x1008de45*/
{
if ( (unsigned __int8)*v9 < 4u ) /*0x1008de49*/
{
v10 = sub_101F3980(a1: -1, a2: *v9, a3: *((_DWORD *)v6 + 24)); /*0x1008de55*/
result = sub_10096D00(a1: *((_DWORD *)v6 + 24), a2: v10); /*0x1008de5f*/
if ( result < 0 ) /*0x1008de69*/
return result; /*0x1008de69*/
}
++v8; /*0x1008de6f*/
v9 += 20; /*0x1008de70*/
if ( v8 >= 2 ) /*0x1008de76*/
goto LABEL_16; /*0x1008de76*/
}
case 1: /*0x1008de2e*/
LABEL_16:
result = ((int (__cdecl *)(int *, int, int, int))*(&off_103654AC + 10 * *((_DWORD *)v6 + 1)))( /*0x1008de78*/
a1: &dword_10971C20[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1008de92*/
{
v11 = 0; /*0x1008de9c*/
for ( i = 0; i < 0x10; ++i ) /*0x1008de9e*/
v11 += sub_100B7850(a1: v40, a2: -1, a3: i, a4: v11 + *((_DWORD *)v6 + 24)); /*0x1008deb2*/
v13 = 0; /*0x1008debe*/
v14 = (_DWORD *)(v39 + 16); /*0x1008dec0*/
do /*0x1008deea*/
{
if ( *v14 != 0 ) /*0x1008dec6*/
{
sub_100C1E70(a1: v13); /*0x1008dec9*/
v11 += sub_101F4850(a1: -1, a2: v13, a3: 0, a4: v11 + *((_DWORD *)v6 + 24)); /*0x1008dee1*/
}
++v13; /*0x1008dee3*/
++v14; /*0x1008dee4*/
}
while ( v13 < 3 ); /*0x1008deea*/
result = sub_10096D00(a1: *((_DWORD *)v6 + 24), a2: v11); /*0x1008def1*/
if ( result >= 0 ) /*0x1008defb*/
{
sub_10089A30(a1: v40); /*0x1008df05*/
v15 = *(_BYTE *)(v39 + 29); /*0x1008df0e*/
if ( v15 != 0xFF ) /*0x1008df13*/
{
v16 = (char *)dword_10971C1C + 2520; /*0x1008df27*/
v17 = dword_10971C18 + 9936; /*0x1008df2d*/
((void (__cdecl *)(int))funcs_1008DF33[5 * v15])(a1: v35); /*0x1008df33*/
sub_100C1C30(a1: (unsigned __int8)v16[104]); /*0x1008df3f*/
*(_DWORD *)v16 = 0; /*0x1008df44*/
*(_BYTE *)(v17 + 29) = -1; /*0x1008df4d*/
}
if ( v41 != 0 ) /*0x1008df57*/
{
v18 = v6[41]; /*0x1008df6e*/
if ( v18 >= 0 ) /*0x1008df73*/
{
v20 = dword_10971C1C; /*0x1008dfb0*/
if ( v40 != 0 && (v18 & 1) != 0 ) /*0x1008dfba*/
*((_BYTE *)dword_10971C1C + 140 * (unsigned __int8)byte_10363D90[4 * v41] + 41) = 1; /*0x1008dfca*/
if ( v40 != 1 && (v6[41] & 2) != 0 ) /*0x1008dfd8*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_10363D91[4 * v41] + 41) = 2; /*0x1008dfe8*/
if ( v40 != 2 && (v6[41] & 4) != 0 ) /*0x1008dff6*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_10363D92[4 * v41] + 41) = 4; /*0x1008e006*/
if ( v40 != 3 && (v6[41] & 8) != 0 ) /*0x1008e014*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_10363D93[4 * v41] + 41) = 8; /*0x1008e024*/
v4 = v42; /*0x1008e02b*/
v6[41] = 1 << v40; /*0x1008e033*/
}
else
{
v19 = (char *)dword_10971C1C + 140 * (unsigned __int8)byte_10363D90[4 * v41 + (v18 & 3)] + 41; /*0x1008df8c*/
v4 = v42; /*0x1008df94*/
*v19 &= ~(1 << v40); /*0x1008dfa4*/
v6[41] = 1 << v40; /*0x1008dfa6*/
}
}
else
{
sub_100C18C0(a1: 4); /*0x1008df5b*/
v4 = v42; /*0x1008df60*/
}
goto LABEL_53; /*0x1008df67*/
}
}
return result; /*0x1008defb*/
case 2: /*0x1008de2e*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_103654AC + 10 * *((_DWORD *)v6 + 1)))( /*0x1008e049*/
a1: &dword_10971C20[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1008e055*/
goto LABEL_44; /*0x1008e055*/
return result; /*0x1008e055*/
case 3: /*0x1008de2e*/
v21 = *(unsigned __int8 *)(v39 + 29); /*0x1008e079*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_103654AC + 10 * *((_DWORD *)v6 + 1)))( /*0x1008e08b*/
a1: &dword_10971C20[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x1008e097*/
{
((void (__cdecl *)(int))funcs_1008DF33[5 * v21])(a1: v36); /*0x1008e09c*/
goto LABEL_53; /*0x1008e0a3*/
}
return result; /*0x1008e097*/
case 4: /*0x1008de2e*/
if ( (_BYTE)a1 == 0 ) /*0x1008e0ab*/
{
v22 = sub_10096C80(a1: 101); /*0x1008e0af*/
sub_10096C00(a1: 101, a2: v22 | 1); /*0x1008e0ba*/
}
goto LABEL_53; /*0x1008e0c2*/
case 5: /*0x1008de2e*/
sub_10096C00(a1: 85, a2: 0); /*0x1008e0c8*/
result = sub_100C2340(); /*0x1008e0d0*/
goto LABEL_45; /*0x1008e0d5*/
case 6: /*0x1008de2e*/
LABEL_44:
result = sub_1008BE90(a1: (int)&dword_10971C20[2 * v4], a2: 0); /*0x1008e057*/
LABEL_45:
if ( result < 0 ) /*0x1008e06b*/
return result; /*0x1008e06b*/
goto LABEL_53; /*0x1008e06b*/
case 8: /*0x1008de2e*/
result = sub_100C26A0(); /*0x1008e0d7*/
if ( result >= 0 ) /*0x1008e0de*/
goto LABEL_53; /*0x1008e0de*/
return result; /*0x1008e0de*/
default:
LABEL_53:
v23 = v6[58]; /*0x1008e0e0*/
if ( v23 == 1 || v23 == 2 ) /*0x1008e0e9*/
sub_100BACA0(a1: 0, a2: 131358, a3: 3, a4: &unk_10365468); /*0x1008e0f9*/
v24 = v6[59]; /*0x1008e101*/
if ( v24 == 1 || v24 == 2 ) /*0x1008e10a*/
sub_100BACA0(a1: 0, a2: 131390, a3: 3, a4: &unk_10365468); /*0x1008e11a*/
if ( v6[54] < 0 ) /*0x1008e127*/
{
v25 = v6[58]; /*0x1008e129*/
if ( v25 == 1 || v25 == 2 ) /*0x1008e132*/
{
v26 = v6[59]; /*0x1008e134*/
if ( v26 == 1 || v26 == 2 ) /*0x1008e13d*/
sub_100BACA0(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x1008e14a*/
}
}
sub_100C1B80(a1: v4); /*0x1008e153*/
if ( *(_DWORD *)v39 != 0 ) /*0x1008e163*/
sub_100C1D50(a1: *(unsigned __int8 *)(v39 + 28), a2: 0x4000); /*0x1008e16f*/
v27 = (unsigned __int8 *)(v6 + 104); /*0x1008e177*/
for ( j = 2; j != 0; --j ) /*0x1008e17a*/
{
if ( *((_DWORD *)v27 - 2) != 0 ) /*0x1008e185*/
sub_100C1C30(a1: *v27); /*0x1008e18c*/
v27 += 12; /*0x1008e194*/
}
v29 = v6 + 54; /*0x1008e19a*/
for ( k = 4; k != 0; --k ) /*0x1008e19d*/
{
if ( *v29 != 0 ) /*0x1008e1a8*/
{
v31 = *v29 & 3; /*0x1008e1ad*/
sub_100C2230(a1: v31); /*0x1008e1b0*/
dword_1095A450[2 * v31] = 0; /*0x1008e1b8*/
byte_1095A454[8 * v31] = 0; /*0x1008e1c3*/
}
++v29; /*0x1008e1cb*/
}
if ( *(_DWORD *)(v39 + 36) != 0 ) /*0x1008e1d8*/
sub_100C2030(a1: *(_DWORD *)(v39 + 36)); /*0x1008e1db*/
v32 = v6 + 58; /*0x1008e1e8*/
v33 = -58 - (_DWORD)v6; /*0x1008e1eb*/
do /*0x1008e210*/
{
if ( *v32 == 1 || *v32 == 2 ) /*0x1008e1f8*/
sub_100C22E0(a1: &v32[v33]); /*0x1008e1fe*/
*v32++ = 0; /*0x1008e206*/
}
while ( (unsigned int)&v32[v33] < 2 ); /*0x1008e210*/
if ( *(_BYTE *)(v39 + 29) != 0xFF ) /*0x1008e216*/
{
sub_100C2140(); /*0x1008e218*/
*(_BYTE *)(v39 + 29) = -1; /*0x1008e21d*/
}
if ( (v6[46] & 1) != 0 ) /*0x1008e225*/
sub_100C2180(); /*0x1008e227*/
if ( (v6[46] & 2) != 0 ) /*0x1008e230*/
sub_100C21C0(); /*0x1008e232*/
if ( v6[44] == 5 ) /*0x1008e23b*/
{
sub_10096C00(a1: 1, a2: 224); /*0x1008e244*/
sub_10096C00(a1: 1, a2: 0); /*0x1008e24d*/
sub_10096C00(a1: 2, a2: 0); /*0x1008e256*/
sub_10096C00(a1: 0, a2: 32); /*0x1008e25f*/
sub_10096C00(a1: 0, a2: 0); /*0x1008e268*/
result = sub_101CDA00(); /*0x1008e270*/
if ( result < 0 ) /*0x1008e277*/
return result; /*0x1008e277*/
}
if ( v6[54] < 0 ) /*0x1008e282*/
{
v43 = 255; /*0x1008e286*/
sub_100BCA40(a1: 1, a2: 179, a3: v6[54] & 3, a4: &v43); /*0x1008e2a1*/
}
if ( v41 == 8 ) /*0x1008e2b0*/
{
if ( (int)sub_10098580(a1: 0) >= 0 ) /*0x1008e2be*/
{
*(_DWORD *)(dword_1095ABF8 + 104) &= ~2u; /*0x1008e2cc*/
*(_DWORD *)v6 = 1; /*0x1008e2d0*/
return 0; /*0x1008e2dd*/
}
}
else if ( v41 == 4 && v40 == 1 && (int)sub_10098580(a1: 2) >= 0 ) /*0x1008e2f6*/
{
*(_DWORD *)(dword_1095ABF8 + 104) &= ~1u; /*0x1008e2fd*/
}
*(_DWORD *)v6 = 1; /*0x1008e303*/
result = 0; /*0x1008e30a*/
break; /*0x1008e310*/
}
return result; /*0x1008dde0*/
}

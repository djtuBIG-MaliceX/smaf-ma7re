// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100F5030
// address: 0x100f5030
// end: 0x100f55ba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100F5030@<eax>(__int16 a1@<ax>, int a2@<ebx>, int a3@<ebp>, int a4@<esi>)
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

v40 = (unsigned __int8)a1; /*0x100f5041*/
v41 = HIBYTE(a1); /*0x100f5045*/
if ( (unsigned __int8)a1 >= 4u || HIBYTE(a1) >= 9u || HIBYTE(a1) == 3 && (_BYTE)a1 != 0 ) /*0x100f505f*/
return -2; /*0x100f55b1*/
v4 = (unsigned __int8)byte_10430958[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x100f5066*/
v42 = v4; /*0x100f5074*/
if ( v4 == 255 ) /*0x100f5078*/
return -2; /*0x100f507a*/
v6 = (char *)dword_109B1E84 + 140 * v4; /*0x100f50a4*/
v39 = dword_109B1E80 + 552 * v4; /*0x100f50a6*/
if ( *(_DWORD *)v6 != 2 && *(_DWORD *)v6 != 3 ) /*0x100f50b4*/
return -1; /*0x100f50b8*/
switch ( HIBYTE(a1) ) /*0x100f50ce*/
{
case 0: /*0x100f50ce*/
v7 = *(_DWORD *)(v39 + 36); /*0x100f50d9*/
if ( v7 == 0 ) /*0x100f50de*/
goto LABEL_16; /*0x100f50de*/
v8 = 0; /*0x100f50e0*/
v9 = (char *)(v7 + 24); /*0x100f50e2*/
while ( 1 ) /*0x100f50e5*/
{
if ( (unsigned __int8)*v9 < 4u ) /*0x100f50e9*/
{
v10 = sub_101F3980(a1: -1, a2: *v9, a3: *((_DWORD *)v6 + 24)); /*0x100f50f5*/
result = sub_100FDFA0(a1: *((_DWORD *)v6 + 24), a2: v10); /*0x100f50ff*/
if ( result < 0 ) /*0x100f5109*/
return result; /*0x100f5109*/
}
++v8; /*0x100f510f*/
v9 += 20; /*0x100f5110*/
if ( v8 >= 2 ) /*0x100f5116*/
goto LABEL_16; /*0x100f5116*/
}
case 1: /*0x100f50ce*/
LABEL_16:
result = ((int (__cdecl *)(int *, int, int, int))*(&off_10432074 + 10 * *((_DWORD *)v6 + 1)))( /*0x100f5118*/
a1: &dword_109B1E88[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x100f5132*/
{
v11 = 0; /*0x100f513c*/
for ( i = 0; i < 0x10; ++i ) /*0x100f513e*/
v11 += sub_1011EC00(a1: v40, a2: -1, a3: i, a4: v11 + *((_DWORD *)v6 + 24)); /*0x100f5152*/
v13 = 0; /*0x100f515e*/
v14 = (_DWORD *)(v39 + 16); /*0x100f5160*/
do /*0x100f518a*/
{
if ( *v14 != 0 ) /*0x100f5166*/
{
sub_10129220(a1: v13); /*0x100f5169*/
v11 += sub_101F4850(a1: -1, a2: v13, a3: 0, a4: v11 + *((_DWORD *)v6 + 24)); /*0x100f5181*/
}
++v13; /*0x100f5183*/
++v14; /*0x100f5184*/
}
while ( v13 < 3 ); /*0x100f518a*/
result = sub_100FDFA0(a1: *((_DWORD *)v6 + 24), a2: v11); /*0x100f5191*/
if ( result >= 0 ) /*0x100f519b*/
{
sub_100F0CD0(a1: v40); /*0x100f51a5*/
v15 = *(_BYTE *)(v39 + 29); /*0x100f51ae*/
if ( v15 != 0xFF ) /*0x100f51b3*/
{
v16 = (char *)dword_109B1E84 + 2520; /*0x100f51c7*/
v17 = dword_109B1E80 + 9936; /*0x100f51cd*/
((void (__cdecl *)(int))funcs_100F51D3[5 * v15])(a1: v35); /*0x100f51d3*/
sub_10128FE0(a1: (unsigned __int8)v16[104]); /*0x100f51df*/
*(_DWORD *)v16 = 0; /*0x100f51e4*/
*(_BYTE *)(v17 + 29) = -1; /*0x100f51ed*/
}
if ( v41 != 0 ) /*0x100f51f7*/
{
v18 = v6[41]; /*0x100f520e*/
if ( v18 >= 0 ) /*0x100f5213*/
{
v20 = dword_109B1E84; /*0x100f5250*/
if ( v40 != 0 && (v18 & 1) != 0 ) /*0x100f525a*/
*((_BYTE *)dword_109B1E84 + 140 * (unsigned __int8)byte_10430958[4 * v41] + 41) = 1; /*0x100f526a*/
if ( v40 != 1 && (v6[41] & 2) != 0 ) /*0x100f5278*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_10430959[4 * v41] + 41) = 2; /*0x100f5288*/
if ( v40 != 2 && (v6[41] & 4) != 0 ) /*0x100f5296*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_1043095A[4 * v41] + 41) = 4; /*0x100f52a6*/
if ( v40 != 3 && (v6[41] & 8) != 0 ) /*0x100f52b4*/
*((_BYTE *)v20 + 140 * (unsigned __int8)byte_1043095B[4 * v41] + 41) = 8; /*0x100f52c4*/
v4 = v42; /*0x100f52cb*/
v6[41] = 1 << v40; /*0x100f52d3*/
}
else
{
v19 = (char *)dword_109B1E84 + 140 * (unsigned __int8)byte_10430958[4 * v41 + (v18 & 3)] + 41; /*0x100f522c*/
v4 = v42; /*0x100f5234*/
*v19 &= ~(1 << v40); /*0x100f5244*/
v6[41] = 1 << v40; /*0x100f5246*/
}
}
else
{
sub_10128C70(a1: 4); /*0x100f51fb*/
v4 = v42; /*0x100f5200*/
}
goto LABEL_53; /*0x100f5207*/
}
}
return result; /*0x100f519b*/
case 2: /*0x100f50ce*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_10432074 + 10 * *((_DWORD *)v6 + 1)))( /*0x100f52e9*/
a1: &dword_109B1E88[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x100f52f5*/
goto LABEL_44; /*0x100f52f5*/
return result; /*0x100f52f5*/
case 3: /*0x100f50ce*/
v21 = *(unsigned __int8 *)(v39 + 29); /*0x100f5319*/
result = ((int (__cdecl *)(int *, int, int, int))*(&off_10432074 + 10 * *((_DWORD *)v6 + 1)))( /*0x100f532b*/
a1: &dword_109B1E88[2 * v4],
a2: a3,
a3: a4,
a4: a2);
if ( result >= 0 ) /*0x100f5337*/
{
((void (__cdecl *)(int))funcs_100F51D3[5 * v21])(a1: v36); /*0x100f533c*/
goto LABEL_53; /*0x100f5343*/
}
return result; /*0x100f5337*/
case 4: /*0x100f50ce*/
if ( (_BYTE)a1 == 0 ) /*0x100f534b*/
{
v22 = sub_100FDF20(a1: 101); /*0x100f534f*/
sub_100FDEA0(a1: 101, a2: v22 | 1); /*0x100f535a*/
}
goto LABEL_53; /*0x100f5362*/
case 5: /*0x100f50ce*/
sub_100FDEA0(a1: 85, a2: 0); /*0x100f5368*/
result = sub_101296F0(); /*0x100f5370*/
goto LABEL_45; /*0x100f5375*/
case 6: /*0x100f50ce*/
LABEL_44:
result = sub_100F3130(a1: (int)&dword_109B1E88[2 * v4], a2: 0); /*0x100f52f7*/
LABEL_45:
if ( result < 0 ) /*0x100f530b*/
return result; /*0x100f530b*/
goto LABEL_53; /*0x100f530b*/
case 8: /*0x100f50ce*/
result = sub_10129A50(); /*0x100f5377*/
if ( result >= 0 ) /*0x100f537e*/
goto LABEL_53; /*0x100f537e*/
return result; /*0x100f537e*/
default:
LABEL_53:
v23 = v6[58]; /*0x100f5380*/
if ( v23 == 1 || v23 == 2 ) /*0x100f5389*/
sub_10122050(a1: 0, a2: 131358, a3: 3, a4: &unk_10432030); /*0x100f5399*/
v24 = v6[59]; /*0x100f53a1*/
if ( v24 == 1 || v24 == 2 ) /*0x100f53aa*/
sub_10122050(a1: 0, a2: 131390, a3: 3, a4: &unk_10432030); /*0x100f53ba*/
if ( v6[54] < 0 ) /*0x100f53c7*/
{
v25 = v6[58]; /*0x100f53c9*/
if ( v25 == 1 || v25 == 2 ) /*0x100f53d2*/
{
v26 = v6[59]; /*0x100f53d4*/
if ( v26 == 1 || v26 == 2 ) /*0x100f53dd*/
sub_10122050(a1: 0, a2: 131456, a3: 0, a4: 1); /*0x100f53ea*/
}
}
sub_10128F30(a1: v4); /*0x100f53f3*/
if ( *(_DWORD *)v39 != 0 ) /*0x100f5403*/
sub_10129100(a1: *(unsigned __int8 *)(v39 + 28), a2: 0x4000); /*0x100f540f*/
v27 = (unsigned __int8 *)(v6 + 104); /*0x100f5417*/
for ( j = 2; j != 0; --j ) /*0x100f541a*/
{
if ( *((_DWORD *)v27 - 2) != 0 ) /*0x100f5425*/
sub_10128FE0(a1: *v27); /*0x100f542c*/
v27 += 12; /*0x100f5434*/
}
v29 = v6 + 54; /*0x100f543a*/
for ( k = 4; k != 0; --k ) /*0x100f543d*/
{
if ( *v29 != 0 ) /*0x100f5448*/
{
v31 = *v29 & 3; /*0x100f544d*/
sub_101295E0(a1: v31); /*0x100f5450*/
dword_1099A6B8[2 * v31] = 0; /*0x100f5458*/
byte_1099A6BC[8 * v31] = 0; /*0x100f5463*/
}
++v29; /*0x100f546b*/
}
if ( *(_DWORD *)(v39 + 36) != 0 ) /*0x100f5478*/
sub_101293E0(a1: *(_DWORD *)(v39 + 36)); /*0x100f547b*/
v32 = v6 + 58; /*0x100f5488*/
v33 = -58 - (_DWORD)v6; /*0x100f548b*/
do /*0x100f54b0*/
{
if ( *v32 == 1 || *v32 == 2 ) /*0x100f5498*/
sub_10129690(a1: &v32[v33]); /*0x100f549e*/
*v32++ = 0; /*0x100f54a6*/
}
while ( (unsigned int)&v32[v33] < 2 ); /*0x100f54b0*/
if ( *(_BYTE *)(v39 + 29) != 0xFF ) /*0x100f54b6*/
{
sub_101294F0(); /*0x100f54b8*/
*(_BYTE *)(v39 + 29) = -1; /*0x100f54bd*/
}
if ( (v6[46] & 1) != 0 ) /*0x100f54c5*/
sub_10129530(); /*0x100f54c7*/
if ( (v6[46] & 2) != 0 ) /*0x100f54d0*/
sub_10129570(); /*0x100f54d2*/
if ( v6[44] == 5 ) /*0x100f54db*/
{
sub_100FDEA0(a1: 1, a2: 224); /*0x100f54e4*/
sub_100FDEA0(a1: 1, a2: 0); /*0x100f54ed*/
sub_100FDEA0(a1: 2, a2: 0); /*0x100f54f6*/
sub_100FDEA0(a1: 0, a2: 32); /*0x100f54ff*/
sub_100FDEA0(a1: 0, a2: 0); /*0x100f5508*/
result = sub_101CDA00(); /*0x100f5510*/
if ( result < 0 ) /*0x100f5517*/
return result; /*0x100f5517*/
}
if ( v6[54] < 0 ) /*0x100f5522*/
{
v43 = 255; /*0x100f5526*/
sub_10123DF0(a1: 1, a2: 179, a3: v6[54] & 3, a4: &v43); /*0x100f5541*/
}
if ( v41 == 8 ) /*0x100f5550*/
{
if ( (int)sub_100FF8A0(a1: 0) >= 0 ) /*0x100f555e*/
{
*(_DWORD *)(dword_1099AE60 + 104) &= ~2u; /*0x100f556c*/
*(_DWORD *)v6 = 1; /*0x100f5570*/
return 0; /*0x100f557d*/
}
}
else if ( v41 == 4 && v40 == 1 && (int)sub_100FF8A0(a1: 2) >= 0 ) /*0x100f5596*/
{
*(_DWORD *)(dword_1099AE60 + 104) &= ~1u; /*0x100f559d*/
}
*(_DWORD *)v6 = 1; /*0x100f55a3*/
result = 0; /*0x100f55aa*/
break; /*0x100f55b0*/
}
return result; /*0x100f5080*/
}

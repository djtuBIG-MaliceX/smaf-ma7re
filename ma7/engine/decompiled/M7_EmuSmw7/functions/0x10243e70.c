// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10243E70
// address: 0x10243e70
// end: 0x1024445f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10243E70(int a1)
{
__int16 v2; // dx
int *v3; // ecx
__int16 *v4; // eax
unsigned __int8 *v5; // esi
unsigned __int8 v6; // al
int v7; // ecx
int v8; // eax
bool v9; // zf
int *v10; // eax
unsigned __int16 v11; // ax
unsigned int v12; // eax
int v13; // eax
int v14; // ecx
unsigned __int8 *v15; // ebp
unsigned int v16; // edx
unsigned int v17; // eax
int v18; // eax
__int16 v19; // ax
int v20; // eax
__int16 v21; // dx
unsigned int v22; // eax
int i; // edi
unsigned int v24; // ecx
unsigned int v25; // eax
int v26; // eax
int v27; // ebx
int v28; // edi
char *v29; // ebp
unsigned __int8 *v30; // eax
_UNKNOWN **v31; // ecx
unsigned int v32; // esi
int v33; // esi
unsigned __int8 v34; // dl
int v35; // esi
unsigned __int8 v36; // dl
int v37; // esi
unsigned __int8 v38; // dl
unsigned int v39; // esi
unsigned int v40; // edx
int v41; // esi
int v42; // [esp+4h] [ebp-1Ch]
char *v43; // [esp+8h] [ebp-18h]
int v44; // [esp+Ch] [ebp-14h]
int v45; // [esp+10h] [ebp-10h]
int v46; // [esp+14h] [ebp-Ch]
char *v47; // [esp+18h] [ebp-8h]
int v48; // [esp+1Ch] [ebp-4h]

if ( dword_10793708 != 0 ) /*0x10243e7d*/
return -1; /*0x10243e86*/
if ( a1 != 20 ) /*0x10243e92*/
return -2; /*0x10243e9d*/
dword_10793710 = 20; /*0x10243ea6*/
dword_10793714 = 0; /*0x10243eac*/
dword_10793718 = 0; /*0x10243eb2*/
dword_1079371C = 0; /*0x10243eb8*/
dword_10793720 = 1; /*0x10243ebe*/
dword_10793724 = 0; /*0x10243ec4*/
sub_10241D50(); /*0x10243eca*/
dword_10794260 = 109; /*0x10243ee3*/
dword_10794264 = 5065; /*0x10243ee9*/
dword_1079427C = 109; /*0x10243eee*/
dword_10794280 = 5065; /*0x10243ef4*/
byte_107941F9 = 0; /*0x10243ef9*/
byte_107941FA = 0; /*0x10243eff*/
byte_107941F8 = 0; /*0x10243f05*/
byte_1079423C = 0; /*0x10243f0b*/
word_10794240 = 200; /*0x10243f11*/
dword_10794244 = 0; /*0x10243f1a*/
word_10794248 = 1200; /*0x10243f20*/
word_107943BC = 0; /*0x10243f29*/
byte_107943BE = 0; /*0x10243f30*/
byte_107943BF = 1; /*0x10243f36*/
dword_1079424C[0] = (int)"HVTD"; /*0x10243f3d*/
word_10794250 = v2; /*0x10243f47*/
dword_10794254 = 8; /*0x10243f4e*/
word_1079425C = 3769; /*0x10243f54*/
word_1079425E = 17; /*0x10243f5d*/
dword_10794258 = 134993; /*0x10243f64*/
dword_10794268 = (int)"HVTD"; /*0x10243f6e*/
word_1079426C = v2; /*0x10243f78*/
dword_10794270 = 8; /*0x10243f7f*/
word_10794278 = 4654; /*0x10243f85*/
word_1079427A = 17; /*0x10243f8e*/
dword_10794274 = 144041; /*0x10243f95*/
dword_10794284 = 0; /*0x10243f9f*/
word_10794296 = 0; /*0x10243fa5*/
dword_1079428C = 0; /*0x10243fac*/
dword_10794298 = 0; /*0x10243fb2*/
dword_1079429C = 0; /*0x10243fb8*/
dword_10794290 = 0; /*0x10243fbe*/
word_10794288 = 0; /*0x10243fc4*/
word_10794294 = 0; /*0x10243fcb*/
dword_107942B0 = 0; /*0x10243fd2*/
word_107942AA = 0; /*0x10243fd8*/
word_107942A8 = 0; /*0x10243fdf*/
word_107942A6 = 0; /*0x10243fe6*/
word_107942A4 = 0; /*0x10243fed*/
word_107942AC = 0; /*0x10243ff4*/
dword_107942A0 = (int)dword_1079424C; /*0x10243ffb*/
dword_10793708 = 1; /*0x10244005*/
dword_1079370C = 0; /*0x1024400b*/
v3 = dword_107942E8; /*0x10244011*/
v4 = (__int16 *)&unk_1071D720; /*0x10244016*/
do /*0x1024402d*/
{
*v3 = (int)v4; /*0x10244020*/
v4 += 23; /*0x10244022*/
++v3; /*0x10244025*/
}
while ( (int)v4 < (int)word_1071DA00 ); /*0x1024402d*/
dword_10794328 = 0; /*0x10244031*/
dword_1079432C = 0; /*0x10244036*/
dword_10794330 = 0; /*0x1024403b*/
dword_10794334 = 0; /*0x10244040*/
dword_10794338 = 0; /*0x10244045*/
dword_1079433C = 0; /*0x1024404a*/
dword_10794340 = 0; /*0x1024404f*/
dword_10794344 = 0; /*0x10244054*/
dword_10794348 = 0; /*0x10244059*/
dword_1079434C = 0; /*0x1024405e*/
dword_10794350 = 0; /*0x10244063*/
dword_10794354 = 0; /*0x10244068*/
dword_10794358 = 0; /*0x1024406d*/
dword_1079435C = 0; /*0x10244072*/
dword_10794360 = 0; /*0x10244077*/
dword_10794364 = 0; /*0x1024407c*/
byte_10794368 = 0; /*0x10244088*/
if ( dword_10793708 == 1 || dword_10793708 == 2 )
{
v5 = (unsigned __int8 *)dword_107942E8[0]; /*0x10244099*/
if ( dword_107942E8[0] != 0 )
{
v6 = *(_BYTE *)dword_107942E8[0]; /*0x102440a7*/
if ( *(_BYTE *)dword_107942E8[0] <= 2u && (*(_BYTE *)dword_107942E8[0] != 2 || dword_10794284 != 0) )
{
v7 = (unsigned __int8)byte_107942B4; /*0x102440bf*/
byte_107942B4 = *(_BYTE *)dword_107942E8[0]; /*0x102440c6*/
v8 = 7 * v6; /*0x102440ce*/
v9 = &dword_1079424C[v8] == nullptr; /*0x102440d1*/
v10 = &dword_1079424C[v8]; /*0x102440d1*/
v48 = v7; /*0x102440d6*/
dword_107942A0 = (int)v10; /*0x102440da*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x102440e5*/
if ( v11 != 0 )
{
v12 = dword_10793710 / (unsigned int)v11; /*0x102440fc*/
if ( v12 == 0 ) /*0x10244100*/
v12 = 1; /*0x10244102*/
dword_10793720 = v12; /*0x10244104*/
v13 = sub_1016EC30(a1: (unsigned __int8 *)(dword_107942E8[0] + 1)); /*0x1024410c*/
if ( v13 >= 0 )
{
word_107942B6 = v13 - 0x2000; /*0x1024411e*/
v14 = 0; /*0x10244124*/
v15 = v5 + 3; /*0x10244126*/
while ( 2 )
{
v16 = *v15; /*0x10244130*/
v17 = v15[1]; /*0x10244137*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x1024414d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_107942B8[v14] = v19 - 0x2000; /*0x1024416f*/
if ( v5[v14 + 19] != 0 ) /*0x1024417e*/
{
v20 = v5[v14 + 19] - 64; /*0x10244180*/
if ( v20 >= 0 ) /*0x10244183*/
{
v21 = 1; /*0x1024418c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x10244185*/
v21 = -1; /*0x10244187*/
}
word_107942C8[v14] = v21 * ((43688 * v20) >> 15); /*0x1024419d*/
}
else
{
word_107942C8[v14] = 0x8000; /*0x102441a7*/
}
v22 = v5[v14 + 27]; /*0x102441b1*/
if ( v22 <= 0x1F ) /*0x102441b9*/
{
for ( i = 0; i < 3; ++i ) /*0x102441bf*/
{
if ( v22 == (unsigned __int8)byte_1071DDC0[i] ) /*0x102441ca*/
goto LABEL_52; /*0x102441ca*/
}
byte_107942D8[v14++] = v22; /*0x102441d6*/
v15 += 2; /*0x102441dd*/
if ( v14 < 8 ) /*0x102441e3*/
continue; /*0x102441e3*/
v24 = v5[35]; /*0x102441e9*/
v25 = v5[36]; /*0x102441f0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x102441fd*/
{
v26 = v24 | (v25 << 7); /*0x10244206*/
if ( v26 <= 0x3FFF ) /*0x1024420d*/
{
if ( v26 < 0 ) /*0x10244211*/
{
v26 = 0; /*0x10244213*/
LABEL_40:
byte_107942E4 = 0; /*0x10244215*/
dword_107942E0 = v26; /*0x1024421b*/
goto LABEL_41; /*0x1024421b*/
}
if ( v26 != 0x3FFF ) /*0x10244287*/
goto LABEL_40; /*0x10244287*/
}
byte_107942E4 = 1; /*0x10244289*/
LABEL_41:
v44 = (char *)&dword_10794344 + 1 - (char *)v5; /*0x10244220*/
v45 = (char *)&dword_1079434C + 1 - (char *)v5; /*0x10244238*/
v46 = (char *)&dword_10794344 + 2 - (char *)v5; /*0x10244243*/
v27 = (char *)&dword_1079434C - (char *)v5; /*0x10244256*/
v28 = (char *)&dword_10794348 + 3 - (char *)v5; /*0x1024425d*/
v29 = (char *)((char *)&dword_10794344 - (char *)v5); /*0x1024425f*/
byte_107942E5 = v5[37] == 0; /*0x10244263*/
v30 = v5 + 38; /*0x10244268*/
v31 = &off_1079439C; /*0x1024426b*/
v43 = (char *)((char *)&dword_1079434C - (char *)v5); /*0x10244270*/
v47 = (char *)((char *)&dword_1079434C + 2 - (char *)v5); /*0x10244274*/
v42 = 2; /*0x10244278*/
while ( 1 ) /*0x10244298*/
{
v32 = *v30; /*0x10244298*/
v30[v28 - 8] = (*v30 & 0x20) != 0; /*0x102442a1*/
v33 = 4 * (v32 >> 6); /*0x102442ac*/
*(v31 - 8) = (_UNKNOWN *)((char *)&unk_1071D2A0 + 24 * v33 + 24 * ((*v30 >> 3) & 3)); /*0x102442c1*/
v30[v28] = (*v30 & 4) != 0; /*0x102442cc*/
*v31 = (_UNKNOWN *)((char *)&unk_1071D420 + 48 * v33 + 48 * (*v30 & 3)); /*0x102442e4*/
v34 = v30[1]; /*0x102442e6*/
v29[(_DWORD)v30] = (v34 & 0x20) != 0; /*0x102442f2*/
v35 = 4 * (v34 >> 6); /*0x102442fd*/
*(v31 - 7) = (_UNKNOWN *)((char *)&unk_1071D2A0 + 24 * v35 + 24 * ((v30[1] >> 3) & 3)); /*0x10244312*/
v30[v27] = (v30[1] & 4) != 0; /*0x1024431e*/
v31[1] = (_UNKNOWN *)((char *)&unk_1071D420 + 48 * v35 + 48 * (v30[1] & 3)); /*0x1024433b*/
v36 = v30[2]; /*0x1024433e*/
v30[v44] = (v36 & 0x20) != 0; /*0x1024434a*/
v37 = 4 * (v36 >> 6); /*0x10244359*/
*(v31 - 6) = (_UNKNOWN *)((char *)&unk_1071D2A0 + 24 * v37 + 24 * ((v30[2] >> 3) & 3)); /*0x1024436e*/
v30[v45] = (v30[2] & 4) != 0; /*0x1024437a*/
v31[2] = (_UNKNOWN *)((char *)&unk_1071D420 + 48 * v37 + 48 * (v30[2] & 3)); /*0x10244397*/
v38 = v30[3]; /*0x1024439a*/
v39 = v38; /*0x1024439d*/
v30[v46] = (v38 & 0x20) != 0; /*0x102443a6*/
v40 = v30[3]; /*0x102443ab*/
v41 = 4 * (v39 >> 6); /*0x102443b5*/
v30 += 4; /*0x102443b8*/
v31 += 4; /*0x102443bb*/
*(v31 - 9) = (_UNKNOWN *)((char *)&unk_1071D2A0 + 24 * v41 + 24 * ((v40 >> 3) & 3)); /*0x102443d0*/
v30[(_DWORD)v47 - 4] = (*(v30 - 1) & 4) != 0; /*0x102443dc*/
*(v31 - 1) = (_UNKNOWN *)((char *)&unk_1071D420 + 48 * v41 + 48 * (*(v30 - 1) & 3)); /*0x102443f6*/
if ( --v42 == 0 ) /*0x102443fd*/
break; /*0x102443fd*/
v27 = (int)v43; /*0x10244292*/
}
dword_10793724 = 0; /*0x1024440c*/
if ( (unsigned int)dword_1079370C >= 2 ) /*0x10244412*/
dword_1079370C = 2; /*0x10244419*/
if ( dword_10793708 == 2 && v48 != (unsigned __int8)byte_107942B4 ) /*0x10244437*/
sub_10242860(); /*0x10244439*/
byte_10794368 = 0; /*0x10244441*/
return 0; /*0x1024444d*/
}
}
}
break;
}
}
}
}
}
}
}
LABEL_52:
dword_10793708 = 0; /*0x1024444e*/
return -1; /*0x10243e82*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002F130
// address: 0x1002f130
// end: 0x1002f947
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002F130(_BYTE *a1)
{
int v1; // edx
int v3; // ebp
int v4; // edi
unsigned __int8 v5; // bl
unsigned __int16 v6; // bp
unsigned int v7; // edi
signed int v8; // eax
unsigned int i; // eax
unsigned int j; // eax
int v11; // eax
int v12; // ecx
int v13; // edx
int v14; // eax
int v15; // eax
unsigned int v16; // ebx
char v17; // dl
__int16 v18; // ax
_BYTE *v19; // ebp
int v20; // ecx
__int16 v21; // dx
int v22; // eax
int v23; // esi
int v24; // eax
int v25; // eax
unsigned __int16 v26; // ax
int v27; // ecx
int v28; // edx
unsigned int v29; // eax
_BYTE *v30; // esi
int v31; // eax
_BYTE *v32; // ecx
int v33; // ebp
int v34; // edx
int v35; // ebp
int v36; // ebx
int v37; // ecx
int v38; // eax
int v39; // eax
int v40; // eax
int v41; // ebx
__int16 v42; // ax
unsigned __int16 v43; // ax
int v44; // ecx
char v45; // al
bool v46; // cf
unsigned int v47; // [esp+8h] [ebp-28h] BYREF
int v48; // [esp+Ch] [ebp-24h] BYREF
int v49; // [esp+10h] [ebp-20h]
unsigned int v50; // [esp+14h] [ebp-1Ch]
int v51; // [esp+18h] [ebp-18h]
int v52; // [esp+1Ch] [ebp-14h]
int v53; // [esp+20h] [ebp-10h]
int v54; // [esp+24h] [ebp-Ch]
int v55; // [esp+28h] [ebp-8h]
int v56; // [esp+2Ch] [ebp-4h]

v1 = 1; /*0x1002f13d*/
v53 = 0; /*0x1002f147*/
v48 = 0; /*0x1002f14b*/
v47 = 0; /*0x1002f14f*/
v55 = 1; /*0x1002f153*/
v51 = 0; /*0x1002f157*/
if ( dword_1076B594 == 1 ) /*0x1002f15b*/
goto LABEL_5; /*0x1002f15b*/
if ( byte_1076BFD9 == 1 && dword_1076B59C >= (unsigned int)dword_1076B5B0 ) /*0x1002f170*/
{
sub_1002EA10(); /*0x1002f172*/
LABEL_5:
*a1 = 0; /*0x1002f177*/
return v1; /*0x1002f181*/
}
if ( dword_1076B59C < (unsigned int)dword_1076B5B4 ) /*0x1002f18a*/
{
*a1 = 0; /*0x1002f18c*/
++dword_1076B59C; /*0x1002f196*/
return 1; /*0x1002f1a1*/
}
v50 = dword_1076B59C - dword_1076B5B4; /*0x1002f1ae*/
if ( (dword_1076BFDC >= 6 && dword_1076B5A0 >= (unsigned int)(dword_1076BFDC - 2) /*0x1002f1da*/
|| dword_1076BFDC == 5 && (unsigned int)dword_1076B5A0 >= 4)
&& byte_1076BFE0 == 2
&& dword_1076BFE4[0] != 0 )
{
v3 = dword_1076BFE8; /*0x1002f1e3*/
if ( dword_1076BFE8 != 0 ) /*0x1002f1e5*/
{
v4 = *(_DWORD *)dword_1076C0D4; /*0x1002f1ed*/
v56 = ((*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE8) & 0x7F) << 7) /*0x1002f205*/
+ (*(_BYTE *)(*(_DWORD *)dword_1076C0D4 + dword_1076BFE8 + 1) & 0x7F);
if ( v56 == 0 ) /*0x1002f209*/
v3 = dword_1076BFE8 /*0x1002f227*/
+ 26 * ((*(_BYTE *)(v4 + dword_1076BFE8 + 5) & 0x7F) + ((*(_BYTE *)(v4 + dword_1076BFE8 + 4) & 0x7F) << 7));
v51 = v4 + v3 + 10; /*0x1002f22d*/
}
}
v5 = dword_1076B5BB[0]; /*0x1002f239*/
if ( dword_1076C0E4 == 0 ) /*0x1002f23f*/
{
v7 = dword_1076B5A4; /*0x1002f2fb*/
goto LABEL_36; /*0x1002f2fb*/
}
v6 = word_1076C0DA; /*0x1002f248*/
if ( dword_1076BFDC == 1 ) /*0x1002f24f*/
{
v7 = (unsigned __int16)word_1076C0DA - 1; /*0x1002f254*/
}
else
{
v7 = dword_1076B5A4; /*0x1002f257*/
if ( dword_1076B5A4 == 0 ) /*0x1002f25f*/
goto LABEL_26; /*0x1002f25f*/
if ( dword_1076BFDC >= (unsigned __int16)word_1076C0DA ) /*0x1002f26b*/
goto LABEL_26; /*0x1002f26b*/
v8 = sub_1002E140(a1: dword_1076BFDC - dword_1076B5A0, a2: (unsigned __int16)word_1076C0DA - dword_1076B5A4) /*0x1002f27c*/
- dword_1076B5A8;
if ( v8 <= 0 ) /*0x1002f284*/
goto LABEL_26; /*0x1002f284*/
v7 += v8; /*0x1002f286*/
}
dword_1076B5A4 = v7; /*0x1002f288*/
LABEL_26:
if ( v7 >= v6 ) /*0x1002f293*/
{
v7 = v6 - 1; /*0x1002f295*/
dword_1076B5A4 = v7; /*0x1002f298*/
v55 = 0; /*0x1002f29e*/
}
for ( i = (unsigned __int8)byte_1076C070 + 1; i < (unsigned __int8)byte_1076B9C4; byte_1076C070 = i++ ) /*0x1002f2b7*/
{
if ( v50 < dword_1076B9C8[2 * i] ) /*0x1002f2c7*/
break; /*0x1002f2c7*/
}
for ( j = (unsigned __int8)byte_1076C071 + 1; j < v5; byte_1076C071 = j++ ) /*0x1002f2e0*/
{
if ( v50 < *(int *)((char *)&dword_1076B5BB[2 * j] + 1) ) /*0x1002f2ed*/
break; /*0x1002f2ed*/
}
LABEL_36:
if ( dword_1076B594 == 0 || dword_1076B594 == 2 ) /*0x1002f30d*/
{
*a1 = byte_1076C10C[0]; /*0x1002f316*/
a1[1] = byte_1076C10D | 0x20; /*0x1002f322*/
a1[2] = byte_1076C10E; /*0x1002f32c*/
a1[3] = byte_1076C10F | 0x20; /*0x1002f339*/
a1[4] = byte_1076C110; /*0x1002f343*/
a1[5] = byte_1076C111 | 0x20; /*0x1002f350*/
a1[6] = byte_1076C112; /*0x1002f35a*/
v11 = (unsigned __int8)byte_1076C113 | 0x20; /*0x1002f364*/
a1[7] = v11; /*0x1002f367*/
v5 = dword_1076B5BB[0]; /*0x1002f36a*/
v7 = dword_1076B5A4; /*0x1002f370*/
v48 = v11; /*0x1002f376*/
v53 = 8; /*0x1002f37a*/
}
v12 = dword_1076C0E4; /*0x1002f382*/
v49 = 0; /*0x1002f38a*/
if ( dword_1076C0E4 == 0 || byte_1076B5BA == 127 ) /*0x1002f39f*/
{
v49 = -128; /*0x1002f436*/
}
else if ( byte_1076C119 == 0 && v5 != 0 ) /*0x1002f3b4*/
{
if ( (unsigned __int8)byte_1076C071 >= v5 - 1 /*0x1002f3db*/
|| (v13 = *(int *)((char *)&dword_1076B5BB[2 * (unsigned __int8)byte_1076C071] + 1),
dword_1076B5C4[2 * (unsigned __int8)byte_1076C071] - v13 <= 0) )
{
v14 = v49; /*0x1002f3fd*/
}
else
{
v14 = (int)((v50 - v13) /*0x1002f3f9*/
* (word_1076B5C8[4 * (unsigned __int8)byte_1076C071] - word_1076B5C0[4 * (unsigned __int8)byte_1076C071]))
/ (dword_1076B5C4[2 * (unsigned __int8)byte_1076C071] - v13);
}
v15 = word_1076B5C0[4 * (unsigned __int8)byte_1076C071] + v14; /*0x1002f409*/
if ( v15 <= 42 ) /*0x1002f40e*/
{
if ( v15 < -128 ) /*0x1002f41a*/
v15 = -128; /*0x1002f41c*/
}
else
{
v15 = 42; /*0x1002f410*/
}
v12 = dword_1076C0E4; /*0x1002f428*/
v49 = v15 - (unsigned __int8)byte_1076B5BA; /*0x1002f430*/
}
v16 = 0; /*0x1002f440*/
if ( v12 == 0 /*0x1002f46a*/
|| (v17 = *(_BYTE *)(v12 + 26 * v7),
v18 = *(_BYTE *)(v12 + 26 * v7 + 1) & 0x7F,
v52 = 1,
((v17 & 0x7F) << 7) + v18 != 0x3FFF) )
{
v52 = 0; /*0x1002f46c*/
}
v19 = (_BYTE *)(v51 + 3); /*0x1002f483*/
v54 = (int)&a1[v53 + 2]; /*0x1002f486*/
v56 = -3 - v51; /*0x1002f48a*/
while ( 1 )
{
v20 = (int)&v19[26 * v7 + 2 + v56]; /*0x1002f4ac*/
if ( v49 <= -128 ) /*0x1002f4b0*/
goto LABEL_72; /*0x1002f4b0*/
v21 = word_1076C0FC[v16]; /*0x1002f4b6*/
if ( v21 == (__int16)0x8000 ) /*0x1002f4be*/
goto LABEL_72; /*0x1002f4be*/
v22 = *(unsigned __int8 *)(dword_1076C0E4 + v20); /*0x1002f4d0*/
if ( v51 != 0 ) /*0x1002f4d4*/
{
if ( dword_1076B5A0 == dword_1076BFDC - 2 || dword_1076BFDC == 5 ) /*0x1002f4e4*/
v23 = (7 * v22 + (unsigned __int8)*(v19 - 1)) >> 3; /*0x1002f4fd*/
else
v23 = (3 * v22 + (unsigned __int8)*(v19 - 1)) >> 2; /*0x1002f4ef*/
v22 = v23; /*0x1002f500*/
}
if ( v22 == 127 ) /*0x1002f505*/
goto LABEL_73; /*0x1002f505*/
if ( v52 == 1 ) /*0x1002f50c*/
v22 += 8; /*0x1002f50e*/
v22 -= v49 + v21; /*0x1002f51a*/
if ( byte_1076C19D[v16] == 1 ) /*0x1002f523*/
v22 += *((char *)*(&off_1076C1B0 + v16) + dword_1076B5AC); /*0x1002f536*/
if ( v22 <= 127 ) /*0x1002f53b*/
{
LABEL_73:
if ( v22 < 0 ) /*0x1002f546*/
LOBYTE(v22) = 0; /*0x1002f548*/
}
else
{
LABEL_72:
LOBYTE(v22) = 127; /*0x1002f53d*/
}
*(_BYTE *)(v54 - 2) = v22; /*0x1002f54e*/
if ( dword_1076C0E4 != 0 )
{
v24 = (unsigned __int16)(((*(_BYTE *)(dword_1076C0E4 + v20 + 1) & 0x7F) << 7) /*0x1002f57a*/
+ (*(_BYTE *)(dword_1076C0E4 + v20 + 2) & 0x7F));
if ( v51 != 0 && v52 == 0 ) /*0x1002f585*/
{
if ( dword_1076B5A0 == dword_1076BFDC - 2 || dword_1076BFDC == 5 ) /*0x1002f59d*/
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 7 * v24) >> 3; /*0x1002f5d8*/
else
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 3 * v24) >> 2; /*0x1002f5b9*/
}
v25 = word_1076C0EC[v16] + v24; /*0x1002f5e3*/
if ( byte_1076C1A5[v16] == 1 ) /*0x1002f5ec*/
v25 += *((__int16 *)*(&off_1076C1D0 + v16) + dword_1076B5AC); /*0x1002f5ff*/
if ( v25 <= 10199 )
v26 = v25 < 0 ? 0 : v25;
else
v26 = 10199; /*0x1002f608*/
if ( sub_1002E210(a1: v26, a2: (unsigned int *)&v48, a3: &v47) < 0 ) /*0x1002f62f*/
return -1; /*0x1002f6cd*/
v27 = v48; /*0x1002f635*/
if ( v48 <= 7 ) /*0x1002f63c*/
{
if ( v48 < 0 ) /*0x1002f64d*/
v27 = 0; /*0x1002f64f*/
}
else
{
v27 = 7; /*0x1002f63e*/
}
v28 = v47; /*0x1002f651*/
}
else
{
v27 = 0; /*0x1002f645*/
v28 = 0; /*0x1002f647*/
}
v48 = v27; /*0x1002f65b*/
v29 = v28 <= 1023 ? (v28 < 0 ? 0 : v28) : 1023;
v30 = (_BYTE *)v54; /*0x1002f672*/
v47 = v29; /*0x1002f686*/
*(_BYTE *)(v54 - 1) = (8 * (v27 & 7)) | (v29 >> 7) & 7; /*0x1002f68c*/
*v30 = v29 & 0x7F; /*0x1002f68f*/
++v16; /*0x1002f691*/
v19 += 3; /*0x1002f695*/
v54 = (int)(v30 + 3); /*0x1002f69b*/
if ( v16 >= 8 ) /*0x1002f69f*/
break; /*0x1002f69f*/
v7 = dword_1076B5A4; /*0x1002f490*/
}
if ( v52 == 1 )
{
v31 = v53; /*0x1002f6ac*/
v32 = a1; /*0x1002f6b0*/
a1[v53 + 24] = 64; /*0x1002f6b4*/
a1[v31 + 25] = 0; /*0x1002f6b9*/
}
else
{
if ( byte_1076C118 == 1 )
{
v33 = 0; /*0x1002f6e0*/
if ( byte_1076B9C4 != 0 ) /*0x1002f6e4*/
{
if ( (unsigned int)(unsigned __int8)byte_1076C070 + 1 < (unsigned __int8)byte_1076B9C4 ) /*0x1002f6f5*/
{
v34 = dword_1076B9C8[2 * (unsigned __int8)byte_1076C070]; /*0x1002f6f7*/
if ( dword_1076B9D0[2 * (unsigned __int8)byte_1076C070] - v34 > 0 ) /*0x1002f709*/
v33 = (int)((v50 - v34) /*0x1002f729*/
* (word_1076B9D4[4 * (unsigned __int8)byte_1076C070]
- word_1076B9CC[4 * (unsigned __int8)byte_1076C070]))
/ (dword_1076B9D0[2 * (unsigned __int8)byte_1076C070] - v34);
}
v35 = word_1076B9CC[4 * (unsigned __int8)byte_1076C070] + v33; /*0x1002f733*/
}
else
{
v35 = 0x2000; /*0x1002f737*/
}
v36 = word_1076B5B8; /*0x1002f74a*/
if ( byte_1076BFD8 == 0 ) /*0x1002f74d*/
{
if ( word_1076B5B8 == (__int16)0x8000 ) /*0x1002f74f*/
{
v36 = *(unsigned __int16 *)(dword_1076C0D4 + 16); /*0x1002f75b*/
}
else
{
sub_1002E210(a1: *(unsigned __int16 *)(dword_1076C0D4 + 16), a2: (unsigned int *)&v48, a3: &v47); /*0x1002f773*/
v36 += 1200 * v48; /*0x1002f785*/
}
}
v37 = 1; /*0x1002f78d*/
if ( v35 <= 0x3FFF )
v38 = v35 < 0 ? 0 : v35;
else
v38 = 0x3FFF; /*0x1002f794*/
v39 = word_1076C07C * (v38 - 0x2000); /*0x1002f7b1*/
if ( v39 < 0 ) /*0x1002f7b6*/
{
v39 = -v39; /*0x1002f7b8*/
v37 = -1; /*0x1002f7ba*/
}
v40 = v37 * (v39 >> 13); /*0x1002f7c0*/
if ( v40 <= 6000 ) /*0x1002f7c8*/
{
if ( v40 < -6000 ) /*0x1002f7d6*/
v40 = -6000; /*0x1002f7d8*/
}
else
{
v40 = 6000; /*0x1002f7ca*/
}
v41 = dword_1076C078 + v40 + word_1076C0EA + v36; /*0x1002f7f2*/
if ( v55 == 0 ) /*0x1002f7f6*/
v41 += word_1032E710[dword_1076B59C & 0x7F]; /*0x1002f80b*/
if ( sub_1002F0D0(a1: v50) != 0 ) /*0x1002f818*/
{
word_1076C1F0 = 0; /*0x1002f845*/
}
else
{
v42 = word_1076C1F0; /*0x1002f81a*/
if ( (unsigned __int16)word_1076C1F0 > 0x10u ) /*0x1002f823*/
v42 = 0; /*0x1002f82b*/
v41 += word_1032E810[v42]; /*0x1002f839*/
word_1076C1F0 = v42 + 1; /*0x1002f83d*/
}
}
else
{
v41 = dword_1076C114; /*0x1002f850*/
}
if ( v41 <= 0x3FFF )
v43 = v41 < 0 ? 0 : v41;
else
v43 = 0x3FFF; /*0x1002f85e*/
sub_1002E210(a1: v43, a2: (unsigned int *)&v48, a3: &v47); /*0x1002f87b*/
v44 = v53; /*0x1002f89c*/
v45 = v47 & 0x7F; /*0x1002f8a3*/
a1[v53 + 24] = (8 * (v48 & 7)) | (v47 >> 7) & 7; /*0x1002f8a5*/
a1[v44 + 25] = v45; /*0x1002f8a9*/
v32 = a1; /*0x1002f8ad*/
}
v46 = (unsigned int)(dword_1076B5AC + 1) < 0x18; /*0x1002f8d1*/
++dword_1076B59C; /*0x1002f8d4*/
++dword_1076B5A0; /*0x1002f8da*/
dword_1076B5A4 += dword_1076B5A8; /*0x1002f8e0*/
++dword_1076B5AC; /*0x1002f8e6*/
if ( !v46 ) /*0x1002f8eb*/
dword_1076B5AC = 0; /*0x1002f8ed*/
if ( dword_1076B594 != 0 ) /*0x1002f8fe*/
{
if ( dword_1076B594 == 2 ) /*0x1002f921*/
{
dword_1076B594 = 3; /*0x1002f926*/
return 34; /*0x1002f930*/
}
else
{
return 26; /*0x1002f93d*/
}
}
else
{
v32[34] = 0; /*0x1002f902*/
v32[35] = 64; /*0x1002f906*/
dword_1076B594 = 3; /*0x1002f90a*/
return 36; /*0x1002f914*/
}
}

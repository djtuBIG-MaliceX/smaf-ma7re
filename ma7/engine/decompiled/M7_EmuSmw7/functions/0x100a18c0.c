// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A18C0
// address: 0x100a18c0
// end: 0x100a20d7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A18C0(_BYTE *a1)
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

v1 = 1; /*0x100a18cd*/
v53 = 0; /*0x100a18d7*/
v48 = 0; /*0x100a18db*/
v47 = 0; /*0x100a18df*/
v55 = 1; /*0x100a18e3*/
v51 = 0; /*0x100a18e7*/
if ( dword_1077386C == 1 ) /*0x100a18eb*/
goto LABEL_5; /*0x100a18eb*/
if ( byte_107742B1 == 1 && dword_10773874 >= (unsigned int)dword_10773888 ) /*0x100a1900*/
{
sub_100A11A0(); /*0x100a1902*/
LABEL_5:
*a1 = 0; /*0x100a1907*/
return v1; /*0x100a1911*/
}
if ( dword_10773874 < (unsigned int)dword_1077388C ) /*0x100a191a*/
{
*a1 = 0; /*0x100a191c*/
++dword_10773874; /*0x100a1926*/
return 1; /*0x100a1931*/
}
v50 = dword_10773874 - dword_1077388C; /*0x100a193e*/
if ( (dword_107742B4 >= 6 && dword_10773878 >= (unsigned int)(dword_107742B4 - 2) /*0x100a196a*/
|| dword_107742B4 == 5 && (unsigned int)dword_10773878 >= 4)
&& byte_107742B8 == 2
&& dword_107742BC[0] != 0 )
{
v3 = dword_107742C0; /*0x100a1973*/
if ( dword_107742C0 != 0 ) /*0x100a1975*/
{
v4 = *(_DWORD *)dword_107743AC; /*0x100a197d*/
v56 = ((*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742C0) & 0x7F) << 7) /*0x100a1995*/
+ (*(_BYTE *)(*(_DWORD *)dword_107743AC + dword_107742C0 + 1) & 0x7F);
if ( v56 == 0 ) /*0x100a1999*/
v3 = dword_107742C0 /*0x100a19b7*/
+ 26 * ((*(_BYTE *)(v4 + dword_107742C0 + 5) & 0x7F) + ((*(_BYTE *)(v4 + dword_107742C0 + 4) & 0x7F) << 7));
v51 = v4 + v3 + 10; /*0x100a19bd*/
}
}
v5 = dword_10773893[0]; /*0x100a19c9*/
if ( dword_107743BC == 0 ) /*0x100a19cf*/
{
v7 = dword_1077387C; /*0x100a1a8b*/
goto LABEL_36; /*0x100a1a8b*/
}
v6 = word_107743B2; /*0x100a19d8*/
if ( dword_107742B4 == 1 ) /*0x100a19df*/
{
v7 = (unsigned __int16)word_107743B2 - 1; /*0x100a19e4*/
}
else
{
v7 = dword_1077387C; /*0x100a19e7*/
if ( dword_1077387C == 0 ) /*0x100a19ef*/
goto LABEL_26; /*0x100a19ef*/
if ( dword_107742B4 >= (unsigned __int16)word_107743B2 ) /*0x100a19fb*/
goto LABEL_26; /*0x100a19fb*/
v8 = sub_100A08D0(a1: dword_107742B4 - dword_10773878, a2: (unsigned __int16)word_107743B2 - dword_1077387C) /*0x100a1a0c*/
- dword_10773880;
if ( v8 <= 0 ) /*0x100a1a14*/
goto LABEL_26; /*0x100a1a14*/
v7 += v8; /*0x100a1a16*/
}
dword_1077387C = v7; /*0x100a1a18*/
LABEL_26:
if ( v7 >= v6 ) /*0x100a1a23*/
{
v7 = v6 - 1; /*0x100a1a25*/
dword_1077387C = v7; /*0x100a1a28*/
v55 = 0; /*0x100a1a2e*/
}
for ( i = (unsigned __int8)byte_10774348 + 1; i < (unsigned __int8)byte_10773C9C; byte_10774348 = i++ ) /*0x100a1a47*/
{
if ( v50 < dword_10773CA0[2 * i] ) /*0x100a1a57*/
break; /*0x100a1a57*/
}
for ( j = (unsigned __int8)byte_10774349 + 1; j < v5; byte_10774349 = j++ ) /*0x100a1a70*/
{
if ( v50 < *(int *)((char *)&dword_10773893[2 * j] + 1) ) /*0x100a1a7d*/
break; /*0x100a1a7d*/
}
LABEL_36:
if ( dword_1077386C == 0 || dword_1077386C == 2 ) /*0x100a1a9d*/
{
*a1 = byte_107743E4[0]; /*0x100a1aa6*/
a1[1] = byte_107743E5 | 0x20; /*0x100a1ab2*/
a1[2] = byte_107743E6; /*0x100a1abc*/
a1[3] = byte_107743E7 | 0x20; /*0x100a1ac9*/
a1[4] = byte_107743E8; /*0x100a1ad3*/
a1[5] = byte_107743E9 | 0x20; /*0x100a1ae0*/
a1[6] = byte_107743EA; /*0x100a1aea*/
v11 = (unsigned __int8)byte_107743EB | 0x20; /*0x100a1af4*/
a1[7] = v11; /*0x100a1af7*/
v5 = dword_10773893[0]; /*0x100a1afa*/
v7 = dword_1077387C; /*0x100a1b00*/
v48 = v11; /*0x100a1b06*/
v53 = 8; /*0x100a1b0a*/
}
v12 = dword_107743BC; /*0x100a1b12*/
v49 = 0; /*0x100a1b1a*/
if ( dword_107743BC == 0 || byte_10773892 == 127 ) /*0x100a1b2f*/
{
v49 = -128; /*0x100a1bc6*/
}
else if ( byte_107743F1 == 0 && v5 != 0 ) /*0x100a1b44*/
{
if ( (unsigned __int8)byte_10774349 >= v5 - 1 /*0x100a1b6b*/
|| (v13 = *(int *)((char *)&dword_10773893[2 * (unsigned __int8)byte_10774349] + 1),
dword_1077389C[2 * (unsigned __int8)byte_10774349] - v13 <= 0) )
{
v14 = v49; /*0x100a1b8d*/
}
else
{
v14 = (int)((v50 - v13) /*0x100a1b89*/
* (word_107738A0[4 * (unsigned __int8)byte_10774349] - word_10773898[4 * (unsigned __int8)byte_10774349]))
/ (dword_1077389C[2 * (unsigned __int8)byte_10774349] - v13);
}
v15 = word_10773898[4 * (unsigned __int8)byte_10774349] + v14; /*0x100a1b99*/
if ( v15 <= 42 ) /*0x100a1b9e*/
{
if ( v15 < -128 ) /*0x100a1baa*/
v15 = -128; /*0x100a1bac*/
}
else
{
v15 = 42; /*0x100a1ba0*/
}
v12 = dword_107743BC; /*0x100a1bb8*/
v49 = v15 - (unsigned __int8)byte_10773892; /*0x100a1bc0*/
}
v16 = 0; /*0x100a1bd0*/
if ( v12 == 0 /*0x100a1bfa*/
|| (v17 = *(_BYTE *)(v12 + 26 * v7),
v18 = *(_BYTE *)(v12 + 26 * v7 + 1) & 0x7F,
v52 = 1,
((v17 & 0x7F) << 7) + v18 != 0x3FFF) )
{
v52 = 0; /*0x100a1bfc*/
}
v19 = (_BYTE *)(v51 + 3); /*0x100a1c13*/
v54 = (int)&a1[v53 + 2]; /*0x100a1c16*/
v56 = -3 - v51; /*0x100a1c1a*/
while ( 1 )
{
v20 = (int)&v19[26 * v7 + 2 + v56]; /*0x100a1c3c*/
if ( v49 <= -128 ) /*0x100a1c40*/
goto LABEL_72; /*0x100a1c40*/
v21 = word_107743D4[v16]; /*0x100a1c46*/
if ( v21 == (__int16)0x8000 ) /*0x100a1c4e*/
goto LABEL_72; /*0x100a1c4e*/
v22 = *(unsigned __int8 *)(dword_107743BC + v20); /*0x100a1c60*/
if ( v51 != 0 ) /*0x100a1c64*/
{
if ( dword_10773878 == dword_107742B4 - 2 || dword_107742B4 == 5 ) /*0x100a1c74*/
v23 = (7 * v22 + (unsigned __int8)*(v19 - 1)) >> 3; /*0x100a1c8d*/
else
v23 = (3 * v22 + (unsigned __int8)*(v19 - 1)) >> 2; /*0x100a1c7f*/
v22 = v23; /*0x100a1c90*/
}
if ( v22 == 127 ) /*0x100a1c95*/
goto LABEL_73; /*0x100a1c95*/
if ( v52 == 1 ) /*0x100a1c9c*/
v22 += 8; /*0x100a1c9e*/
v22 -= v49 + v21; /*0x100a1caa*/
if ( byte_10774475[v16] == 1 ) /*0x100a1cb3*/
v22 += *((char *)*(&off_10774488 + v16) + dword_10773884); /*0x100a1cc6*/
if ( v22 <= 127 ) /*0x100a1ccb*/
{
LABEL_73:
if ( v22 < 0 ) /*0x100a1cd6*/
LOBYTE(v22) = 0; /*0x100a1cd8*/
}
else
{
LABEL_72:
LOBYTE(v22) = 127; /*0x100a1ccd*/
}
*(_BYTE *)(v54 - 2) = v22; /*0x100a1cde*/
if ( dword_107743BC != 0 )
{
v24 = (unsigned __int16)(((*(_BYTE *)(dword_107743BC + v20 + 1) & 0x7F) << 7) /*0x100a1d0a*/
+ (*(_BYTE *)(dword_107743BC + v20 + 2) & 0x7F));
if ( v51 != 0 && v52 == 0 ) /*0x100a1d15*/
{
if ( dword_10773878 == dword_107742B4 - 2 || dword_107742B4 == 5 ) /*0x100a1d2d*/
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 7 * v24) >> 3; /*0x100a1d68*/
else
v24 = ((v19[1] & 0x7F) + ((*v19 & 0x7F) << 7) + 3 * v24) >> 2; /*0x100a1d49*/
}
v25 = word_107743C4[v16] + v24; /*0x100a1d73*/
if ( byte_1077447D[v16] == 1 ) /*0x100a1d7c*/
v25 += *((__int16 *)*(&off_107744A8 + v16) + dword_10773884); /*0x100a1d8f*/
if ( v25 <= 10199 )
v26 = v25 < 0 ? 0 : v25;
else
v26 = 10199; /*0x100a1d98*/
if ( sub_100A09A0(a1: v26, a2: (unsigned int *)&v48, a3: &v47) < 0 ) /*0x100a1dbf*/
return -1; /*0x100a1e5d*/
v27 = v48; /*0x100a1dc5*/
if ( v48 <= 7 ) /*0x100a1dcc*/
{
if ( v48 < 0 ) /*0x100a1ddd*/
v27 = 0; /*0x100a1ddf*/
}
else
{
v27 = 7; /*0x100a1dce*/
}
v28 = v47; /*0x100a1de1*/
}
else
{
v27 = 0; /*0x100a1dd5*/
v28 = 0; /*0x100a1dd7*/
}
v48 = v27; /*0x100a1deb*/
v29 = v28 <= 1023 ? (v28 < 0 ? 0 : v28) : 1023;
v30 = (_BYTE *)v54; /*0x100a1e02*/
v47 = v29; /*0x100a1e16*/
*(_BYTE *)(v54 - 1) = (8 * (v27 & 7)) | (v29 >> 7) & 7; /*0x100a1e1c*/
*v30 = v29 & 0x7F; /*0x100a1e1f*/
++v16; /*0x100a1e21*/
v19 += 3; /*0x100a1e25*/
v54 = (int)(v30 + 3); /*0x100a1e2b*/
if ( v16 >= 8 ) /*0x100a1e2f*/
break; /*0x100a1e2f*/
v7 = dword_1077387C; /*0x100a1c20*/
}
if ( v52 == 1 )
{
v31 = v53; /*0x100a1e3c*/
v32 = a1; /*0x100a1e40*/
a1[v53 + 24] = 64; /*0x100a1e44*/
a1[v31 + 25] = 0; /*0x100a1e49*/
}
else
{
if ( byte_107743F0 == 1 )
{
v33 = 0; /*0x100a1e70*/
if ( byte_10773C9C != 0 ) /*0x100a1e74*/
{
if ( (unsigned int)(unsigned __int8)byte_10774348 + 1 < (unsigned __int8)byte_10773C9C ) /*0x100a1e85*/
{
v34 = dword_10773CA0[2 * (unsigned __int8)byte_10774348]; /*0x100a1e87*/
if ( dword_10773CA8[2 * (unsigned __int8)byte_10774348] - v34 > 0 ) /*0x100a1e99*/
v33 = (int)((v50 - v34) /*0x100a1eb9*/
* (word_10773CAC[4 * (unsigned __int8)byte_10774348]
- word_10773CA4[4 * (unsigned __int8)byte_10774348]))
/ (dword_10773CA8[2 * (unsigned __int8)byte_10774348] - v34);
}
v35 = word_10773CA4[4 * (unsigned __int8)byte_10774348] + v33; /*0x100a1ec3*/
}
else
{
v35 = 0x2000; /*0x100a1ec7*/
}
v36 = word_10773890; /*0x100a1eda*/
if ( byte_107742B0 == 0 ) /*0x100a1edd*/
{
if ( word_10773890 == (__int16)0x8000 ) /*0x100a1edf*/
{
v36 = *(unsigned __int16 *)(dword_107743AC + 16); /*0x100a1eeb*/
}
else
{
sub_100A09A0(a1: *(unsigned __int16 *)(dword_107743AC + 16), a2: (unsigned int *)&v48, a3: &v47); /*0x100a1f03*/
v36 += 1200 * v48; /*0x100a1f15*/
}
}
v37 = 1; /*0x100a1f1d*/
if ( v35 <= 0x3FFF )
v38 = v35 < 0 ? 0 : v35;
else
v38 = 0x3FFF; /*0x100a1f24*/
v39 = word_10774354 * (v38 - 0x2000); /*0x100a1f41*/
if ( v39 < 0 ) /*0x100a1f46*/
{
v39 = -v39; /*0x100a1f48*/
v37 = -1; /*0x100a1f4a*/
}
v40 = v37 * (v39 >> 13); /*0x100a1f50*/
if ( v40 <= 6000 ) /*0x100a1f58*/
{
if ( v40 < -6000 ) /*0x100a1f66*/
v40 = -6000; /*0x100a1f68*/
}
else
{
v40 = 6000; /*0x100a1f5a*/
}
v41 = dword_10774350 + v40 + word_107743C2 + v36; /*0x100a1f82*/
if ( v55 == 0 ) /*0x100a1f86*/
v41 += word_103FC8D0[dword_10773874 & 0x7F]; /*0x100a1f9b*/
if ( sub_100A1860(a1: v50) != 0 ) /*0x100a1fa8*/
{
word_107744C8 = 0; /*0x100a1fd5*/
}
else
{
v42 = word_107744C8; /*0x100a1faa*/
if ( (unsigned __int16)word_107744C8 > 0x10u ) /*0x100a1fb3*/
v42 = 0; /*0x100a1fbb*/
v41 += word_103FC9D0[v42]; /*0x100a1fc9*/
word_107744C8 = v42 + 1; /*0x100a1fcd*/
}
}
else
{
v41 = dword_107743EC; /*0x100a1fe0*/
}
if ( v41 <= 0x3FFF )
v43 = v41 < 0 ? 0 : v41;
else
v43 = 0x3FFF; /*0x100a1fee*/
sub_100A09A0(a1: v43, a2: (unsigned int *)&v48, a3: &v47); /*0x100a200b*/
v44 = v53; /*0x100a202c*/
v45 = v47 & 0x7F; /*0x100a2033*/
a1[v53 + 24] = (8 * (v48 & 7)) | (v47 >> 7) & 7; /*0x100a2035*/
a1[v44 + 25] = v45; /*0x100a2039*/
v32 = a1; /*0x100a203d*/
}
v46 = (unsigned int)(dword_10773884 + 1) < 0x18; /*0x100a2061*/
++dword_10773874; /*0x100a2064*/
++dword_10773878; /*0x100a206a*/
dword_1077387C += dword_10773880; /*0x100a2070*/
++dword_10773884; /*0x100a2076*/
if ( !v46 ) /*0x100a207b*/
dword_10773884 = 0; /*0x100a207d*/
if ( dword_1077386C != 0 ) /*0x100a208e*/
{
if ( dword_1077386C == 2 ) /*0x100a20b1*/
{
dword_1077386C = 3; /*0x100a20b6*/
return 34; /*0x100a20c0*/
}
else
{
return 26; /*0x100a20cd*/
}
}
else
{
v32[34] = 0; /*0x100a2092*/
v32[35] = 64; /*0x100a2096*/
dword_1077386C = 3; /*0x100a209a*/
return 36; /*0x100a20a4*/
}
}

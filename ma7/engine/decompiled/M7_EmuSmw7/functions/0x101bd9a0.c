// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101BD9A0
// address: 0x101bd9a0
// end: 0x101bf2b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101BD9A0@<eax>(__int16 a1@<ax>, int a2@<edx>, int a3, int a4, unsigned int a5, int a6)
{
int v6; // ebx
int v7; // eax
int v8; // ebp
int v9; // esi
unsigned int v10; // eax
char *v11; // esi
int v12; // edi
CWnd *v13; // ecx
int v14; // ebx
_BYTE *v15; // ebx
char v16; // al
int v17; // eax
_BYTE *v18; // ebx
unsigned __int8 v19; // al
unsigned __int8 v20; // bl
int v21; // eax
_BYTE *v22; // ebx
unsigned __int8 v23; // al
unsigned __int8 v24; // bl
_BYTE *v25; // ebx
unsigned __int8 v26; // al
unsigned __int8 v27; // bl
int v28; // eax
_BYTE *v29; // ebx
int v30; // eax
int v31; // eax
_BYTE *v32; // ebx
int v33; // eax
int v34; // eax
_BYTE *v35; // ecx
unsigned __int8 v36; // al
int v37; // eax
bool v38; // zf
int v39; // eax
_BYTE *v40; // ebp
char v41; // al
int v42; // edi
unsigned int v43; // ecx
int v44; // eax
int v45; // eax
int v46; // eax
int v47; // eax
unsigned int v49; // ecx
int v50; // edi
int v51; // edi
int v52; // eax
int v53; // eax
int v54; // edx
_BYTE *v55; // ebx
char v56; // al
char v57; // al
int v58; // eax
int v59; // eax
_BYTE *v60; // eax
_DWORD *v61; // ebx
unsigned int v62; // edi
CWnd *v63; // ecx
int v64; // esi
char v65; // al
_BYTE *v66; // eax
_BYTE *v67; // eax
void *v68; // eax
int v69; // ecx
int v70; // eax
_BYTE *v71; // eax
_BYTE *v72; // ecx
int v73; // [esp-4h] [ebp-58h]
int v74; // [esp+10h] [ebp-44h]
int v75; // [esp+10h] [ebp-44h]
char v76; // [esp+10h] [ebp-44h]
char v77; // [esp+10h] [ebp-44h]
unsigned int v78; // [esp+10h] [ebp-44h]
unsigned int v79; // [esp+10h] [ebp-44h]
char v80; // [esp+10h] [ebp-44h]
char v81; // [esp+10h] [ebp-44h]
char v82; // [esp+10h] [ebp-44h]
int v83; // [esp+14h] [ebp-40h]
int v84; // [esp+14h] [ebp-40h]
unsigned int v85; // [esp+18h] [ebp-3Ch]
int v86; // [esp+18h] [ebp-3Ch]
int v87; // [esp+18h] [ebp-3Ch]
_BYTE *v88; // [esp+18h] [ebp-3Ch]
unsigned __int8 *v89; // [esp+18h] [ebp-3Ch]
int v90; // [esp+1Ch] [ebp-38h] BYREF
char v91; // [esp+20h] [ebp-34h] BYREF
char v92; // [esp+21h] [ebp-33h]
char v93; // [esp+22h] [ebp-32h]
unsigned __int8 v94; // [esp+23h] [ebp-31h]
int v95; // [esp+24h] [ebp-30h] BYREF
void *v96; // [esp+28h] [ebp-2Ch] BYREF
int v97; // [esp+2Ch] [ebp-28h] BYREF
int v98; // [esp+30h] [ebp-24h] BYREF
int v99; // [esp+34h] [ebp-20h]
int i; // [esp+38h] [ebp-1Ch]
int v101; // [esp+3Ch] [ebp-18h]
int v102; // [esp+40h] [ebp-14h] BYREF
char v103[4]; // [esp+44h] [ebp-10h] BYREF
char v104[12]; // [esp+48h] [ebp-Ch] BYREF

v6 = (unsigned __int8)a1; /*0x101bd9af*/
v101 = HIBYTE(a1); /*0x101bd9b5*/
v7 = (unsigned __int8)byte_105CA0E8[4 * HIBYTE(a1) + (unsigned __int8)a1]; /*0x101bd9b9*/
v8 = a3; /*0x101bd9c2*/
v9 = 140 * v7; /*0x101bd9c9*/
v83 = v7; /*0x101bd9cf*/
v10 = 552 * v7; /*0x101bd9d3*/
v11 = (char *)dword_10A4C4E4 + v9; /*0x101bd9d9*/
v13 = (CWnd *)dword_10A4C4E0; /*0x101bd9db*/
v12 = 0; /*0x101bd9e2*/
v96 = nullptr; /*0x101bd9e7*/
LOBYTE(v13) = *(_BYTE *)(v10 + dword_10A4C4E0 + 29); /*0x101bd9ef*/
v85 = v10; /*0x101bd9f3*/
switch ( a2 ) /*0x101bd9fd*/
{
case 0: /*0x101bd9fd*/
v12 = sub_101F6F70(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x101bda21*/
goto LABEL_270; /*0x101bda23*/
case 1: /*0x101bd9fd*/
v12 = sub_101F51D0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bda88*/
goto LABEL_270; /*0x101bda8a*/
case 2: /*0x101bd9fd*/
v12 = sub_101F5580(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x101bdaea*/
goto LABEL_270; /*0x101bdaec*/
case 3: /*0x101bd9fd*/
v12 = sub_101F5630(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdb09*/
goto LABEL_270; /*0x101bdb0b*/
case 4: /*0x101bd9fd*/
v12 = sub_101F5710(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdb28*/
goto LABEL_270; /*0x101bdb2a*/
case 5: /*0x101bd9fd*/
v12 = sub_101F5800(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdb49*/
if ( a3 > 0 ) /*0x101bdb4b*/
v8 = 0; /*0x101bdb4d*/
v14 = *(int *)((char *)dword_10A4C6AC + v85); /*0x101bdb53*/
if ( v14 != 0 ) /*0x101bdb5b*/
{
v15 = (_BYTE *)(v14 + 22); /*0x101bdb61*/
for ( i = 2; i != 0; --i ) /*0x101bdb64*/
{
if ( *(v15 - 3) == (_BYTE)a4 && *v15 == 0xFF && v15[1] == 1 && *(v15 - 6) == (_BYTE)v83 ) /*0x101bdb8b*/
{
v16 = v15[2]; /*0x101bdb8d*/
if ( (unsigned __int8)v16 < 4u ) /*0x101bdb92*/
v12 += sub_1004D090(a1: v16, a2: v8, a3: a5, a4: v12 + *((_DWORD *)v11 + 24)); /*0x101bdbac*/
}
v15 += 20; /*0x101bdbb2*/
}
}
goto LABEL_270; /*0x101bdbba*/
case 6: /*0x101bd9fd*/
v12 = sub_101F58F0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdbd9*/
goto LABEL_270; /*0x101bdbdb*/
case 7: /*0x101bd9fd*/
v12 = sub_101F59E0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdbf8*/
goto LABEL_270; /*0x101bdbfa*/
case 8: /*0x101bd9fd*/
v12 = sub_101F5AD0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdc17*/
goto LABEL_270; /*0x101bdc19*/
case 9: /*0x101bd9fd*/
v12 = sub_101F5BA0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdc36*/
goto LABEL_270; /*0x101bdc38*/
case 10: /*0x101bd9fd*/
if ( (v11[58] & 1) == 0 && (v11[59] & 1) == 0 ) /*0x101bdc47*/
goto LABEL_211; /*0x101bdc47*/
v17 = sub_101F5C70(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdc5d*/
v18 = *(_BYTE **)((char *)dword_10A4C6AC + v85); /*0x101bdc66*/
v12 = v17; /*0x101bdc71*/
if ( v18 != nullptr ) /*0x101bdc73*/
{
if ( v18[19] == (_BYTE)a4 && v18[16] == (_BYTE)v83 ) /*0x101bdc89*/
{
v19 = v18[24]; /*0x101bdc8b*/
if ( v19 < 4u ) /*0x101bdc90*/
{
if ( a3 < 0 ) /*0x101bdc97*/
{
sub_101CC7D0(a1: 160, a2: v19); /*0x101bdcbb*/
sub_101CC7D0(a1: 163, a2: byte_105CAC00[a5] & 0x7C); /*0x101bdcd7*/
}
else
{
v12 += sub_101F5500(a1: 0, a2: v19, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x101bdcb1*/
}
}
}
if ( v18[39] == (_BYTE)a4 && v18[36] == (_BYTE)v83 ) /*0x101bdcf3*/
{
v20 = v18[44]; /*0x101bdcf9*/
if ( v20 < 4u ) /*0x101bdcff*/
{
if ( a3 < 0 ) /*0x101bdd0a*/
{
sub_101CC7D0(a1: 160, a2: v20); /*0x101bdd31*/
sub_101CC7D0(a1: 163, a2: byte_105CAC00[a5] & 0x7C); /*0x101bdd4e*/
}
else
{
v12 += sub_101F5500(a1: 0, a2: v20, a3: 2, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x101bdd24*/
}
}
}
}
goto LABEL_270; /*0x101bdd26*/
case 11: /*0x101bd9fd*/
v73 = *((_DWORD *)v11 + 24); /*0x101bdd62*/
if ( (v11[58] & 1) == 0 ) /*0x101bdd63*/
goto LABEL_212; /*0x101bdd63*/
v21 = sub_101F5D70(a1: v6, a2: a3, a3: a4, a4: a5, a5: v73); /*0x101bdd75*/
v22 = *(_BYTE **)((char *)dword_10A4C6AC + v85); /*0x101bdd7e*/
v12 = v21; /*0x101bdd89*/
if ( v22 != nullptr ) /*0x101bdd8b*/
{
if ( v22[19] == (_BYTE)a4 && v22[16] == (_BYTE)v83 ) /*0x101bdda1*/
{
v23 = v22[24]; /*0x101bdda3*/
if ( v23 < 4u ) /*0x101bdda8*/
{
if ( a3 < 0 ) /*0x101bddaf*/
{
sub_101CC7D0(a1: 160, a2: v23); /*0x101bddd3*/
sub_101CC7D0(a1: 161, a2: byte_105CAC00[a5] & 0x7C); /*0x101bddef*/
}
else
{
v12 += sub_101F5500(a1: 0, a2: v23, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x101bddc9*/
}
}
}
if ( v22[39] == (_BYTE)a4 && v22[36] == (_BYTE)v83 ) /*0x101bde0b*/
{
v24 = v22[44]; /*0x101bde11*/
if ( v24 < 4u ) /*0x101bde17*/
{
if ( a3 < 0 ) /*0x101bde22*/
{
sub_101CC7D0(a1: 160, a2: v24); /*0x101bde49*/
sub_101CC7D0(a1: 161, a2: byte_105CAC00[a5] & 0x7C); /*0x101bde66*/
}
else
{
v12 += sub_101F5500(a1: 0, a2: v24, a3: 0, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x101bde3c*/
}
}
}
}
goto LABEL_270; /*0x101bde3e*/
case 12: /*0x101bd9fd*/
if ( (v11[59] & 1) == 0 ) /*0x101bde77*/
goto LABEL_176; /*0x101bde77*/
v12 = sub_101F5E70(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bde92*/
v25 = *(_BYTE **)((char *)dword_10A4C6AC + v85); /*0x101bde98*/
if ( v25 != nullptr ) /*0x101bdea3*/
{
if ( v25[19] == (_BYTE)a4 && v25[16] == (_BYTE)v83 ) /*0x101bdeb9*/
{
v26 = v25[24]; /*0x101bdebb*/
if ( v26 < 4u ) /*0x101bdec0*/
{
if ( a3 < 0 ) /*0x101bdec7*/
{
sub_101CC7D0(a1: 160, a2: v26); /*0x101bdeeb*/
sub_101CC7D0(a1: 162, a2: byte_105CAC00[a5] & 0x7C); /*0x101bdf08*/
}
else
{
v12 += sub_101F5500(a1: 0, a2: v26, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x101bdee1*/
}
}
}
if ( v25[39] == (_BYTE)a4 && v25[36] == (_BYTE)v83 ) /*0x101bdf24*/
{
v27 = v25[44]; /*0x101bdf2a*/
if ( v27 < 4u ) /*0x101bdf30*/
{
if ( a3 < 0 ) /*0x101bdf3b*/
{
sub_101CC7D0(a1: 160, a2: v27); /*0x101bdf62*/
sub_101CC7D0(a1: 162, a2: byte_105CAC00[a5] & 0x7C); /*0x101bdf7f*/
}
else
{
v12 += sub_101F5500(a1: 0, a2: v27, a3: 1, a4: a5, a5: v12 + *((_DWORD *)v11 + 24)); /*0x101bdf55*/
}
}
}
}
goto LABEL_270; /*0x101bdf57*/
case 13: /*0x101bd9fd*/
v12 = sub_101F5F70(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdfba*/
goto LABEL_270; /*0x101bdfbc*/
case 14: /*0x101bd9fd*/
v12 = sub_101F5FE0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdfd9*/
goto LABEL_270; /*0x101bdfdb*/
case 15: /*0x101bd9fd*/
v12 = sub_101F6150(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdff8*/
goto LABEL_270; /*0x101bdffa*/
case 16: /*0x101bd9fd*/
v12 = sub_101F62C0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x101be013*/
v86 = *(int *)((char *)dword_10A4C6AC + v85); /*0x101be020*/
v28 = v86; /*0x101be015*/
if ( v86 != 0 ) /*0x101be024*/
{
v74 = 0; /*0x101be02a*/
v29 = (_BYTE *)(v86 + 19); /*0x101be032*/
while ( 1 ) /*0x101be040*/
{
if ( *(v29 - 3) == (_BYTE)v83 && *v29 == (_BYTE)a4 && v29[4] == 1 && v29[5] < 4u ) /*0x101be05b*/
{
*(v29 - 1) = 33; /*0x101be061*/
v29[4] = 0; /*0x101be065*/
*(_BYTE *)(v28 + 1) = v74; /*0x101be069*/
v12 += sub_101F3980(a1: a3, a2: v29[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x101be086*/
v30 = 0x10000 << v29[5]; /*0x101be08d*/
if ( (v30 & *(_DWORD *)dword_10A1B330) != 0 ) /*0x101be096*/
{
*(_DWORD *)dword_10A1B330 &= ~v30; /*0x101be09c*/
sub_101CE260(); /*0x101be09e*/
}
}
v29 += 20; /*0x101be0a8*/
if ( (unsigned int)++v74 >= 2 ) /*0x101be0b2*/
break; /*0x101be0b2*/
v28 = v86; /*0x101be037*/
}
}
goto LABEL_270; /*0x101be0b2*/
case 17: /*0x101bd9fd*/
v12 = sub_101F7420(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x101be0cc*/
goto LABEL_270; /*0x101be0ce*/
case 18: /*0x101bd9fd*/
v12 = sub_101F67E0(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x101be0e7*/
v87 = *(int *)((char *)dword_10A4C6AC + v85); /*0x101be0f4*/
v31 = v87; /*0x101be0e9*/
if ( v87 != 0 ) /*0x101be0f8*/
{
v75 = 0; /*0x101be0fe*/
v32 = (_BYTE *)(v87 + 19); /*0x101be106*/
while ( 1 ) /*0x101be110*/
{
if ( *(v32 - 3) == (_BYTE)v83 && *v32 == (_BYTE)a4 && v32[4] == 1 && v32[5] < 4u ) /*0x101be12b*/
{
*(v32 - 1) = 33; /*0x101be131*/
v32[4] = 0; /*0x101be135*/
*(_BYTE *)(v31 + 1) = v75; /*0x101be139*/
v12 += sub_101F3980(a1: a3, a2: v32[5], a3: v12 + *((_DWORD *)v11 + 24)); /*0x101be156*/
v33 = 0x10000 << v32[5]; /*0x101be15d*/
if ( (v33 & *(_DWORD *)dword_10A1B330) != 0 ) /*0x101be166*/
{
*(_DWORD *)dword_10A1B330 &= ~v33; /*0x101be16c*/
sub_101CE260(); /*0x101be16e*/
}
}
v32 += 20; /*0x101be178*/
if ( (unsigned int)++v75 >= 2 ) /*0x101be182*/
break; /*0x101be182*/
v31 = v87; /*0x101be10b*/
}
}
goto LABEL_270; /*0x101be182*/
case 19: /*0x101bd9fd*/
v12 = sub_101F6A70(a1: v6, a2: a3, a3: a4); /*0x101be19c*/
goto LABEL_270; /*0x101be19e*/
case 20: /*0x101bd9fd*/
v12 = sub_101F6AB0(a1: v6, a2: a3, a3: a4); /*0x101be1b6*/
goto LABEL_270; /*0x101be1b8*/
case 21: /*0x101bd9fd*/
v12 = sub_101F6AE0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101be1d5*/
goto LABEL_270; /*0x101be1d7*/
case 22: /*0x101bd9fd*/
v12 = sub_101F3A60(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x101be1ef*/
goto LABEL_270; /*0x101be1f1*/
case 23: /*0x101bd9fd*/
v12 = sub_101F3C70(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x101be209*/
goto LABEL_270; /*0x101be20b*/
case 24: /*0x101bd9fd*/
v12 = sub_101F3B10(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x101be223*/
goto LABEL_270; /*0x101be225*/
case 25: /*0x101bd9fd*/
v12 = sub_101F3DD0(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x101be23d*/
goto LABEL_270; /*0x101be23f*/
case 26: /*0x101bd9fd*/
v12 = sub_101F6C20(a1: v6, a2: a3, a3: v11[58] & 1, a4: v11[59] & 1, a5: *((_DWORD *)v11 + 24)); /*0x101be264*/
goto LABEL_270; /*0x101be266*/
case 27: /*0x101bd9fd*/
v12 = sub_1004D720(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x101be27d*/
goto LABEL_270; /*0x101be27f*/
case 28: /*0x101bd9fd*/
v12 = sub_101F4D00(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x101bda45*/
goto LABEL_270; /*0x101bda47*/
case 29: /*0x101bd9fd*/
v12 = sub_101F4FD0(a1: v6, a2: a3, a3: a4, a4: a5, a5: a6, a6: *((_DWORD *)v11 + 24)); /*0x101bda69*/
goto LABEL_270; /*0x101bda6b*/
case 30: /*0x101bd9fd*/
v12 = sub_101F52E0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdaa7*/
goto LABEL_270; /*0x101bdaa9*/
case 31: /*0x101bd9fd*/
v12 = sub_101F53E0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101bdac6*/
goto LABEL_270; /*0x101bdac8*/
case 32: /*0x101bd9fd*/
v39 = dword_10A4C6AC[v10 / 4]; /*0x101be320*/
v88 = (_BYTE *)v39; /*0x101be328*/
if ( v39 == 0 ) /*0x101be32c*/
return v12; /*0x101be32c*/
v40 = (_BYTE *)(v39 + 8); /*0x101be349*/
v12 = sub_101FDAA0(a1: v6, a2: a5, a3: &v90, a4: &v98, a5: &v95); /*0x101be351*/
if ( v12 < 0 ) /*0x101be358*/
{
v8 = a3; /*0x101bf290*/
goto LABEL_270; /*0x101bf290*/
}
v12 = 0; /*0x101be365*/
if ( v88[3] >= 0x20u ) /*0x101be36e*/
{
if ( (v90 & 0x40) != 0 ) /*0x101be377*/
{
v41 = v40[16]; /*0x101be37d*/
if ( (unsigned __int8)v41 >= 4u || v40[36] >= 4u ) /*0x101be38c*/
return v12; /*0x101be38c*/
if ( v40[15] == 1 ) /*0x101be396*/
{
v76 = v40[16]; /*0x101be3a5*/
v12 = sub_101F3980(a1: a3, a2: v41, a3: *((_DWORD *)v11 + 24)); /*0x101be3b8*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v76)) != 0 ) /*0x101be3c8*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v76); /*0x101be3ce*/
sub_101CE260(); /*0x101be3d0*/
}
}
if ( v40[35] == 1 ) /*0x101be3d9*/
{
v77 = v40[36]; /*0x101be3eb*/
v12 += sub_101F3980(a1: a3, a2: v77, a3: v12 + *((_DWORD *)v11 + 24)); /*0x101be3fe*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v77)) != 0 ) /*0x101be40e*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v77); /*0x101be414*/
sub_101CE260(); /*0x101be416*/
}
v40[30] = 33; /*0x101be41b*/
v40[35] = 0; /*0x101be41f*/
}
v78 = (unsigned __int8)v40[16]; /*0x101be43b*/
v42 = sub_101F3240( /*0x101be46b*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v40[16],
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v40[8] = v83; /*0x101be474*/
v40[10] = a5; /*0x101be477*/
v40[11] = a4; /*0x101be47a*/
v40[15] = 1; /*0x101be481*/
v40[18] = (v90 & 0x80) == 0x80; /*0x101be495*/
v88[1] = 0; /*0x101be498*/
}
else
{
v99 = (unsigned __int8)v88[1]; /*0x101be4a5*/
v43 = (unsigned __int8)v40[20 * v99 + 16]; /*0x101be4af*/
i = 20 * v99; /*0x101be4b7*/
v78 = v43; /*0x101be4bb*/
if ( v43 >= 4 ) /*0x101be4bf*/
return v12; /*0x101be4bf*/
if ( v40[20 * v99 + 15] == 1 ) /*0x101be4ca*/
{
v12 = sub_101F3980(a1: a3, a2: v43, a3: *((_DWORD *)v11 + 24)); /*0x101be4e9*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v78)) != 0 ) /*0x101be4f9*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v78); /*0x101be4ff*/
sub_101CE260(); /*0x101be501*/
}
}
v42 = sub_101F3240( /*0x101be54a*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v78,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v44 = i; /*0x101be54c*/
v40[i + 8] = v83; /*0x101be550*/
v40[v44 + 10] = a5; /*0x101be55b*/
v40[v44 + 11] = a4; /*0x101be55f*/
v40[v44 + 14] = v95; /*0x101be567*/
v40[v44 + 15] = 1; /*0x101be56b*/
v40[v44 + 18] = (v90 & 0x80) == 0x80; /*0x101be580*/
if ( v40[-v44 + 36] < 4u ) /*0x101be58a*/
v88[1] = 1 - v99; /*0x101be598*/
}
v45 = sub_100B5AC0(a1: v78 + 4, a2: v11[32], a3: (_BYTE *)(v42 + *((_DWORD *)v11 + 24))); /*0x101be5ae*/
sub_101CC8D0(a1: *((_DWORD *)v11 + 24), a2: v45 + v42); /*0x101be5ba*/
sub_101F3A20(a1: v6, a2: a4, a3: &v91); /*0x101be5cc*/
sub_101CC7D0(a1: 160, a2: v78); /*0x101be5d7*/
if ( (v11[58] & 2) != 0 ) /*0x101be5e4*/
{
sub_101CC7D0(a1: 161, a2: (unsigned __int8)byte_105CAC00[(unsigned __int8)v11[36]]); /*0x101be5f8*/
sub_101CC7D0(a1: 162, a2: (unsigned __int8)byte_105CAC00[(unsigned __int8)v11[37]]); /*0x101be60f*/
v46 = (unsigned __int8)byte_105CAC00[(unsigned __int8)v11[35]]; /*0x101be61a*/
}
else
{
sub_101CC7D0(a1: 161, a2: v92 & 0x7C); /*0x101be634*/
sub_101CC7D0(a1: 162, a2: v93 & 0x7C); /*0x101be64b*/
v46 = v91 & 0x7C; /*0x101be656*/
}
sub_101CC7D0(a1: 163, a2: v46); /*0x101be661*/
v47 = sub_101BD800(a1: v11[34], a2: v11[31]); /*0x101be671*/
sub_101CC7D0(a1: v78 + 168, a2: v47 & 0xFFFFFF7C | 2); /*0x101be686*/
sub_101FDB00(a1: v78, a2: v6, a3: a5, a4: v94, a5: v97); /*0x101be69d*/
*(_DWORD *)dword_10A1B330 |= 0x10000 << v78; /*0x101be6b7*/
sub_101CE1E0(); /*0x101be6b9*/
return 0; /*0x101be6c7*/
}
if ( (v90 & 0x40) != 0 ) /*0x101be6cb*/
{
v88[3] = 33; /*0x101be6cd*/
return 0; /*0x101be6da*/
}
v99 = (unsigned __int8)v88[1]; /*0x101be6df*/
v49 = (unsigned __int8)v40[20 * v99 + 16]; /*0x101be6e9*/
i = 20 * v99; /*0x101be6f1*/
v79 = v49; /*0x101be6f5*/
if ( v49 < 4 ) /*0x101be6f9*/
{
if ( v40[20 * v99 + 15] == 1 ) /*0x101be704*/
{
v12 = sub_101F3980(a1: a3, a2: v49, a3: *((_DWORD *)v11 + 24)); /*0x101be723*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v79)) != 0 ) /*0x101be733*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v79); /*0x101be739*/
sub_101CE260(); /*0x101be73b*/
}
}
v50 = sub_101F3720( /*0x101be780*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v79,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97)
+ v12;
v51 = sub_100B5AC0(a1: v40[16] + 4, a2: v11[32], a3: (_BYTE *)(v50 + *((_DWORD *)v11 + 24))) + v50; /*0x101be79a*/
v52 = sub_100B5AC0(a1: v40[36] + 4, a2: v11[32], a3: (_BYTE *)(v51 + *((_DWORD *)v11 + 24))); /*0x101be7a8*/
sub_101CC8D0(a1: *((_DWORD *)v11 + 24), a2: v52 + v51); /*0x101be7b7*/
v53 = i; /*0x101be7bc*/
v40[i + 8] = v83; /*0x101be7c8*/
v40[v53 + 10] = a5; /*0x101be7cc*/
v40[v53 + 11] = a4; /*0x101be7d4*/
v40[v53 + 14] = v95; /*0x101be7dc*/
v40[v53 + 15] = 1; /*0x101be7e0*/
v40[v53 + 18] = (v90 & 0x80) == 0x80; /*0x101be7f4*/
v88[1] = 1 - v99; /*0x101be804*/
v88[3] = 33; /*0x101be807*/
v88[4] = 33; /*0x101be80b*/
sub_101F3A20(a1: v6, a2: a4, a3: &v91); /*0x101be816*/
LOBYTE(v101) = sub_101BD800(a1: v11[34], a2: v11[31]) & 0x7C | 2; /*0x101be82f*/
v99 = (int)(v40 + 16); /*0x101be836*/
v84 = 2; /*0x101be83a*/
do /*0x101be911*/
{
sub_101CC7D0(a1: 160, a2: *(unsigned __int8 *)v99); /*0x101be850*/
if ( (v11[58] & 2) != 0 ) /*0x101be85d*/
{
sub_101CC7D0(a1: 161, a2: (unsigned __int8)byte_105CAC00[(unsigned __int8)v11[36]]); /*0x101be871*/
sub_101CC7D0(a1: 162, a2: (unsigned __int8)byte_105CAC00[(unsigned __int8)v11[37]]); /*0x101be888*/
v54 = (unsigned __int8)byte_105CAC00[(unsigned __int8)v11[35]]; /*0x101be893*/
}
else
{
sub_101CC7D0(a1: 161, a2: v92 & 0x7C); /*0x101be8ac*/
sub_101CC7D0(a1: 162, a2: v93 & 0x7C); /*0x101be8c3*/
v54 = v91 & 0x7C; /*0x101be8ce*/
}
sub_101CC7D0(a1: 163, a2: v54); /*0x101be8da*/
sub_101CC7D0(a1: *(unsigned __int8 *)v99 + 168, a2: v101); /*0x101be8f5*/
v38 = v84 == 1; /*0x101be908*/
v99 += 20; /*0x101be909*/
--v84; /*0x101be90d*/
}
while ( !v38 ); /*0x101be911*/
sub_101FDCA0(a1: v79, a2: v6, a3: (unsigned __int8)v88[4], a4: v94, a5: v40[-i + 33]); /*0x101be937*/
sub_101FDE20(a1: v79, a2: v6, a3: a5, a4: v94, a5: v97); /*0x101be94e*/
if ( v79 < 2 ) /*0x101be958*/
*(_DWORD *)dword_10A1B330 |= 0x30000u; /*0x101be983*/
else
*(_DWORD *)dword_10A1B330 |= 0xC0000u; /*0x101be964*/
sub_101CE1E0(); /*0x101be96a*/
sub_101CE1E0(); /*0x101be96f*/
return 0; /*0x101be97d*/
}
return v12; /*0x101be6f9*/
case 33: /*0x101bd9fd*/
v55 = (_BYTE *)dword_10A4C6AC[v10 / 4]; /*0x101be99d*/
if ( v55 == nullptr ) /*0x101be9a5*/
return v12; /*0x101be9a5*/
if ( v55[16] == (_BYTE)v83 /*0x101be9d1*/
&& v55[18] == (_BYTE)a5
&& v55[19] == (_BYTE)a4
&& v55[23] == 1
&& (unsigned __int8)(v56 = v55[24]) < 4u )
{
v80 = v55[24]; /*0x101be9dc*/
v12 = sub_101F3980(a1: a3, a2: v56, a3: *((_DWORD *)v11 + 24)); /*0x101be9ef*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v80)) != 0 ) /*0x101be9ff*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v80); /*0x101bea05*/
sub_101CE260(); /*0x101bea07*/
}
v55[18] = 33; /*0x101bea0c*/
v55[23] = 0; /*0x101bea10*/
v55[1] = 0; /*0x101bea14*/
}
else
{
if ( v55[36] != (_BYTE)v83 ) /*0x101bea20*/
return v12; /*0x101bea20*/
if ( v55[38] != (_BYTE)a5 ) /*0x101bea2d*/
return v12; /*0x101bea2d*/
if ( v55[39] != (_BYTE)a4 ) /*0x101bea3a*/
return v12; /*0x101bea3a*/
if ( v55[43] != 1 ) /*0x101bea44*/
return v12; /*0x101bea44*/
v57 = v55[44]; /*0x101bea4a*/
if ( (unsigned __int8)v57 >= 4u ) /*0x101bea4f*/
return v12; /*0x101bea4f*/
v81 = v55[44]; /*0x101bea5e*/
v12 = sub_101F3980(a1: a3, a2: v57, a3: *((_DWORD *)v11 + 24)); /*0x101bea71*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v81)) != 0 ) /*0x101bea81*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v81); /*0x101bea87*/
sub_101CE260(); /*0x101bea89*/
}
v55[38] = 33; /*0x101bea8e*/
v55[43] = 0; /*0x101bea92*/
v55[1] = 1; /*0x101bea96*/
}
goto LABEL_270; /*0x101bea18*/
case 34: /*0x101bd9fd*/
v89 = (unsigned __int8 *)dword_10A4C6AC[v10 / 4]; /*0x101beb3e*/
if ( v89 == nullptr ) /*0x101beb42*/
return v12; /*0x101beb42*/
v12 = sub_101FDAA0(a1: v6, a2: a5, a3: &v90, a4: &v98, a5: &v95); /*0x101beb62*/
if ( v12 < 0 ) /*0x101beb69*/
return v12; /*0x101beb69*/
v12 = 0; /*0x101beb73*/
if ( (v90 & 0x40) != 0 || v89[24] >= 4u || v89[44] >= 4u ) /*0x101beb8f*/
return v12; /*0x101beb8f*/
v58 = v89[1]; /*0x101beb95*/
v99 = v58; /*0x101beb9c*/
v59 = (int)&v89[20 * v58 + 8]; /*0x101beba0*/
v82 = *(_BYTE *)(v59 + 16); /*0x101beba8*/
v38 = *(_BYTE *)(v59 + 15) == 1; /*0x101bebac*/
v101 = v59; /*0x101bebb0*/
if ( v38 ) /*0x101bebb4*/
{
v12 = sub_101F3980(a1: a3, a2: v82, a3: *((_DWORD *)v11 + 24)); /*0x101bebcf*/
if ( (*(_DWORD *)dword_10A1B330 & (0x10000 << v82)) != 0 ) /*0x101bebdf*/
{
*(_DWORD *)dword_10A1B330 &= ~(0x10000 << v82); /*0x101bebe5*/
sub_101CE260(); /*0x101bebe7*/
}
}
v12 += sub_101F3500( /*0x101bec2c*/
a1: v6,
a2: a3,
a3: a4,
a4: a5,
a5: a6,
a6: v95,
a7: v90,
a8: v98,
a9: v82,
a10: v12 + *((_DWORD *)v11 + 24),
a11: &v97);
v60 = (_BYTE *)v101; /*0x101bec2e*/
*(_BYTE *)(v101 + 8) = v83; /*0x101bec32*/
v60[11] = a4; /*0x101bec3c*/
v60[10] = a5; /*0x101bec3f*/
v60[13] = v97; /*0x101bec46*/
v60[14] = v95; /*0x101bec4d*/
v60[15] = 1; /*0x101bec50*/
v60[18] = (v90 & 0x80) == 0x80; /*0x101bec64*/
v89[1] = 1 - v99; /*0x101bec73*/
v89[3] = a5; /*0x101bec76*/
goto LABEL_270; /*0x101bec79*/
case 35: /*0x101bd9fd*/
sub_101FE180(a1: v6, a2: a5, a3: a6); /*0x101beb1b*/
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x101beb2f*/
goto LABEL_270; /*0x101beb31*/
case 36: /*0x101bd9fd*/
v12 = sub_101F46B0(a1: v6, a2: 5, a3, a4, a5, a6: *((_DWORD *)v11 + 24)); /*0x101be2a0*/
if ( a3 > 0 ) /*0x101be2a2*/
v8 = 0; /*0x101be2a4*/
v34 = *(int *)((char *)dword_10A4C6AC + v85); /*0x101be2aa*/
if ( v34 != 0 ) /*0x101be2b2*/
{
v35 = (_BYTE *)(v34 + 23); /*0x101be2b8*/
i = v34 + 23; /*0x101be2bb*/
v99 = 2; /*0x101be2bf*/
do /*0x101be319*/
{
if ( *(v35 - 4) == (_BYTE)a4 && *v35 == 1 && *(v35 - 7) == (_BYTE)v83 ) /*0x101be2dc*/
{
v36 = v35[1]; /*0x101be2de*/
if ( v36 < 4u ) /*0x101be2e3*/
{
v37 = sub_101F46B0(a1: v6, a2: v36, a3: v8, a4, a5, a6: v12 + *((_DWORD *)v11 + 24)); /*0x101be2fb*/
v35 = (_BYTE *)i; /*0x101be300*/
v12 += v37; /*0x101be307*/
}
}
v35 += 20; /*0x101be30d*/
v38 = v99 == 1; /*0x101be310*/
i = (int)v35; /*0x101be311*/
--v99; /*0x101be315*/
}
while ( !v38 ); /*0x101be319*/
}
goto LABEL_270; /*0x101be319*/
case 37: /*0x101bd9fd*/
if ( a3 >= 0 ) /*0x101beaa5*/
{
if ( a5 < 0x10 || a5 == 17 ) /*0x101beaaf*/
{
v12 = sub_10259380(a1: v6, a2: a3, a3: a5, a4: *((_DWORD *)v11 + 24)); /*0x101beada*/
goto LABEL_270; /*0x101beadc*/
}
goto LABEL_176; /*0x101beaaf*/
}
if ( a5 < 0x10 || a5 == 17 ) /*0x101beae9*/
{
sub_100EF120(a1: v13, a2: *((void (__cdecl **)(int, int))v11 + 23), a3: v6 | 0x100, a4: a5); /*0x101beafe*/
return 0; /*0x101beb0f*/
}
return v12; /*0x101beae9*/
case 38: /*0x101bd9fd*/
if ( (v11[46] & 1) == 0 ) /*0x101bec82*/
return v12; /*0x101bec82*/
v12 = sub_101F6DD0(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101beca0*/
goto LABEL_270; /*0x101beca2*/
case 39: /*0x101bd9fd*/
if ( (v11[46] & 2) == 0 ) /*0x101becab*/
return v12; /*0x101becab*/
v12 = sub_101F6E40(a1: v6, a2: a3, a3: a4, a4: a5, a5: *((_DWORD *)v11 + 24)); /*0x101becc9*/
goto LABEL_270; /*0x101beccb*/
case 40: /*0x101bd9fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x101becd3*/
return v12; /*0x101becd3*/
v12 = (*(&funcs_101BD886 + 5 * (unsigned __int8)v13))(a1: 0, a2: 0, a3: a5); /*0x101becf2*/
goto LABEL_270; /*0x101becf4*/
case 41: /*0x101bd9fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x101becfc*/
return v12; /*0x101becfc*/
v12 = (*(&funcs_101BD886 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x101bed18*/
goto LABEL_270; /*0x101bed1a*/
case 42: /*0x101bd9fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x101bed22*/
return v12; /*0x101bed22*/
v12 = (*(&funcs_101BD886 + 5 * (unsigned __int8)v13))(a1: 3, a2: 0, a3: a6); /*0x101bed41*/
goto LABEL_270; /*0x101bed43*/
case 43: /*0x101bd9fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x101bed4b*/
return v12; /*0x101bed4b*/
v12 = (*(&funcs_101BD886 + 5 * (unsigned __int8)v13))(a1: 4, a2: 0, a3: a5); /*0x101bed6a*/
goto LABEL_270; /*0x101bed6c*/
case 44: /*0x101bd9fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x101bed74*/
return v12; /*0x101bed74*/
v12 = (*(&funcs_101BD886 + 5 * (unsigned __int8)v13))(a1: 5, a2: 0, a3: a5); /*0x101bed93*/
goto LABEL_270; /*0x101bed95*/
case 45: /*0x101bd9fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x101bed9d*/
return v12; /*0x101bed9d*/
v12 = (*(&funcs_101BD886 + 5 * (unsigned __int8)v13))(a1: 6, a2: 0, a3: a5); /*0x101bedbc*/
goto LABEL_270; /*0x101bedbe*/
case 46: /*0x101bd9fd*/
if ( (_BYTE)v13 == 0xFF ) /*0x101bedc6*/
return v12; /*0x101bedc6*/
(*(&funcs_101BD886 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x101bedd8*/
v12 = sub_1004D560(a1: a3, a2: *((_BYTE **)v11 + 24)); /*0x101bedec*/
goto LABEL_270; /*0x101bedee*/
case 47: /*0x101bd9fd*/
if ( a3 < 0 ) /*0x101bedf5*/
{
if ( (_BYTE)v13 == 0xFF ) /*0x101bee49*/
return v12; /*0x101bee49*/
if ( (a5 & 0x40) == 0 ) /*0x101bee54*/
{
sub_101BD830(a1: v83, a2: a5); /*0x101beec1*/
return 0; /*0x101beed2*/
}
v61 = (_DWORD *)((char *)dword_10A4C4E4 + 2520); /*0x101bee62*/
if ( *((_DWORD *)dword_10A4C4E4 + 630) == 4 ) /*0x101bee6b*/
{
(*(&funcs_101BD886 + 5 * (unsigned __int8)v13))(a1: 1, a2: 0, a3: 0); /*0x101bee79*/
v12 = sub_1004D560(a1: -1, a2: *((_BYTE **)v11 + 24)); /*0x101bee8e*/
*v61 = 3; /*0x101bee90*/
}
if ( (*(_DWORD *)dword_10A1B330 & 0x1000) != 0 ) /*0x101beea1*/
{
*(_DWORD *)dword_10A1B330 &= ~0x1000u; /*0x101beeac*/
sub_101CE260(); /*0x101beeae*/
}
}
else
{
if ( (_BYTE)v13 == 0xFF ) /*0x101bedfa*/
goto LABEL_211; /*0x101bedfa*/
if ( (a5 & 0x40) != 0 ) /*0x101bee17*/
v12 = sub_101F3FA0(a1: a3, a2: *((_DWORD *)v11 + 24)); /*0x101bee26*/
else
v12 = sub_1004D6D0(a1: a3, a2: a5, a3: *((_DWORD *)v11 + 24)); /*0x101bee3f*/
}
goto LABEL_270; /*0x101bee28*/
case 48: /*0x101bd9fd*/
v62 = a6 & 0x3FF; /*0x101beee2*/
if ( (v11[(a5 & 3) + 54] & 0x40) == 0 ) /*0x101beeef*/
goto LABEL_176; /*0x101beeef*/
if ( a3 >= 0 ) /*0x101beef7*/
{
v12 = sub_1004D770(a1: a3, a2: v62, a3: *((_DWORD *)v11 + 24)); /*0x101befde*/
goto LABEL_270; /*0x101befe0*/
}
if ( sub_10004250() == 0 ) /*0x101bef04*/
{
sub_100EF120(a1: v63, a2: *((void (__cdecl **)(int, int))v11 + 23), a3: v6 | (v101 << 8), a4: v62 | 0x10000); /*0x101bef1b*/
return 0; /*0x101bef2e*/
}
if ( ((int (__cdecl *)(int *, int, unsigned int, int *))off_105CB878[10 * *((_DWORD *)v11 + 1)])( /*0x101bef5c*/
a1: &dword_10A4C4E8[2 * v83],
a2: 256,
a3: v62,
a4: &v102) >= 0 )
{
v64 = v11[(v102 & 3) + 54] & 3; /*0x101bef77*/
if ( (int)sub_101FB740(a1: 1, a2: 134, a3: v64, a4: v104) >= 0 /*0x101befa8*/
&& (int)sub_101FB740(a1: 1, a2: 129, a3: v64, a4: v103) >= 0 )
{
sub_101FB740(a1: 1, a2: 164, a3: v64, a4: 0); /*0x101befb8*/
return 0; /*0x101befcb*/
}
}
return 0; /*0x101befa8*/
case 49: /*0x101bd9fd*/
if ( a3 < 0 ) /*0x101bf045*/
{
if ( a5 == 0 ) /*0x101bf051*/
{
if ( v11[58] == 1 ) /*0x101bf05b*/
{
v66 = (_BYTE *)(v10 + dword_10A4C4E0 + 32); /*0x101bf06e*/
if ( *v66 != (_BYTE)a6 ) /*0x101bf074*/
{
*v66 = a6; /*0x101bf080*/
if ( a6 == 255 ) /*0x101bf082*/
{
v96 = &unk_105CB7C0; /*0x101bf097*/
sub_101F99A0(a1: 0, a2: 131358, a3: 3, a4: &unk_105CB7C0); /*0x101bf09b*/
return 0; /*0x101bf0ae*/
}
if ( a6 == 254 ) /*0x101bf0b5*/
{
v96 = &unk_105CB780; /*0x101bf0ca*/
sub_101F99A0(a1: 0, a2: 131358, a3: 3, a4: &unk_105CB780); /*0x101bf0ce*/
return 0; /*0x101bf0e1*/
}
if ( ((int (__cdecl *)(int *, int, int, void **))off_105CB878[10 * *((_DWORD *)v11 + 1)])( /*0x101bf120*/
a1: &dword_10A4C4E8[2 * v83],
a2: 257,
a3: a6,
a4: &v96) >= 0
&& v96 != nullptr )
{
sub_101F99A0(a1: 0, a2: 131358, a3: 0x7FFFFFFF, a4: v96); /*0x101bf12f*/
return 0; /*0x101bf142*/
}
}
}
return 0; /*0x101bf120*/
}
if ( a5 == 1 && v11[59] == 1 ) /*0x101bf150*/
{
v67 = (_BYTE *)(v10 + dword_10A4C4E0 + 33); /*0x101bf160*/
if ( *v67 != (_BYTE)a6 ) /*0x101bf16a*/
{
*v67 = a6; /*0x101bf176*/
if ( a6 == 255 ) /*0x101bf178*/
{
v68 = &unk_105CB7C0; /*0x101bf17a*/
v96 = &unk_105CB7C0; /*0x101bf17f*/
v69 = 3; /*0x101bf183*/
}
else if ( a6 == 254 ) /*0x101bf190*/
{
v68 = &unk_105CB7A0; /*0x101bf192*/
v96 = &unk_105CB7A0; /*0x101bf197*/
v69 = 3; /*0x101bf19b*/
}
else
{
v70 = ((int (__cdecl *)(int *, int, int, void **))off_105CB878[10 * *((_DWORD *)v11 + 1)])( /*0x101bf1c3*/
a1: &dword_10A4C4E8[2 * v83],
a2: 257,
a3: a6,
a4: &v96);
v69 = 0x7FFFFFFF; /*0x101bf1cf*/
if ( v70 < 0 ) /*0x101bf1d4*/
return 0; /*0x101bf1d4*/
v68 = v96; /*0x101bf1d6*/
if ( v96 == nullptr ) /*0x101bf1dc*/
return 0; /*0x101bf1dc*/
}
sub_101F99A0(a1: 0, a2: 131390, a3: v69, a4: v68); /*0x101bf1e7*/
}
}
return 0; /*0x101bf1fa*/
}
if ( a5 != 0 ) /*0x101bf201*/
{
if ( a5 == 1 && v11[59] == 1 && *(v72 = (_BYTE *)(v10 + dword_10A4C4E0 + 33)) != (_BYTE)a6 ) /*0x101bf25a*/
{
*v72 = a6; /*0x101bf264*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x101bf279*/
}
else
{
LABEL_176:
v12 = sub_1004D720(a1: a3, a2: 0, a3: *((_DWORD *)v11 + 24)); /*0x101beab1*/
}
}
else if ( v11[58] != 1 || *(v71 = (_BYTE *)(v10 + dword_10A4C4E0 + 32)) == (_BYTE)a6 ) /*0x101bf21d*/
{
LABEL_211:
v73 = *((_DWORD *)v11 + 24); /*0x101bedfc*/
LABEL_212:
v12 = sub_1004D720(a1: a3, a2: 0, a3: v73); /*0x101bee00*/
}
else
{
*v71 = a6; /*0x101bf227*/
v12 = sub_100B54B0(a1: a3, a2: a6, a3: *((_DWORD *)v11 + 24)); /*0x101bf237*/
}
LABEL_270:
if ( v12 > 0 && v8 < 0 ) /*0x101bf29a*/
return sub_101CC8D0(a1: *((_DWORD *)v11 + 24), a2: v12); /*0x101bf2a6*/
return v12; /*0x101be6c0*/
case 50: /*0x101bd9fd*/
if ( a5 == 0 ) /*0x101befeb*/
goto LABEL_237; /*0x101befeb*/
if ( a5 <= 1 || a5 > 5 ) /*0x101beff9*/
goto LABEL_176; /*0x101beff9*/
v65 = v11[a5 + 52]; /*0x101bf002*/
if ( (v65 & 0x40) != 0 ) /*0x101bf009*/
v12 = sub_101F40E0(a1: v6, a2: a3, a3: a4, a4: v65 & 3, a5: *((_DWORD *)v11 + 24)); /*0x101bf022*/
else
LABEL_237:
v12 = sub_101F4000(a1: v6, a2: a3, a3: a4, a4: *((_DWORD *)v11 + 24)); /*0x101bf029*/
goto LABEL_270; /*0x101bf024*/
default:
goto LABEL_211;
}
}

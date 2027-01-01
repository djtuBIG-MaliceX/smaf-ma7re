// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012D9F0
// address: 0x1012d9f0
// end: 0x1012e000
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1012D9F0(int a1, unsigned int a2)
{
int v2; // ebx
int *v3; // ecx
unsigned __int16 v4; // ax
int v5; // esi
char v6; // dl
char v7; // dl
int v8; // edi
char v9; // dl
char *v10; // eax
int v11; // ebp
char *v12; // eax
char v13; // dl
char v14; // cl
char *v15; // eax
unsigned __int8 v16; // cl
unsigned int v17; // ebx
unsigned int v18; // edx
char *v19; // esi
int v20; // ebp
bool v21; // zf
int v22; // edx
int v23; // ebp
char *v24; // eax
char *v25; // eax
char v26; // cl
char *v27; // eax
int v28; // ecx
char v29; // dl
char v30; // cl
char *v31; // eax
char v32; // cl
char v33; // dl
char *v34; // eax
char v35; // al
char v36; // cl
char v37; // cl
_DWORD *v38; // ecx
int v39; // ecx
char *v40; // eax
bool v41; // cf
unsigned int v42; // eax
unsigned int v43; // esi
int *v44; // edx
int v45; // ecx
int v46; // eax
char v47; // cl
int v48; // eax
unsigned int i; // ecx
signed int v50; // eax
int result; // eax
int v52; // [esp+8h] [ebp-Ch]
int v53; // [esp+Ch] [ebp-8h]
unsigned int v54; // [esp+10h] [ebp-4h]

v2 = 1; /*0x1012da04*/
v52 = 1; /*0x1012da09*/
byte_109D8909 = 0; /*0x1012da0d*/
dword_109D8904 = 0; /*0x1012da14*/
byte_109D890A = 0; /*0x1012da1a*/
dword_109D8900 = 0; /*0x1012da21*/
byte_109D8B8D = 0; /*0x1012da27*/
byte_109D8A0C = 0; /*0x1012da2e*/
byte_109D890B = 0; /*0x1012da35*/
byte_109D8C8E = 0; /*0x1012da3c*/
byte_109D8908 = 0; /*0x1012da43*/
byte_109D78F9 = 0; /*0x1012da4a*/
byte_109D80FC = 0; /*0x1012da51*/
byte_109D78F8 = 0; /*0x1012da58*/
dword_1077DE68 = 0; /*0x1012da5f*/
if ( (unsigned __int8)byte_1077DE58 >= (unsigned __int8)byte_1077D4DD ) /*0x1012da65*/
return 0; /*0x1012da65*/
v3 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077DE58++]; /*0x1012da71*/
if ( v3 == nullptr || *((_WORD *)v3 + 6) >= 0x92Eu ) /*0x1012da8e*/
return 0; /*0x1012dff8*/
v4 = *((_WORD *)v3 + 6); /*0x1012da94*/
v5 = v3[2]; /*0x1012da9b*/
byte_109D8908 = *((_BYTE *)v3 + 5); /*0x1012da9e*/
v6 = *((_BYTE *)v3 + 4); /*0x1012daa4*/
word_109D890C = v4; /*0x1012daa7*/
byte_109D8909 = v6; /*0x1012dab0*/
v7 = byte_104D7A60[21 * (unsigned __int8)byte_104D7D00[3 * v4]] /*0x1012dae5*/
+ byte_104D7A67[21 * (unsigned __int8)byte_104D7D01[3 * v4]]
+ byte_104D7A6E[21 * (unsigned __int8)byte_104D7D02[3 * v4]];
LOBYTE(v4) = *((_BYTE *)v3 + 18); /*0x1012daeb*/
v8 = v5; /*0x1012daf0*/
byte_109D890B = v7; /*0x1012daf2*/
dword_109D8900 = v5; /*0x1012daf8*/
byte_109D890A = 1; /*0x1012dafe*/
byte_109D78F8 = 1; /*0x1012db04*/
byte_109D78F9 = 0; /*0x1012db0a*/
byte_109D80FC = 0; /*0x1012db11*/
if ( (_BYTE)v4 == 0 && byte_1077D4D8 != 5 ) /*0x1012db21*/
{
byte_109D78FC[0] = 0; /*0x1012db23*/
dword_109D7900 = 0; /*0x1012db2a*/
byte_109D7908 = 0; /*0x1012db34*/
byte_109D78F9 = 1; /*0x1012db3b*/
}
if ( *((_BYTE *)v3 + 19) == 0 ) /*0x1012db46*/
{
byte_109D8100[0] = 0; /*0x1012db48*/
dword_109D8104 = 0; /*0x1012db4f*/
byte_109D810C = 0; /*0x1012db59*/
byte_109D80FC = 1; /*0x1012db60*/
}
v9 = *((_BYTE *)v3 + 14); /*0x1012db67*/
if ( (unsigned __int8)v9 < 7u ) /*0x1012db6d*/
{
v10 = &byte_109D78FC[16 * (unsigned __int8)byte_109D78F9]; /*0x1012db79*/
*v10 = v9; /*0x1012db7e*/
v2 = 0; /*0x1012db83*/
v10[12] = *((_BYTE *)v3 + 15); /*0x1012db85*/
*((_DWORD *)v10 + 1) = 0; /*0x1012db88*/
*((_DWORD *)v10 + 2) = v5; /*0x1012db8b*/
++byte_109D78F9; /*0x1012db8e*/
}
if ( byte_1077D4D8 == 5 ) /*0x1012db9b*/
{
v11 = (byte_1077DE58 + byte_1077D4DD) & 0x1F; /*0x1012dbb3*/
if ( v2 == 0 ) /*0x1012dbb5*/
--byte_109D78F9; /*0x1012dbb7*/
v12 = &byte_109D78FC[16 * (unsigned __int8)byte_109D78F9]; /*0x1012dbce*/
*v12 = byte_104D7A18[2 * v11]; /*0x1012dbd3*/
v12[12] = byte_104D7A19[2 * v11]; /*0x1012dbdc*/
*((_DWORD *)v12 + 1) = 0; /*0x1012dbdf*/
*((_DWORD *)v12 + 2) = v5; /*0x1012dbe6*/
++byte_109D78F9; /*0x1012dbe9*/
}
v13 = *((_BYTE *)v3 + 16); /*0x1012dbef*/
if ( (unsigned __int8)v13 < 7u ) /*0x1012dbf5*/
{
v14 = *((_BYTE *)v3 + 17); /*0x1012dbfe*/
v15 = &byte_109D8100[16 * (unsigned __int8)byte_109D80FC]; /*0x1012dc04*/
*v15 = v13; /*0x1012dc09*/
v15[12] = v14; /*0x1012dc0b*/
*((_DWORD *)v15 + 2) = v5; /*0x1012dc0e*/
*((_DWORD *)v15 + 1) = 0; /*0x1012dc11*/
++byte_109D80FC; /*0x1012dc18*/
}
v16 = byte_1077D4DD; /*0x1012dc24*/
++byte_1077DE66; /*0x1012dc33*/
v17 = (unsigned __int8)byte_1077D4DD; /*0x1012dc39*/
v53 = (unsigned __int8)byte_1077DE58; /*0x1012dc3e*/
if ( (unsigned __int8)byte_1077DE58 < (unsigned int)(unsigned __int8)byte_1077D4DD ) /*0x1012dc42*/
{
v18 = (unsigned __int8)byte_1077DE58 + 1; /*0x1012dc48*/
v54 = v18; /*0x1012dc4e*/
v19 = (char *)&unk_1077D4FA + 24 * (unsigned __int8)byte_1077DE58; /*0x1012dc52*/
while ( 1 ) /*0x1012dc60*/
{
v20 = *(_DWORD *)(v19 - 18); /*0x1012dc60*/
if ( v20 == 0 ) /*0x1012dc65*/
{
LABEL_59:
dword_109D8900 = v8; /*0x1012de89*/
goto LABEL_60; /*0x1012de89*/
}
if ( v20 != 1 ) /*0x1012dc6e*/
{
if ( v18 < v17 ) /*0x1012ddfe*/
{
v38 = v19 + 6; /*0x1012de00*/
while ( *v38 != 0 ) /*0x1012de07*/
{
if ( *v38 == 1 ) /*0x1012de0c*/
{
if ( v20 == 2 ) /*0x1012de1b*/
{
v39 = *(_DWORD *)(v19 - 10); /*0x1012de2d*/
++byte_109D78F8; /*0x1012de34*/
if ( (unsigned __int8)byte_109D80FC < 0x80u ) /*0x1012de3a*/
{
v40 = &byte_109D8100[16 * (unsigned __int8)byte_109D80FC]; /*0x1012de42*/
*v40 = 4; /*0x1012de47*/
v40[12] = 1; /*0x1012de4a*/
*((_DWORD *)v40 + 1) = v8; /*0x1012de4e*/
*((_DWORD *)v40 + 2) = v39; /*0x1012de51*/
++byte_109D80FC; /*0x1012de54*/
}
v8 += v39; /*0x1012de5a*/
*(_DWORD *)(v19 - 10) = 0; /*0x1012de5c*/
}
else
{
*(_DWORD *)(v19 - 10) = v8; /*0x1012de1d*/
}
goto LABEL_58; /*0x1012de20*/
}
++v18; /*0x1012de0e*/
v38 += 6; /*0x1012de0f*/
if ( v18 >= v17 ) /*0x1012de14*/
goto LABEL_58; /*0x1012de14*/
}
}
goto LABEL_58; /*0x1012de07*/
}
v21 = *v19 == 0; /*0x1012dc7e*/
v22 = 1; /*0x1012dc80*/
v23 = *(_DWORD *)(v19 - 10); /*0x1012dc82*/
++byte_109D78F8; /*0x1012dc85*/
if ( v21 && byte_1077D4D8 != 5 && (unsigned __int8)byte_109D78F9 < 0x80u ) /*0x1012dc9d*/
{
v24 = &byte_109D78FC[16 * (unsigned __int8)byte_109D78F9]; /*0x1012dca5*/
*v24 = 0; /*0x1012dcaa*/
v24[12] = 0; /*0x1012dcad*/
*((_DWORD *)v24 + 1) = v8; /*0x1012dcb1*/
++byte_109D78F9; /*0x1012dcb4*/
}
if ( v19[1] == 0 && (unsigned __int8)byte_109D80FC < 0x80u ) /*0x1012dcc8*/
{
v25 = &byte_109D8100[16 * (unsigned __int8)byte_109D80FC]; /*0x1012dcd0*/
*v25 = 0; /*0x1012dcd5*/
v25[12] = 0; /*0x1012dcd8*/
*((_DWORD *)v25 + 1) = v8; /*0x1012dcdc*/
++byte_109D80FC; /*0x1012dcdf*/
}
v26 = *(v19 - 4); /*0x1012dce5*/
if ( (unsigned __int8)v26 < 7u && (unsigned __int8)byte_109D78F9 < 0x80u ) /*0x1012dcf4*/
{
v27 = &byte_109D78FC[16 * (unsigned __int8)byte_109D78F9]; /*0x1012dcff*/
v27[12] = *(v19 - 3); /*0x1012dd04*/
*v27 = v26; /*0x1012dd07*/
*((_DWORD *)v27 + 1) = v8; /*0x1012dd09*/
*((_DWORD *)v27 + 2) = v23; /*0x1012dd0c*/
++byte_109D78F9; /*0x1012dd0f*/
v22 = 0; /*0x1012dd15*/
}
if ( byte_1077D4D8 == 5 ) /*0x1012dd1e*/
{
v28 = ((_BYTE)v17 + (_BYTE)v53 + 1) & 0x1F; /*0x1012dd28*/
if ( v22 == 0 ) /*0x1012dd2d*/
--byte_109D78F9; /*0x1012dd2f*/
if ( (unsigned __int8)byte_109D78F9 < 0x80u ) /*0x1012dd3c*/
{
v29 = byte_104D7A18[2 * v28]; /*0x1012dd3e*/
v30 = byte_104D7A19[2 * v28]; /*0x1012dd45*/
v31 = &byte_109D78FC[16 * (unsigned __int8)byte_109D78F9]; /*0x1012dd52*/
*v31 = v29; /*0x1012dd57*/
v31[12] = v30; /*0x1012dd59*/
*((_DWORD *)v31 + 1) = v8; /*0x1012dd5c*/
*((_DWORD *)v31 + 2) = v23; /*0x1012dd5f*/
++byte_109D78F9; /*0x1012dd62*/
}
}
v32 = *(v19 - 2); /*0x1012dd68*/
if ( (unsigned __int8)v32 < 7u && (unsigned __int8)byte_109D80FC < 0x80u ) /*0x1012dd77*/
{
v33 = *(v19 - 1); /*0x1012dd79*/
v34 = &byte_109D8100[16 * (unsigned __int8)byte_109D80FC]; /*0x1012dd82*/
*v34 = v32; /*0x1012dd87*/
v34[12] = v33; /*0x1012dd89*/
*((_DWORD *)v34 + 1) = v8; /*0x1012dd8c*/
*((_DWORD *)v34 + 2) = v23; /*0x1012dd8f*/
++byte_109D80FC; /*0x1012dd92*/
}
if ( (unsigned __int8)byte_109D8C8E >= 0x80u ) /*0x1012dda1*/
goto LABEL_46; /*0x1012dda1*/
v35 = *(v19 - 13); /*0x1012dda3*/
if ( v35 != 1 || v52 != 1 ) /*0x1012ddaf*/
break; /*0x1012ddaf*/
v36 = byte_109D8C8E + 1; /*0x1012ddb4*/
dword_109D76F8[(unsigned __int8)byte_109D8C8E] = v8; /*0x1012ddb6*/
v52 = 0; /*0x1012ddbd*/
byte_109D8C8E = v36; /*0x1012ddc5*/
v8 += v23; /*0x1012ddcb*/
LABEL_58:
v16 = byte_1077D4DD; /*0x1012de63*/
v17 = (unsigned __int8)byte_1077D4DD; /*0x1012de72*/
v18 = v54 + 1; /*0x1012de75*/
v19 += 24; /*0x1012de76*/
v41 = ++v53 < (unsigned int)(unsigned __int8)byte_1077D4DD; /*0x1012de79*/
++v54; /*0x1012de7f*/
if ( !v41 ) /*0x1012de83*/
goto LABEL_59; /*0x1012de83*/
}
if ( v35 == 0 && v52 == 0 ) /*0x1012dddc*/
{
v37 = byte_109D8C8E + 1; /*0x1012dde1*/
dword_109D76F8[(unsigned __int8)byte_109D8C8E] = v8; /*0x1012dde3*/
v52 = 1; /*0x1012ddea*/
byte_109D8C8E = v37; /*0x1012ddf2*/
}
LABEL_46:
v8 += v23; /*0x1012ddf8*/
goto LABEL_58; /*0x1012ddfa*/
}
LABEL_60:
v42 = (unsigned __int8)byte_1077DE58; /*0x1012de8f*/
v43 = v16; /*0x1012de96*/
if ( (unsigned __int8)byte_1077DE58 < (unsigned int)v16 ) /*0x1012de9d*/
{
v44 = &dword_1077D4E8[6 * (unsigned __int8)byte_1077DE58]; /*0x1012dea6*/
while ( 1 ) /*0x1012deb0*/
{
v45 = *v44; /*0x1012deb0*/
if ( *v44 == 0 ) /*0x1012deb4*/
break; /*0x1012deb4*/
if ( v45 != 2 && v45 != 5 ) /*0x1012debe*/
{
++v42; /*0x1012dec0*/
v44 += 6; /*0x1012dec1*/
if ( v42 < v43 ) /*0x1012dec6*/
continue; /*0x1012dec6*/
}
goto LABEL_73; /*0x1012dec6*/
}
v46 = (unsigned __int16)word_1077D4F4[12 * v42]; /*0x1012decd*/
if ( byte_104D7D00[3 * v46] == 21 ) /*0x1012dedd*/
{
v47 = byte_104D7A68[21 * (unsigned __int8)byte_104D7D01[3 * v46]]; /*0x1012deea*/
v48 = 0; /*0x1012def0*/
while ( v47 != byte_1077DE78[4 * v48] ) /*0x1012def9*/
{
if ( (unsigned int)++v48 >= 8 ) /*0x1012deff*/
goto LABEL_73; /*0x1012deff*/
}
word_109D890E = word_1077DE7A[2 * v48]; /*0x1012df1a*/
++byte_109D890B; /*0x1012df21*/
byte_109D890A = 2; /*0x1012df27*/
++byte_109D78F8; /*0x1012df2e*/
}
}
LABEL_73:
sub_1012D550(a1: &byte_109D78F8, a2: (int)&dword_109D8900); /*0x1012df33*/
if ( dword_109D8900 != 0 ) /*0x1012df4c*/
{
for ( i = 0; i < (unsigned __int8)byte_109D8C8E; byte_109D8C8F[i++] = v50 ) /*0x1012df57*/
{
v50 = 127 * dword_109D76F8[i] / (unsigned int)dword_109D8900; /*0x1012df6c*/
if ( v50 > 127 ) /*0x1012df75*/
{
LOBYTE(v50) = 127; /*0x1012df85*/
}
else if ( v50 < 0 ) /*0x1012df79*/
{
LOBYTE(v50) = 0; /*0x1012df81*/
}
}
}
else
{
byte_109D8C8E = 0; /*0x1012df9e*/
}
result = sub_1012D1A0(a1, a2: (int)&dword_109D8900, a3: a2); /*0x1012dfb3*/
dword_1077DE6C = dword_109D8900; /*0x1012dfd0*/
if ( dword_1077DE5C < (unsigned int)(0x7FFFFFFF - dword_109D8900) ) /*0x1012dfd6*/
dword_1077DE5C += dword_109D8900; /*0x1012dfdc*/
byte_109D890B = 0; /*0x1012dfe4*/
if ( result == 0 ) /*0x1012dfeb*/
return -3; /*0x1012dfee*/
return result; /*0x1012dfed*/
}

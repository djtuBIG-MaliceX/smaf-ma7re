// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100DDF40
// address: 0x100ddf40
// end: 0x100de5cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100DDF40(
unsigned __int8 a1,
char a2,
unsigned __int8 a3,
unsigned __int8 a4,
unsigned __int8 a5,
unsigned __int8 *a6,
char *a7,
...)
{
unsigned __int8 *v7; // eax
int v8; // ecx
int v9; // ebp
int v10; // ebx
int v11; // esi
int v12; // edi
int v13; // esi
int v14; // eax
int v15; // ebp
int v16; // edi
int v17; // eax
int v18; // eax
int v19; // eax
int v20; // ebp
int v21; // ebx
int v22; // ebx
unsigned __int8 *v23; // edi
unsigned __int8 *v24; // esi
unsigned __int8 *v26; // edi
unsigned __int8 *v27; // esi
unsigned __int8 *v28; // ebx
bool v29; // [esp+7h] [ebp-9h]
int v30; // [esp+8h] [ebp-8h]
int v31; // [esp+8h] [ebp-8h]
int v32; // [esp+Ch] [ebp-4h]
int v33; // [esp+Ch] [ebp-4h]
int v34; // [esp+1Ch] [ebp+Ch]
int v35; // [esp+1Ch] [ebp+Ch]
int v36; // [esp+1Ch] [ebp+Ch]
int v37; // [esp+1Ch] [ebp+Ch]
unsigned __int8 *v38; // [esp+1Ch] [ebp+Ch]

if ( a3 >= 0x3Du || a4 < 0x34u || a4 > 0x4Cu || a2 == 10 && (a5 > 0x78u || a5 == 0) ) /*0x100ddf7d*/
return -2; /*0x100de5c5*/
v7 = a6; /*0x100ddf83*/
v29 = *a6 != (unsigned __int8)*a7; /*0x100ddf95*/
if ( a1 == 5 ) /*0x100ddf9e*/
{
if ( a3 >= 0x37u ) /*0x100ddfb5*/
v8 = 30572; /*0x100ddfc3*/
else
v8 = dword_10413BA0[a3]; /*0x100ddfba*/
}
else
{
v8 = dword_10413B88[a3]; /*0x100ddfa5*/
}
switch ( a2 ) /*0x100ddfdc*/
{
case 0: /*0x100ddfdc*/
LOWORD(v9) = 0; /*0x100ddff7*/
LOWORD(v10) = 0; /*0x100ddff9*/
v34 = v8 + 0x2000; /*0x100ddffd*/
v11 = v8 * dword_10413BD8[a4] / (v8 + 0x2000); /*0x100de001*/
LOWORD(v12) = v11; /*0x100de003*/
goto LABEL_14; /*0x100de003*/
case 1: /*0x100ddfdc*/
v34 = v8 + 0x2000; /*0x100de035*/
LOWORD(v9) = 0; /*0x100de039*/
LOWORD(v10) = 0; /*0x100de03b*/
v12 = (dword_10413BD8[a4] << 13) / (v8 + 0x2000); /*0x100de03d*/
v11 = -(__int16)v12; /*0x100de042*/
LABEL_14:
v8 = ((0x2000 - v8) << 13) / v34; /*0x100de005*/
v7 = a6; /*0x100de016*/
break; /*0x100de01a*/
case 2: /*0x100ddfdc*/
if ( a4 < 0x40u ) /*0x100de049*/
{
v9 = v8 * *((_DWORD *)&unk_10413DD8 - a4) / 0x2000 + 0x2000; /*0x100de0b0*/
v12 = ((v8 + 0x2000) << 13) / v9; /*0x100de0c2*/
v11 = ((v8 - 0x2000) << 13) / v9; /*0x100de0d0*/
v14 = (0x4000000 - v8 * *((_DWORD *)&unk_10413DD8 - a4)) / v9; /*0x100de0da*/
LOWORD(v9) = 0; /*0x100de0dc*/
LOWORD(v10) = 0; /*0x100de0de*/
LOWORD(v8) = v14; /*0x100de0e0*/
}
else
{
v13 = v8 * dword_10413BD8[a4]; /*0x100de055*/
LOWORD(v9) = 0; /*0x100de067*/
v12 = (v13 + 0x4000000) / (v8 + 0x2000); /*0x100de069*/
v11 = (v13 - 0x4000000) / (v8 + 0x2000); /*0x100de074*/
LOWORD(v10) = 0; /*0x100de083*/
v8 = ((0x2000 - v8) << 13) / (v8 + 0x2000); /*0x100de085*/
}
v7 = a6; /*0x100de087*/
break; /*0x100de08b*/
case 3: /*0x100ddfdc*/
if ( a4 < 0x40u ) /*0x100de0f1*/
{
v35 = *((_DWORD *)&unk_10413DD8 - a4); /*0x100de114*/
v32 = 0x2000; /*0x100de118*/
}
else
{
v35 = 0x2000; /*0x100de0fa*/
v32 = dword_10413BD8[a4]; /*0x100de102*/
}
LOWORD(v9) = 0; /*0x100de13b*/
LOWORD(v10) = 0; /*0x100de13d*/
v12 = ((v8 + v32) << 13) / (v35 + v8); /*0x100de13f*/
v11 = ((v8 - v32) << 13) / (v35 + v8); /*0x100de14b*/
v8 = ((v35 - v8) << 13) / (v35 + v8); /*0x100de15b*/
v7 = a6; /*0x100de15d*/
break; /*0x100de161*/
case 4: /*0x100ddfdc*/
case 17: /*0x100ddfdc*/
v15 = v8 * v8; /*0x100de17f*/
v36 = 10 * v8 / a5; /*0x100de192*/
v16 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x100de196*/
v17 = v8 * dword_10413BD8[a4]; /*0x100de19f*/
v30 = v16; /*0x100de1a8*/
if ( v8 > 256 ) /*0x100de1ac*/
{
v19 = v8 * (v17 >> 14) / v16; /*0x100de1d7*/
if ( a2 == 4 ) /*0x100de1de*/
{
LOWORD(v12) = 2 * v19; /*0x100de1e0*/
LOWORD(v11) = 4 * v19; /*0x100de1e2*/
}
else
{
LOWORD(v12) = 8 * v19; /*0x100de1e7*/
LOWORD(v11) = 16 * v19; /*0x100de1ea*/
}
}
else
{
v18 = v8 * v17; /*0x100de1ae*/
if ( a2 == 4 ) /*0x100de1b4*/
v12 = (v18 >> 13) / v16; /*0x100de1bc*/
else
v12 = (v18 >> 11) / v16; /*0x100de1c9*/
LOWORD(v11) = 2 * v12; /*0x100de1be*/
}
goto LABEL_33; /*0x100de1c1*/
case 5: /*0x100ddfdc*/
v15 = v8 * v8; /*0x100de1f4*/
v36 = 10 * v8 / a5; /*0x100de216*/
v30 = v8 * v8 / 0x2000 + v36 + 0x2000; /*0x100de22e*/
v12 = (dword_10413BD8[a4] << 13) / v30; /*0x100de232*/
LOWORD(v11) = -2 * v12; /*0x100de238*/
LABEL_33:
LOWORD(v10) = v12; /*0x100de23a*/
v8 = 2 * (0x4000000 - v15) / v30; /*0x100de251*/
v7 = a6; /*0x100de263*/
v9 = -((v15 - (v36 << 13) + 0x4000000) / v30); /*0x100de267*/
break; /*0x100de269*/
case 10: /*0x100ddfdc*/
v20 = v8 * v8; /*0x100de273*/
v8 = 10 * v8 / a5; /*0x100de280*/
v37 = v8; /*0x100de288*/
if ( a4 < 0x40u ) /*0x100de28c*/
{
v33 = v8 * *((_DWORD *)&unk_10413DD8 - a4); /*0x100de313*/
v22 = (v20 + v33) / 0x2000 + 0x2000; /*0x100de333*/
v12 = (v20 + ((v8 + 0x2000) << 13)) / v22; /*0x100de344*/
v11 = (2 * v20 - 0x8000000) / v22; /*0x100de354*/
LOWORD(v8) = -(__int16)v11; /*0x100de365*/
v10 = (v20 + ((0x2000 - v37) << 13)) / v22; /*0x100de367*/
v9 = (v33 - v20 - 0x4000000) / ((v20 + v33) / 0x2000 + 0x2000); /*0x100de379*/
}
else
{
v21 = v8 * dword_10413BD8[a4]; /*0x100de298*/
v31 = v20 / 0x2000 + v8 + 0x2000; /*0x100de2ba*/
v12 = (v21 + v20 + 0x4000000) / v31; /*0x100de2be*/
v11 = (2 * v20 - 0x8000000) / v31; /*0x100de2cf*/
LOWORD(v8) = -(__int16)v11; /*0x100de2df*/
v10 = (v20 - v21 + 0x4000000) / v31; /*0x100de2e1*/
v9 = (((v37 - 0x2000) << 13) - v20) / v31; /*0x100de2f6*/
}
v7 = a6; /*0x100de2f8*/
break; /*0x100de2fc*/
case 11: /*0x100ddfdc*/
v12 = dword_10413BD8[a4]; /*0x100de384*/
LOWORD(v9) = 0; /*0x100de38b*/
LOWORD(v8) = 0; /*0x100de38d*/
LOWORD(v10) = 0; /*0x100de38f*/
LOWORD(v11) = 0; /*0x100de391*/
break; /*0x100de393*/
default:
LOWORD(v9) = 0; /*0x100de395*/
LOWORD(v8) = 0; /*0x100de397*/
LOWORD(v10) = 0; /*0x100de399*/
LOWORD(v11) = 0; /*0x100de39b*/
LOWORD(v12) = 0; /*0x100de39d*/
break; /*0x100de39d*/
}
if ( a1 > 1u ) /*0x100de3a6*/
{
if ( a1 == 2 ) /*0x100de47b*/
{
word_1099A176[*v7] = v12; /*0x100de484*/
v26 = v7 + 1; /*0x100de490*/
word_1099A176[v7[1]] = v11; /*0x100de493*/
v27 = v7 + 2; /*0x100de49f*/
word_1099A176[v7[2]] = v10; /*0x100de4a2*/
v28 = v7 + 3; /*0x100de4ae*/
word_1099A176[v7[3]] = v8; /*0x100de4b1*/
v38 = v7 + 4; /*0x100de4bc*/
word_1099A176[v7[4]] = v9; /*0x100de4c6*/
sub_100D54C0(a1: 1u, a2: v7); /*0x100de4ce*/
sub_100D54C0(a1: 1u, a2: v26); /*0x100de4d6*/
sub_100D54C0(a1: 1u, a2: v27); /*0x100de4de*/
sub_100D54C0(a1: 1u, a2: v28); /*0x100de4e6*/
sub_100D54C0(a1: 1u, a2: v38); /*0x100de4f2*/
if ( v29 ) /*0x100de500*/
{
word_1099A176[(unsigned __int8)*a7] = word_1099A176[*a6]; /*0x100de51c*/
word_1099A176[(unsigned __int8)a7[1]] = word_1099A176[*v26]; /*0x100de533*/
word_1099A176[(unsigned __int8)a7[2]] = word_1099A176[*v27]; /*0x100de54d*/
word_1099A176[(unsigned __int8)a7[3]] = word_1099A176[*v28]; /*0x100de56a*/
word_1099A176[(unsigned __int8)a7[4]] = word_1099A176[*v38]; /*0x100de58b*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)a7); /*0x100de593*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x100de59b*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x100de5a3*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)a7 + 3); /*0x100de5ab*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)a7 + 4); /*0x100de5b3*/
}
}
}
else
{
if ( a1 == 1 ) /*0x100de3ac*/
LOWORD(v8) = 4 * v8; /*0x100de3ae*/
word_1099A176[*v7] = v12; /*0x100de3b4*/
v23 = v7 + 1; /*0x100de3c0*/
word_1099A176[v7[1]] = v11; /*0x100de3c3*/
v24 = v7 + 2; /*0x100de3cf*/
word_1099A176[v7[2]] = v8; /*0x100de3d5*/
sub_100D54C0(a1: 1u, a2: v7); /*0x100de3dd*/
sub_100D54C0(a1: 1u, a2: v23); /*0x100de3e5*/
sub_100D54C0(a1: 1u, a2: v24); /*0x100de3ed*/
if ( v29 ) /*0x100de3fb*/
{
word_1099A176[(unsigned __int8)*a7] = word_1099A176[*a6]; /*0x100de417*/
word_1099A176[(unsigned __int8)a7[1]] = word_1099A176[*v23]; /*0x100de431*/
word_1099A176[(unsigned __int8)a7[2]] = word_1099A176[*v24]; /*0x100de44e*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)a7); /*0x100de456*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)a7 + 1); /*0x100de45e*/
sub_100D54C0(a1: 1u, a2: (unsigned __int8 *)a7 + 2); /*0x100de466*/
return 0; /*0x100de477*/
}
}
return 0; /*0x100de473*/
}

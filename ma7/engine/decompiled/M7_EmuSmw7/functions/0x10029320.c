// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029320
// address: 0x10029320
// end: 0x10029841
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10029320@<eax>(unsigned __int8 *a1@<eax>)
{
unsigned int v3; // eax
int v4; // eax
int v5; // eax
bool v6; // cc
unsigned int v7; // eax
int v8; // eax
int v9; // ebp
int v10; // eax
int v11; // ebp
int v12; // eax
int v13; // ebp
unsigned int v14; // ecx
int v15; // ebp
unsigned int v16; // eax
int v17; // eax
_DWORD *v18; // esi
int v19; // ebp
unsigned int v20; // eax
int v21; // ebp
unsigned int v22; // edx
unsigned int v23; // eax
int v24; // ebp
int v25; // eax
int v26; // edx
unsigned int v27; // eax
int v28; // ebp
unsigned int v29; // ecx
unsigned int v30; // eax
int v31; // ebp
unsigned int v32; // eax
unsigned int v33; // eax
int v34; // ebp
unsigned int v35; // ecx
unsigned int v36; // eax
unsigned __int16 v37; // di
int v38; // ecx
unsigned __int16 v39; // bp
signed int v40; // esi
signed int v41; // ecx
unsigned int v42; // eax
int v43; // esi
unsigned int v44; // [esp+4h] [ebp-10h] BYREF
int v45; // [esp+8h] [ebp-Ch] BYREF
unsigned int v46; // [esp+Ch] [ebp-8h]
int v47; // [esp+10h] [ebp-4h]

v45 = 0; /*0x1002932d*/
if ( dword_10769C70 != 1 || dword_1076A7B8 == 0 ) /*0x1002933e*/
return -1; /*0x10029347*/
if ( a1 == nullptr ) /*0x1002934a*/
return -2; /*0x10029355*/
v3 = *a1; /*0x10029356*/
if ( v3 < 0x80 ) /*0x1002935e*/
{
v5 = 100 * (v3 - 12); /*0x10029388*/
byte_1076A6B8 = 1; /*0x1002938b*/
}
else
{
v4 = (v3 & 0x7F) - 60; /*0x10029363*/
if ( v4 == -60 ) /*0x10029369*/
v5 = -32768; /*0x1002936b*/
else
v5 = 100 * v4; /*0x10029379*/
byte_1076A6B8 = 0; /*0x10029370*/
}
v44 = v5; /*0x10029397*/
if ( v5 < -32768 ) /*0x1002939b*/
{
v6 = v5 <= 0x7FFF; /*0x100293a6*/
LOWORD(v5) = 0x8000; /*0x100293ab*/
if ( v6 ) /*0x100293b0*/
goto LABEL_17; /*0x100293b0*/
}
else if ( v5 <= 0x7FFF ) /*0x100293a2*/
{
LABEL_17:
word_10769C98 = v5; /*0x100293b7*/
v7 = a1[1]; /*0x100293bd*/
if ( v7 > 0x7F ) /*0x100293c4*/
return -3; /*0x100293cf*/
byte_10769C9A = byte_102D6118[v7]; /*0x100293e5*/
v8 = sub_1002B650(a1: &dword_10769C90); /*0x100293ea*/
if ( v8 < 0 ) /*0x100293f4*/
return -3; /*0x10029401*/
v9 = v8 + 2; /*0x10029403*/
byte_1076A6B9 = dword_10769C90 != 0; /*0x1002941d*/
v10 = sub_1002B650(a1: &v45); /*0x10029423*/
if ( v10 < 0 ) /*0x1002942d*/
return -3; /*0x1002942d*/
v11 = v10 + v9; /*0x10029437*/
v47 = v11; /*0x1002943c*/
v12 = sub_1002B650(a1: &dword_10769C94); /*0x1002944f*/
if ( v12 < 0 ) /*0x10029459*/
return -3; /*0x10029459*/
v13 = v12 + v11; /*0x1002945f*/
if ( byte_1076A6B9 != 0 ) /*0x10029468*/
{
if ( dword_10769C90 < (unsigned int)dword_10769C94 ) /*0x10029483*/
return -3; /*0x10029483*/
dword_1076A6BC = dword_10769C90 - dword_10769C94; /*0x1002948b*/
}
else
{
dword_1076A6BC = 20; /*0x1002946a*/
}
v14 = a1[v13]; /*0x10029490*/
v15 = v13 + 1; /*0x10029494*/
v46 = v14; /*0x10029497*/
if ( v14 != 0 && v14 <= 0x7F ) /*0x100294a4*/
{
v16 = 0; /*0x100294aa*/
byte_1076A6C4 = v14; /*0x100294ae*/
do /*0x100294cc*/
{
byte_1076A6C5[v16] = a1[v15 + v16]; /*0x100294c3*/
++v16; /*0x100294c9*/
}
while ( v16 < v14 ); /*0x100294cc*/
v17 = sub_10029230(a1: &a1[v15], a2: v14, a3: &v44); /*0x100294d7*/
if ( v17 >= 0 ) /*0x100294e1*/
{
v18 = (_DWORD *)dword_1076A7B8; /*0x100294e7*/
v19 = v44 + v15; /*0x10029529*/
dword_1076A6C0 = (*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + v17 + 13) & 0x7F) /*0x1002952d*/
+ (((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + v17 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + v17 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_1076A7B8 + v17 + 10) & 0x7F) << 7)) << 7)) << 7);
if ( v46 > v44 ) /*0x10029533*/
v19 += v46 - v44; /*0x10029537*/
v20 = a1[v19]; /*0x10029539*/
v21 = v19 + 1; /*0x1002953d*/
if ( v20 <= 0x7F ) /*0x10029541*/
{
v22 = 1; /*0x1002954b*/
dword_1076A0A8[0] = 0; /*0x10029552*/
word_1076A0AC[0] = 0x2000; /*0x10029558*/
byte_1076A0A4 = v20 + 1; /*0x10029561*/
if ( (unsigned __int8)(v20 + 1) > 1u ) /*0x10029566*/
{
while ( 1 ) /*0x10029568*/
{
v23 = a1[v21]; /*0x10029568*/
v24 = v21 + 1; /*0x1002956c*/
if ( v23 > 0x7F ) /*0x10029570*/
return -3; /*0x10029599*/
dword_1076A0A8[2 * v22] = (258 * v23 * dword_1076A6BC) >> 15; /*0x1002958b*/
v25 = sub_1023F4B0(); /*0x10029592*/
if ( v25 < 0 ) /*0x10029599*/
return -3; /*0x10029599*/
word_1076A0AC[4 * v26] = v25; /*0x1002959f*/
v21 = v24 + 2; /*0x100295ae*/
v22 = v26 + 1; /*0x100295b1*/
if ( v22 >= (unsigned __int8)byte_1076A0A4 ) /*0x100295b4*/
{
v18 = (_DWORD *)dword_1076A7B8; /*0x100295b6*/
break; /*0x100295b6*/
}
}
}
v27 = a1[v21]; /*0x100295bc*/
v28 = v21 + 1; /*0x100295c0*/
if ( v27 <= 0x7F ) /*0x100295c4*/
{
v29 = 1; /*0x100295cc*/
*(int *)((char *)dword_10769C9B + 1) = 0; /*0x100295d3*/
word_10769CA0[0] = 0; /*0x100295d9*/
dword_10769C9B[0] = (unsigned __int8)(v27 + 1); /*0x100295e0*/
if ( LOBYTE(dword_10769C9B[0]) > 1u ) /*0x100295e5*/
{
while ( 1 ) /*0x100295e7*/
{
v30 = a1[v28]; /*0x100295e7*/
v31 = v28 + 1; /*0x100295eb*/
if ( v30 > 0x7F ) /*0x100295ef*/
return -3; /*0x10029616*/
*(int *)((char *)&dword_10769C9B[2 * v29] + 1) = (258 * v30 * dword_1076A6BC) >> 15; /*0x10029607*/
v32 = a1[v31]; /*0x1002960e*/
v28 = v31 + 1; /*0x10029612*/
if ( v32 > 0x7F ) /*0x10029616*/
return -3; /*0x10029616*/
word_10769CA0[4 * v29++] = word_102D6198[v32]; /*0x10029624*/
if ( v29 >= LOBYTE(dword_10769C9B[0]) ) /*0x10029636*/
{
v18 = (_DWORD *)dword_1076A7B8; /*0x10029638*/
break; /*0x10029638*/
}
}
}
v33 = a1[v28]; /*0x1002963e*/
v34 = v28 + 1; /*0x10029642*/
if ( v33 <= 0x7F ) /*0x10029646*/
{
v35 = 0; /*0x1002964c*/
byte_1076A4B0 = v33; /*0x10029650*/
if ( (_BYTE)v33 != 0 ) /*0x10029655*/
{
while ( 1 ) /*0x10029657*/
{
v36 = a1[v34++]; /*0x10029657*/
if ( v36 > 0x7F ) /*0x1002965f*/
return -3; /*0x1002965f*/
dword_1076A4B4[v35++] = (258 * v36 * dword_1076A6BC) >> 15; /*0x10029677*/
if ( v35 >= (unsigned __int8)byte_1076A4B0 ) /*0x10029688*/
{
v18 = (_DWORD *)dword_1076A7B8; /*0x1002968a*/
break; /*0x1002968a*/
}
}
}
if ( v45 + v47 == v34 ) /*0x1002969c*/
{
word_1076A7BC = (*(_BYTE *)(dword_1076A6C0 + *v18 + 1) & 0x7F) /*0x100296bf*/
+ ((*(_BYTE *)(dword_1076A6C0 + *v18) & 0x7F) << 7);
v37 = (*(_BYTE *)(*v18 + dword_1076A6C0 + 2 + 1) & 0x7F) /*0x100296e4*/
+ ((*(_BYTE *)(*v18 + dword_1076A6C0 + 2) & 0x7F) << 7);
word_1076A7BE = v37; /*0x100296e6*/
v38 = (*(_BYTE *)(*v18 + dword_1076A6C0 + 4 + 1) & 0x7F) /*0x10029708*/
+ ((*(_BYTE *)(*v18 + dword_1076A6C0 + 4) & 0x7F) << 7);
word_1076A7C0 = (*(_BYTE *)(*v18 + dword_1076A6C0 + 4 + 1) & 0x7F) /*0x1002970a*/
+ ((*(_BYTE *)(*v18 + dword_1076A6C0 + 4) & 0x7F) << 7);
v47 = v38; /*0x10029711*/
v39 = (*(_BYTE *)(*v18 + dword_1076A6C0 + 6 + 1) & 0x7F) /*0x10029732*/
+ ((*(_BYTE *)(*v18 + dword_1076A6C0 + 6) & 0x7F) << 7);
word_1076A7C2 = v39; /*0x10029734*/
word_1076A7C4 = ((*(_BYTE *)(*v18 + dword_1076A6C0 + 8) & 0x7F) << 7) /*0x10029756*/
+ (*(_BYTE *)(*v18 + dword_1076A6C0 + 8 + 1) & 0x7F);
dword_1076A7C8 = *v18 + dword_1076A6C0 + 8 + 2; /*0x10029763*/
if ( v39 >= v37 ) /*0x10029768*/
{
v39 = v37 - 1; /*0x1002976a*/
word_1076A7C2 = v37 - 1; /*0x1002976d*/
}
dword_10769C7C = 0; /*0x10029781*/
dword_10769C80 = 0; /*0x10029787*/
dword_10769C84 = 0; /*0x1002978d*/
word_1076A8D4 = 0; /*0x10029793*/
byte_1076A8D7 = 1; /*0x1002979a*/
byte_1076A8D6 = 0; /*0x100297a1*/
byte_1076A748 = 0; /*0x100297a7*/
byte_1076A749 = 0; /*0x100297ad*/
dword_1076A754 = 0; /*0x100297b3*/
if ( dword_1076A6BC <= (unsigned int)v37 ) /*0x100297b9*/
{
dword_1076A74C = 0; /*0x1002980e*/
}
else
{
v40 = v39 - (unsigned __int16)v47 - v37 + dword_1076A6BC + 1; /*0x100297cb*/
v41 = v39 - (unsigned __int16)v47 + 1; /*0x100297d1*/
if ( v40 <= 0 ) /*0x100297d4*/
{
v42 = 0; /*0x100297e7*/
}
else if ( v41 <= 0 ) /*0x100297d8*/
{
v42 = v39 - (unsigned __int16)v47 - v37 + dword_1076A6BC + 1; /*0x100297e3*/
}
else
{
v42 = sub_10028F40(a1: v41, a2: v40); /*0x100297dc*/
}
dword_1076A74C = v42; /*0x100297eb*/
if ( v41 > 0 ) /*0x100297f0*/
{
v43 = v40 - v41 * v42; /*0x100297f5*/
if ( v43 > 0 && v41 >= v43 && v39 >= v43 ) /*0x10029801*/
{
dword_1076A750 = v39 - v43 + 1; /*0x10029806*/
LABEL_67:
dword_10769C74 = 0; /*0x1002981a*/
dword_10769C70 = 2; /*0x10029823*/
return 0; /*0x10029833*/
}
}
}
dword_1076A750 = 0; /*0x10029814*/
goto LABEL_67; /*0x10029814*/
}
}
}
}
}
}
return -3; /*0x10029343*/
}
LOWORD(v5) = 0x7FFF; /*0x100293b2*/
goto LABEL_17; /*0x100293b2*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10242090
// address: 0x10242090
// end: 0x10242769
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10242090(unsigned __int8 *a1)
{
unsigned int v2; // eax
int v3; // eax
int v4; // eax
unsigned int v5; // eax
signed int v6; // eax
int v7; // ebp
signed int v8; // eax
unsigned int v9; // edi
int v10; // ebp
signed int v11; // eax
int v12; // ebp
unsigned int v13; // eax
int v14; // ebp
unsigned int v15; // ecx
int v16; // ebp
int v17; // eax
_DWORD *v18; // esi
unsigned int v19; // edi
int v20; // eax
int v21; // ecx
char v22; // bl
int v23; // eax
unsigned int v24; // ebx
char *v25; // esi
int v26; // eax
int v27; // eax
_BYTE *v28; // eax
int v29; // edx
char v30; // cl
int v31; // eax
int v32; // edx
unsigned __int8 *v33; // edx
unsigned int v34; // eax
int v35; // ebp
unsigned int v36; // edi
unsigned int v37; // eax
int v38; // ebp
int v39; // eax
unsigned int v40; // eax
int v41; // ebp
unsigned int v42; // edi
unsigned int v43; // eax
int v44; // ebp
unsigned int v45; // eax
unsigned int v46; // eax
int v47; // ebp
unsigned int v48; // edi
unsigned int v49; // eax
unsigned __int16 v50; // cx
int v51; // [esp+8h] [ebp-1Ch] BYREF
unsigned int v52; // [esp+Ch] [ebp-18h] BYREF
int v53; // [esp+10h] [ebp-14h]
unsigned int v54; // [esp+14h] [ebp-10h]
int v55; // [esp+18h] [ebp-Ch]
int v56; // [esp+1Ch] [ebp-8h]
int v57; // [esp+20h] [ebp-4h]

v52 = 0; /*0x102420a7*/
v53 = 1; /*0x102420ab*/
if ( dword_10793708 != 1 || dword_107942A0 == 0 ) /*0x102420b7*/
return -1; /*0x102420c1*/
if ( a1 == nullptr ) /*0x102420c4*/
return -2; /*0x102420d0*/
dword_1079415C = 0; /*0x102420d1*/
dword_10794164 = 0; /*0x102420d7*/
dword_1079416C = 0; /*0x102420dd*/
v2 = *a1; /*0x102420e3*/
if ( v2 < 0x80 ) /*0x102420eb*/
{
v4 = 100 * (v2 - 12); /*0x10242115*/
byte_10794150 = 1; /*0x10242118*/
}
else
{
v3 = (v2 & 0x7F) - 60; /*0x102420f0*/
if ( v3 == -60 ) /*0x102420f6*/
v4 = -32768; /*0x102420f8*/
else
v4 = 100 * v3; /*0x10242106*/
byte_10794150 = 0; /*0x102420fd*/
}
v51 = v4; /*0x10242123*/
if ( v4 <= 0x7FFF ) /*0x10242127*/
{
if ( v4 < -32768 ) /*0x10242135*/
LOWORD(v4) = 0x8000; /*0x10242137*/
}
else
{
LOWORD(v4) = 0x7FFF; /*0x10242129*/
}
word_10793730 = v4; /*0x1024213c*/
v5 = a1[1]; /*0x10242142*/
if ( v5 > 0x7F ) /*0x10242149*/
return -3; /*0x10242155*/
byte_10793732 = byte_1071DA40[v5]; /*0x1024216b*/
v6 = sub_1002B650(a1: 4u, a2: (int)(a1 + 2), a3: &dword_10793728); /*0x10242170*/
if ( v6 < 0 ) /*0x1024217a*/
return -3; /*0x1024217a*/
v7 = v6 + 2; /*0x10242180*/
byte_10794151 = dword_10793728 != 0; /*0x10242195*/
v8 = sub_1002B650(a1: 4u, a2: (int)&a1[v6 + 2], a3: &v52); /*0x1024219b*/
if ( v8 < 0 ) /*0x102421a5*/
return -3; /*0x102421a5*/
v9 = v52; /*0x102421ab*/
v10 = v8 + v7; /*0x102421af*/
v57 = v10; /*0x102421b4*/
if ( v52 >= 4 ) /*0x102421b8*/
v9 = 4; /*0x102421ba*/
v11 = sub_1002B650(a1: v9, a2: (int)&a1[v10], a3: &dword_1079372C); /*0x102421c7*/
if ( v11 < 0 ) /*0x102421d1*/
return -3; /*0x102421d1*/
v12 = v11 + v10; /*0x102421dd*/
if ( dword_10793728 < (unsigned int)dword_1079372C ) /*0x102421e6*/
{
if ( byte_10794151 != 0 ) /*0x102421f8*/
return -3; /*0x102421f8*/
dword_10794154 = 8; /*0x102421fe*/
}
else
{
dword_10794154 = dword_10793728 - dword_1079372C; /*0x102421ea*/
}
v13 = a1[v12]; /*0x10242208*/
v14 = v12 + 1; /*0x1024220c*/
v54 = v13; /*0x1024220f*/
if ( v13 == 0 ) /*0x10242213*/
return -3; /*0x10242213*/
if ( v13 > 0x7F ) /*0x1024221c*/
return -3; /*0x1024221c*/
v15 = 0; /*0x10242222*/
byte_10794174[0] = v13; /*0x10242226*/
do /*0x1024223c*/
{
byte_10794175[v15] = a1[v14 + v15]; /*0x10242233*/
++v15; /*0x10242239*/
}
while ( v15 < v13 ); /*0x1024223c*/
v16 = v13 + v14; /*0x10242243*/
byte_10794158 = 0; /*0x1024224b*/
v17 = sub_10241FA0(a1: byte_10794175, a2: v13, a3: (unsigned int *)&v51); /*0x10242252*/
v55 = v17; /*0x1024225c*/
if ( v17 < 0 ) /*0x10242260*/
return -3; /*0x10242260*/
v18 = (_DWORD *)dword_107942A0; /*0x10242266*/
v19 = v51; /*0x1024227b*/
v20 = (*(_BYTE *)(*(_DWORD *)dword_107942A0 + v17 + 13) & 0x7F) /*0x102422a9*/
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v17 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v17 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v17 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_10794154; /*0x102422ab*/
++byte_10794158; /*0x102422b3*/
dword_1079415C = v20; /*0x102422b9*/
dword_10794160 = dword_10794154; /*0x102422be*/
v22 = *(_BYTE *)(*(_DWORD *)dword_107942A0 + v20 + 1); /*0x102422c6*/
v56 = *(_DWORD *)dword_107942A0; /*0x102422ca*/
if ( ((*(_BYTE *)(v56 + v20) & 0x7F) << 7) + (v22 & 0x7F) == 2 ) /*0x102422e2*/
{
v23 = sub_10241FA0(a1: (_BYTE *)(v56 + v55), a2: 1u, a3: (unsigned int *)&v51); /*0x102422f8*/
if ( v23 < 0 ) /*0x10242302*/
return -3; /*0x10242302*/
v18 = (_DWORD *)dword_107942A0; /*0x10242308*/
v19 = 1; /*0x10242347*/
v21 = dword_10794154; /*0x10242349*/
dword_1079415C = (*(_BYTE *)(*(_DWORD *)dword_107942A0 + v23 + 13) & 0x7F) /*0x1024234f*/
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v23 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v23 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v23 + 10) & 0x7F) << 7)) << 7)) << 7);
}
v24 = v54; /*0x10242355*/
if ( v54 > v19 ) /*0x1024235b*/
{
if ( v19 != 0 ) /*0x10242363*/
{
v25 = &byte_10794174[v19]; /*0x10242371*/
if ( byte_10794174[v19] == 50 ) /*0x10242377*/
{
*v25 = 69; /*0x10242379*/
v53 = 0; /*0x1024237c*/
}
v26 = sub_10241FA0(a1: &byte_10794174[v19], a2: v24 - v19 + 1, a3: (unsigned int *)&v51); /*0x10242391*/
if ( v26 < 0 ) /*0x1024239b*/
return -3; /*0x1024239b*/
if ( v53 == 0 ) /*0x102423a7*/
*v25 = 50; /*0x102423a9*/
v18 = (_DWORD *)dword_107942A0; /*0x102423b1*/
if ( v51 <= 1 ) /*0x102423b7*/
{
v21 = dword_10794154; /*0x10242422*/
}
else
{
dword_10794160 = (unsigned int)dword_10794160 >> 1; /*0x102423c1*/
v24 = v54; /*0x102423f4*/
dword_10794164 = (*(_BYTE *)(*(_DWORD *)dword_107942A0 + v26 + 13) & 0x7F) /*0x102423fd*/
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v26 + 12) & 0x7F)
+ (((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v26 + 11) & 0x7F)
+ ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + v26 + 10) & 0x7F) << 7)) << 7)) << 7);
v21 = dword_10794154; /*0x10242403*/
dword_10794168 = dword_10794154 - dword_10794160; /*0x10242411*/
++byte_10794158; /*0x10242416*/
v19 = v19 + v51 - 1; /*0x1024241c*/
}
}
if ( v24 > v19 ) /*0x1024242a*/
{
v27 = sub_10241FA0(a1: &byte_10794175[v19], a2: v24 - v19, a3: (unsigned int *)&v51); /*0x1024243a*/
if ( v27 < 0 ) /*0x10242444*/
return -3; /*0x10242444*/
v18 = (_DWORD *)dword_107942A0; /*0x1024244a*/
v28 = (_BYTE *)(*(_DWORD *)dword_107942A0 + v27); /*0x10242452*/
v29 = (v28[11] & 0x7F) + ((v28[10] & 0x7F) << 7); /*0x10242467*/
v30 = v28[12]; /*0x1024246b*/
v31 = v28[13] & 0x7F; /*0x10242475*/
dword_10794170 = 0; /*0x10242478*/
v32 = (v30 & 0x7F) + (v29 << 7); /*0x10242485*/
v21 = dword_10794154; /*0x10242487*/
dword_1079416C = v31 + (v32 << 7); /*0x10242499*/
++byte_10794158; /*0x1024249f*/
}
}
v33 = a1; /*0x102424a4*/
v34 = a1[v16]; /*0x102424a8*/
v35 = v16 + 1; /*0x102424ac*/
if ( v34 > 0x7F ) /*0x102424b0*/
return -3; /*0x102424b0*/
dword_10793B40[0] = 0; /*0x102424ba*/
word_10793B44[0] = 0x2000; /*0x102424c4*/
byte_10793B3C = v34 + 1; /*0x102424cd*/
v36 = 1; /*0x102424d2*/
if ( (_BYTE)v34 != 0xFF && (_BYTE)v34 != 0 ) /*0x102424b8*/
{
while ( 1 ) /*0x102424e0*/
{
v37 = v33[v35]; /*0x102424e0*/
v38 = v35 + 1; /*0x102424e4*/
if ( v37 > 0x7F ) /*0x102424e8*/
return -3; /*0x1024250b*/
dword_10793B40[2 * v36] = (258 * v37 * v21) >> 15; /*0x102424fd*/
v39 = sub_1016EC30(a1: &v33[v38]); /*0x10242504*/
if ( v39 < 0 ) /*0x1024250b*/
return -3; /*0x1024250b*/
word_10793B44[4 * v36] = v39; /*0x10242511*/
v35 = v38 + 2; /*0x10242520*/
++v36; /*0x10242523*/
v21 = dword_10794154; /*0x10242526*/
if ( v36 >= (unsigned __int8)byte_10793B3C ) /*0x1024252c*/
{
v18 = (_DWORD *)dword_107942A0; /*0x1024252e*/
break; /*0x1024252e*/
}
}
}
v40 = v33[v35]; /*0x10242534*/
v41 = v35 + 1; /*0x10242538*/
if ( v40 > 0x7F ) /*0x1024253c*/
return -3; /*0x1024253c*/
*(int *)((char *)dword_10793733 + 1) = 0; /*0x10242548*/
word_10793738[0] = 0; /*0x1024254e*/
dword_10793733[0] = (unsigned __int8)(v40 + 1); /*0x10242555*/
v42 = 1; /*0x1024255a*/
if ( (_BYTE)v40 != 0xFF && LOBYTE(dword_10793733[0]) != 1 ) /*0x10242546*/
{
while ( 1 ) /*0x10242561*/
{
v43 = v33[v41]; /*0x10242561*/
v44 = v41 + 1; /*0x10242565*/
if ( v43 > 0x7F ) /*0x10242569*/
return -3; /*0x1024258a*/
*(int *)((char *)&dword_10793733[2 * v42] + 1) = (258 * v43 * v21) >> 15; /*0x1024257b*/
v45 = v33[v44]; /*0x10242582*/
v41 = v44 + 1; /*0x10242586*/
if ( v45 > 0x7F ) /*0x1024258a*/
return -3; /*0x1024258a*/
word_10793738[4 * v42++] = word_1071DAC0[v45]; /*0x10242598*/
v21 = dword_10794154; /*0x102425aa*/
if ( v42 >= LOBYTE(dword_10793733[0]) ) /*0x102425b0*/
{
v18 = (_DWORD *)dword_107942A0; /*0x102425b2*/
break; /*0x102425b2*/
}
}
}
v46 = v33[v41]; /*0x102425b8*/
v47 = v41 + 1; /*0x102425bc*/
if ( v46 > 0x7F ) /*0x102425c0*/
return -3; /*0x102425c0*/
v48 = 0; /*0x102425c6*/
byte_10793F48 = v46; /*0x102425ca*/
if ( (_BYTE)v46 != 0 ) /*0x102425cf*/
{
while ( 1 ) /*0x102425e0*/
{
v49 = v33[v47++]; /*0x102425e0*/
if ( v49 > 0x7F ) /*0x102425e8*/
return -3; /*0x102425e8*/
dword_10793F4C[v48++] = (258 * v49 * v21) >> 15; /*0x102425fa*/
if ( v48 >= (unsigned __int8)byte_10793F48 ) /*0x1024260b*/
{
v18 = (_DWORD *)dword_107942A0; /*0x1024260d*/
break; /*0x1024260d*/
}
v21 = dword_10794154; /*0x102425d3*/
}
}
if ( v52 + v57 != v47 ) /*0x1024261f*/
return -3; /*0x1024275f*/
word_107942A4 = ((*(_BYTE *)(dword_1079415C + *v18) & 0x7F) << 7) + (*(_BYTE *)(dword_1079415C + *v18 + 1) & 0x7F); /*0x10242649*/
word_107942A6 = (*(_BYTE *)(*v18 + dword_1079415C + 2 + 1) & 0x7F) /*0x1024266d*/
+ ((*(_BYTE *)(*v18 + dword_1079415C + 2) & 0x7F) << 7);
v50 = (*(_BYTE *)(*v18 + dword_1079415C + 4 + 1) & 0x7F) + ((*(_BYTE *)(*v18 + dword_1079415C + 4) & 0x7F) << 7); /*0x10242690*/
word_107942A8 = v50; /*0x10242692*/
word_107942AA = (*(_BYTE *)(*v18 + dword_1079415C + 6 + 1) & 0x7F) /*0x102426b5*/
+ ((*(_BYTE *)(*v18 + dword_1079415C + 6) & 0x7F) << 7);
word_107942AC = (*(_BYTE *)(*v18 + dword_1079415C + 8 + 1) & 0x7F) /*0x102426d6*/
+ ((*(_BYTE *)(*v18 + dword_1079415C + 8) & 0x7F) << 7);
dword_107942B0 = *v18 + dword_1079415C + 8 + 2; /*0x102426e3*/
dword_10793714 = 0; /*0x102426ed*/
dword_10793718 = 0; /*0x102426f2*/
byte_107941F8 = 0; /*0x102426f7*/
byte_107941F9 = 0; /*0x102426fc*/
byte_107941FA = 0; /*0x10242701*/
word_107943BC = 0; /*0x10242706*/
byte_107943BF = 1; /*0x1024270c*/
byte_107943BE = 0; /*0x10242713*/
if ( word_107942A4 != 0 || byte_1079423C == 0 ) /*0x10242720*/
dword_1079371C = 0; /*0x1024272d*/
else
dword_1079371C = v50; /*0x10242725*/
dword_1079370C = 0; /*0x10242740*/
byte_1079423C = dword_1079416C != 0; /*0x10242745*/
dword_10793708 = 2; /*0x1024274b*/
return 0; /*0x102420b9*/
}

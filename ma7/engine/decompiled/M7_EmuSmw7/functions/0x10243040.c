// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10243040
// address: 0x10243040
// end: 0x10243acd
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10243040(_BYTE *a1)
{
_BYTE *v1; // ebp
int v2; // edx
int v4; // ebx
int v5; // ecx
unsigned __int16 v6; // cx
unsigned int v7; // edi
int v8; // esi
int v9; // edi
int v10; // eax
int v11; // esi
signed int v12; // eax
int v13; // eax
int v14; // eax
int v15; // edx
int v16; // eax
int v17; // eax
int v18; // esi
char v19; // dl
__int16 v20; // ax
_BYTE *v21; // ebx
int v22; // edx
__int16 v23; // bp
int v24; // eax
int v25; // ecx
int v26; // ecx
char v27; // cl
int v28; // eax
int v29; // eax
int v30; // eax
int v31; // ecx
char v32; // al
unsigned int v33; // ecx
_BYTE *v34; // edi
int v35; // eax
_BYTE *v36; // ecx
int v37; // ebp
int v38; // edx
int v39; // ebp
int v40; // esi
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // eax
int v45; // esi
__int16 v46; // ax
unsigned __int16 v47; // ax
int v48; // esi
char v49; // al
bool v50; // cf
int v51; // [esp+8h] [ebp-30h] BYREF
int v52; // [esp+Ch] [ebp-2Ch]
unsigned int v53; // [esp+10h] [ebp-28h]
unsigned int v54; // [esp+14h] [ebp-24h] BYREF
int v55; // [esp+18h] [ebp-20h]
unsigned int v56; // [esp+1Ch] [ebp-1Ch]
int v57; // [esp+20h] [ebp-18h]
int v58; // [esp+24h] [ebp-14h]
_BYTE *v59; // [esp+28h] [ebp-10h]
int v60; // [esp+2Ch] [ebp-Ch]
int v61; // [esp+30h] [ebp-8h]
int v62; // [esp+34h] [ebp-4h]

v1 = a1; /*0x10243049*/
v2 = 1; /*0x1024304d*/
v58 = 0; /*0x10243057*/
v61 = 1; /*0x1024305b*/
v55 = 0; /*0x1024305f*/
if ( dword_1079370C == 1 ) /*0x10243063*/
goto LABEL_5; /*0x10243063*/
if ( byte_10794151 == 1 && dword_10793714 >= (unsigned int)dword_10793728 ) /*0x10243078*/
{
sub_10242770(); /*0x1024307a*/
LABEL_5:
*a1 = 0; /*0x1024307f*/
return v2; /*0x1024308a*/
}
if ( dword_10793714 < (unsigned int)dword_1079372C ) /*0x10243093*/
{
*a1 = 0; /*0x10243095*/
++dword_10793714; /*0x102430a0*/
return 1; /*0x102430ab*/
}
v53 = dword_10793714 - dword_1079372C; /*0x102430ae*/
v5 = dword_10793718; /*0x102430c2*/
v56 = dword_10794160[2 * (unsigned __int8)byte_107941F8]; /*0x102430d1*/
v4 = v56; /*0x102430bb*/
if ( dword_10793718 >= v56 && byte_107941F8 == 0 ) /*0x102430dd*/
{
byte_107941F8 = 1; /*0x102430f1*/
v56 = dword_10794168; /*0x102430f8*/
if ( dword_10794164 != 0 ) /*0x102430fc*/
{
word_107942A4 = ((*(_BYTE *)(dword_10794164 + *(_DWORD *)dword_107942A0) & 0x7F) << 7) /*0x1024311e*/
+ (*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 1) & 0x7F);
word_107942A6 = ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 2) & 0x7F) << 7) /*0x10243145*/
+ (*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 2 + 1) & 0x7F);
v6 = ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 4) & 0x7F) << 7) /*0x10243167*/
+ (*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 4 + 1) & 0x7F);
word_107942A8 = v6; /*0x10243169*/
word_107942AA = ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 6) & 0x7F) << 7) /*0x1024318b*/
+ (*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 6 + 1) & 0x7F);
word_107942AC = ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 8) & 0x7F) << 7) /*0x102431af*/
+ (*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_10794164 + 8 + 1) & 0x7F);
dword_107942B0 = *(_DWORD *)dword_107942A0 + dword_10794164 + 8 + 2; /*0x102431bc*/
if ( word_107942A4 != 0 ) /*0x102431c1*/
dword_1079371C = 0; /*0x102431ce*/
else
dword_1079371C = v6; /*0x102431c6*/
}
else
{
dword_107942B0 = 0; /*0x102431da*/
}
v1 = a1; /*0x102431e0*/
v4 = v56; /*0x102431e4*/
dword_10793718 = 0; /*0x102431e8*/
v5 = 0; /*0x102431f2*/
}
v7 = dword_1079371C; /*0x102431ff*/
if ( dword_107942B0 == 0 ) /*0x10243205*/
goto LABEL_51; /*0x10243205*/
if ( dword_1079416C != 0 && (v4 >= 6 && v5 + 2 >= (unsigned int)v4 || v4 == 5 && (unsigned int)(v5 + 1) >= 5) ) /*0x10243228*/
{
v8 = *(_DWORD *)dword_107942A0; /*0x1024322a*/
v9 = dword_1079416C; /*0x10243237*/
v62 = ((*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_1079416C) & 0x7F) << 7) /*0x10243244*/
+ (*(_BYTE *)(*(_DWORD *)dword_107942A0 + dword_1079416C + 1) & 0x7F);
if ( v62 == 0 ) /*0x10243248*/
v9 = dword_1079416C /*0x10243266*/
+ 26 * ((*(_BYTE *)(v8 + dword_1079416C + 5) & 0x7F) + ((*(_BYTE *)(v8 + dword_1079416C + 4) & 0x7F) << 7));
v10 = v8 + v9 + 10; /*0x10243268*/
v7 = dword_1079371C; /*0x1024326c*/
v55 = v10; /*0x10243272*/
}
if ( word_107942A4 == 2 ) /*0x1024327e*/
{
if ( v4 > (unsigned __int16)word_107942A6 && (unsigned __int16)word_107942A6 + dword_10793718 <= v4 ) /*0x102432dc*/
{
v7 = 0; /*0x102432de*/
dword_1079371C = 0; /*0x102432e0*/
v61 = 0; /*0x102432e6*/
}
if ( v4 == 1 ) /*0x102432ed*/
{
v7 = (unsigned __int16)word_107942A6 - 1; /*0x102432ef*/
goto LABEL_42; /*0x102432f2*/
}
if ( v7 == 0 || v4 >= (unsigned __int16)word_107942A6 ) /*0x102432fa*/
goto LABEL_43; /*0x102432fa*/
v12 = sub_10241CD0(a1: v4 - dword_10793718, a2: (unsigned __int16)word_107942A6 - dword_10793720 - v7); /*0x1024330d*/
if ( v12 <= 0 ) /*0x10243314*/
v12 = 1; /*0x10243316*/
LABEL_41:
v7 += v12; /*0x1024331b*/
goto LABEL_42; /*0x1024331b*/
}
if ( v4 != 1 ) /*0x10243283*/
{
if ( v7 == 0 ) /*0x10243294*/
goto LABEL_43; /*0x10243294*/
if ( v4 >= (unsigned __int16)word_107942A6 ) /*0x102432a3*/
goto LABEL_43; /*0x102432a3*/
v11 = dword_10793720; /*0x102432af*/
v12 = sub_10241CD0(a1: v4 - dword_10793718, a2: (unsigned __int16)word_107942A6 - dword_10793720 - v7) - v11; /*0x102432be*/
if ( v12 <= 0 ) /*0x102432c2*/
goto LABEL_43; /*0x102432c2*/
goto LABEL_41; /*0x102432c2*/
}
v7 = (unsigned __int16)word_107942A6 - 1; /*0x1024328c*/
LABEL_42:
dword_1079371C = v7; /*0x1024331d*/
LABEL_43:
if ( v7 >= (unsigned __int16)word_107942A6 ) /*0x1024332c*/
{
dword_1079371C = (unsigned __int16)word_107942A6 - 1; /*0x1024332f*/
v61 = 0; /*0x10243334*/
}
v13 = (unsigned __int8)byte_107941F9 + 1; /*0x1024334e*/
if ( v13 < (unsigned int)(unsigned __int8)byte_10793B3C ) /*0x10243351*/
{
do /*0x10243364*/
{
if ( v53 < dword_10793B40[2 * v13] ) /*0x1024335a*/
break; /*0x1024335a*/
byte_107941F9 = v13++; /*0x1024335c*/
}
while ( v13 < (unsigned __int8)byte_10793B3C ); /*0x10243364*/
}
v14 = (unsigned __int8)byte_107941FA + 1; /*0x10243374*/
if ( v14 < (unsigned int)LOBYTE(dword_10793733[0]) ) /*0x10243377*/
{
do /*0x10243391*/
{
if ( v53 < *(int *)((char *)&dword_10793733[2 * v14] + 1) ) /*0x10243387*/
break; /*0x10243387*/
byte_107941FA = v14++; /*0x10243389*/
}
while ( v14 < LOBYTE(dword_10793733[0]) ); /*0x10243391*/
}
LABEL_51:
if ( dword_1079370C == 0 || dword_1079370C == 2 ) /*0x1024339f*/
{
*v1 = byte_107942D8[0]; /*0x102433a8*/
v1[1] = byte_107942D9 | 0x20; /*0x102433b8*/
v1[2] = byte_107942DA; /*0x102433c2*/
v1[3] = byte_107942DB | 0x20; /*0x102433d2*/
v1[4] = byte_107942DC; /*0x102433dc*/
v1[5] = byte_107942DD | 0x20; /*0x102433ec*/
v1[6] = byte_107942DE; /*0x102433f6*/
v51 = (unsigned __int8)byte_107942DF | 0x20; /*0x10243406*/
v1[7] = v51; /*0x1024340a*/
v58 = 8; /*0x1024340d*/
}
v52 = 0; /*0x1024341c*/
if ( dword_107942B0 == 0 || byte_10793732 == 127 ) /*0x10243433*/
{
v52 = -128; /*0x102434d0*/
}
else if ( byte_107942E5 == 0 && LOBYTE(dword_10793733[0]) != 0 ) /*0x1024344d*/
{
if ( (unsigned int)(unsigned __int8)byte_107941FA + 1 >= LOBYTE(dword_10793733[0]) /*0x10243476*/
|| (v15 = *(int *)((char *)&dword_10793733[2 * (unsigned __int8)byte_107941FA] + 1),
dword_1079373C[2 * (unsigned __int8)byte_107941FA] - v15 <= 0) )
{
v16 = v52; /*0x10243498*/
}
else
{
v16 = (int)((v53 - v15) /*0x10243494*/
* (word_10793740[4 * (unsigned __int8)byte_107941FA] - word_10793738[4 * (unsigned __int8)byte_107941FA]))
/ (dword_1079373C[2 * (unsigned __int8)byte_107941FA] - v15);
}
v17 = word_10793738[4 * (unsigned __int8)byte_107941FA] + v16; /*0x102434a4*/
if ( v17 <= 42 ) /*0x102434a9*/
{
if ( v17 < -128 ) /*0x102434be*/
v17 = -128; /*0x102434c0*/
v52 = v17 - (unsigned __int8)byte_10793732; /*0x102434ca*/
}
else
{
v52 = 42 - (unsigned __int8)byte_10793732; /*0x102434b5*/
}
}
v18 = 0; /*0x102434e6*/
if ( dword_107942B0 == 0 /*0x1024350d*/
|| (v19 = *(_BYTE *)(dword_107942B0 + 26 * dword_1079371C),
v20 = *(_BYTE *)(dword_107942B0 + 26 * dword_1079371C + 1) & 0x7F,
v57 = 1,
((v19 & 0x7F) << 7) + v20 != 0x3FFF) )
{
v57 = 0; /*0x1024350f*/
}
v21 = (_BYTE *)(v55 + 3); /*0x10243524*/
v59 = (_BYTE *)(v55 + 3); /*0x10243529*/
v60 = (int)&v1[v58 + 2]; /*0x1024352d*/
v62 = -3 - v55; /*0x10243531*/
do
{
v22 = (int)&v21[26 * dword_1079371C + 2 + v62]; /*0x10243546*/
if ( v52 <= -128 || (v23 = word_107942C8[v18]) == (__int16)0x8000 ) /*0x1024355d*/
{
v24 = 127; /*0x10243652*/
goto LABEL_96; /*0x10243652*/
}
v24 = *(unsigned __int8 *)(dword_107942B0 + v22); /*0x1024356e*/
if ( v55 != 0 ) /*0x10243578*/
{
if ( dword_10793718 + 2 == dword_10794154 || dword_10794154 == 5 ) /*0x10243590*/
{
v21 = v59; /*0x102435a4*/
v25 = (7 * v24 + (unsigned __int8)*(v59 - 1)) >> 3; /*0x102435b1*/
}
else
{
v21 = v59; /*0x10243592*/
v25 = (3 * v24 + (unsigned __int8)*(v59 - 1)) >> 2; /*0x1024359f*/
}
v24 = v25; /*0x102435b4*/
}
if ( v24 != 127 ) /*0x102435b9*/
{
if ( word_107942A4 != 2 || byte_107941F8 == 0 || dword_1079371C >= (unsigned int)(unsigned __int16)word_107942AC ) /*0x102435dc*/
goto LABEL_91; /*0x102435dc*/
switch ( dword_10793718 ) /*0x102435e6*/
{
case 0: /*0x102435e6*/
v24 = (dword_1079421C[v18] + v24 + 2 * dword_1079421C[v18]) >> 2; /*0x102435f4*/
LABEL_91:
if ( v57 == 1 ) /*0x10243626*/
v24 += 8; /*0x10243628*/
v24 -= v52 + v23; /*0x10243632*/
if ( byte_10794369[v18] == 1 ) /*0x1024363b*/
v24 += *((char *)*(&off_1079437C + v18) + dword_10793724); /*0x1024364e*/
goto LABEL_96; /*0x10243650*/
case 1: /*0x102435e6*/
v26 = (v24 + dword_1079421C[v18]) >> 1; /*0x10243607*/
break;
case 2: /*0x102435e6*/
v26 = (3 * v24 + dword_1079421C[v18]) >> 2; /*0x1024361c*/
break;
default:
goto LABEL_91; /*0x1024360e*/
}
v24 = v26; /*0x1024361f*/
goto LABEL_91; /*0x1024361f*/
}
LABEL_96:
if ( dword_107942B0 != 0 && dword_10793718 + 1 >= v56 ) /*0x1024366e*/
dword_1079421C[v18] = *(unsigned __int8 *)(dword_107942B0 + v22); /*0x10243674*/
if ( v24 <= 127 )
v27 = v24 < 0 ? 0 : v24;
else
v27 = 127; /*0x10243680*/
*(_BYTE *)(v60 - 2) = v27; /*0x10243695*/
if ( dword_107942B0 == 0 ) /*0x1024369f*/
{
v32 = 0; /*0x102437f0*/
v33 = 0; /*0x102437f2*/
v51 = 0; /*0x102437f4*/
v54 = 0; /*0x102437f8*/
goto LABEL_129; /*0x102437f8*/
}
v28 = (unsigned __int16)((*(_BYTE *)(dword_107942B0 + v22 + 2) & 0x7F) /*0x102436c9*/
+ ((*(_BYTE *)(dword_107942B0 + v22 + 1) & 0x7F) << 7));
if ( v55 != 0 && v57 == 0 ) /*0x102436d4*/
{
if ( dword_10793718 + 2 == dword_10794154 || dword_10794154 == 5 ) /*0x102436e6*/
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 7 * (unsigned __int16)v28) >> 3; /*0x1024371f*/
else
v28 = ((v21[1] & 0x7F) + ((*v21 & 0x7F) << 7) + 3 * (unsigned __int16)v28) >> 2; /*0x10243701*/
}
if ( dword_10793718 + 1 < v56 ) /*0x1024372b*/
{
if ( word_107942A4 != 2 || byte_107941F8 == 0 || dword_1079371C >= (unsigned int)(unsigned __int16)word_107942AC ) /*0x10243757*/
goto LABEL_121; /*0x10243757*/
switch ( dword_10793718 ) /*0x1024375b*/
{
case 0: /*0x1024375b*/
v29 = dword_107941FC[v18] + v28 + 2 * dword_107941FC[v18]; /*0x10243767*/
LABEL_120:
v28 = v29 >> 2; /*0x10243790*/
break; /*0x10243790*/
case 1: /*0x1024375b*/
v28 = (v28 + dword_107941FC[v18]) >> 1; /*0x1024377b*/
break;
case 2: /*0x1024375b*/
v29 = 3 * v28 + dword_107941FC[v18]; /*0x1024378e*/
goto LABEL_120; /*0x1024378e*/
default:
break; /*0x1024375b*/
}
}
else
{
dword_107941FC[v18] = v28; /*0x1024372d*/
}
LABEL_121:
v30 = word_107942B8[v18] + v28; /*0x10243793*/
if ( byte_10794371[v18] == 1 ) /*0x102437a4*/
v30 += *((__int16 *)*(&off_1079439C + v18) + dword_10793724); /*0x102437b7*/
if ( v30 <= 10199 )
v31 = v30 < 0 ? 0 : v30;
else
v31 = 10199; /*0x102437c0*/
if ( sub_10241DA0(a1: v31, a2: (unsigned int *)&v51, a3: &v54) < 0 ) /*0x102437e4*/
return -1; /*0x10243858*/
v32 = v51; /*0x102437e6*/
v33 = v54; /*0x102437ea*/
LABEL_129:
v34 = (_BYTE *)v60; /*0x102437fc*/
*(_BYTE *)(v60 - 1) = (8 * (v32 & 7)) | (v33 >> 7) & 7; /*0x10243812*/
*v34 = v33 & 0x7F; /*0x10243815*/
++v18; /*0x10243817*/
v21 += 3; /*0x10243818*/
v59 = v21; /*0x10243821*/
v60 = (int)(v34 + 3); /*0x10243825*/
}
while ( v18 < 8 );
if ( v57 == 1 )
{
v35 = v58; /*0x10243838*/
v36 = a1; /*0x1024383c*/
a1[v58 + 24] = 64; /*0x10243840*/
a1[v35 + 25] = 0; /*0x10243844*/
}
else
{
if ( byte_107942E4 == 1 )
{
v37 = 0; /*0x1024386b*/
if ( byte_10793B3C != 0 ) /*0x1024386f*/
{
if ( (unsigned int)(unsigned __int8)byte_107941F9 + 1 < (unsigned __int8)byte_10793B3C ) /*0x10243880*/
{
v38 = dword_10793B40[2 * (unsigned __int8)byte_107941F9]; /*0x10243882*/
if ( dword_10793B48[2 * (unsigned __int8)byte_107941F9] - v38 > 0 ) /*0x10243894*/
v37 = (int)((v53 - v38) /*0x102438b4*/
* (word_10793B4C[4 * (unsigned __int8)byte_107941F9]
- word_10793B44[4 * (unsigned __int8)byte_107941F9]))
/ (dword_10793B48[2 * (unsigned __int8)byte_107941F9] - v38);
}
v39 = word_10793B44[4 * (unsigned __int8)byte_107941F9] + v37; /*0x102438be*/
}
else
{
v39 = 0x2000; /*0x102438c2*/
}
v40 = word_10793730; /*0x102438d5*/
if ( byte_10794150 == 0 ) /*0x102438d8*/
{
if ( word_10793730 == (__int16)0x8000 ) /*0x102438da*/
{
v40 = *(unsigned __int16 *)(dword_107942A0 + 16); /*0x102438e6*/
}
else
{
sub_10241DA0(a1: *(unsigned __int16 *)(dword_107942A0 + 16), a2: (unsigned int *)&v51, a3: &v54); /*0x102438fe*/
v40 += 1200 * v51; /*0x10243910*/
}
}
v41 = 1; /*0x10243918*/
if ( v39 <= 0x3FFF )
v42 = v39 < 0 ? 0 : v39;
else
v42 = 0x3FFF; /*0x1024391f*/
v43 = word_10794248 * (v42 - 0x2000); /*0x1024393c*/
if ( v43 < 0 ) /*0x10243941*/
{
v43 = -v43; /*0x10243943*/
v41 = -1; /*0x10243945*/
}
v44 = v41 * (v43 >> 13); /*0x1024394b*/
if ( v44 <= 6000 ) /*0x10243953*/
{
if ( v44 < -6000 ) /*0x10243961*/
v44 = -6000; /*0x10243963*/
}
else
{
v44 = 6000; /*0x10243955*/
}
v45 = dword_10794244 + v44 + word_107942B6 + v40; /*0x1024397d*/
if ( v61 == 0 ) /*0x10243981*/
v45 += word_1071DDC8[dword_10793714 & 0x7F]; /*0x10243996*/
if ( sub_10242FE0(a1: v53) != 0 ) /*0x102439a3*/
{
word_107943BC = 0; /*0x102439d0*/
}
else
{
v46 = word_107943BC; /*0x102439a5*/
if ( (unsigned __int16)word_107943BC > 0x10u ) /*0x102439ae*/
v46 = 0; /*0x102439b6*/
v45 += word_1071DEC8[v46]; /*0x102439c4*/
word_107943BC = v46 + 1; /*0x102439c8*/
}
}
else
{
v45 = dword_107942E0; /*0x102439db*/
}
if ( v45 <= 0x3FFF )
v47 = v45 < 0 ? 0 : v45;
else
v47 = 0x3FFF; /*0x102439e9*/
sub_10241DA0(a1: v47, a2: (unsigned int *)&v51, a3: &v54); /*0x10243a06*/
v48 = v58; /*0x10243a13*/
v36 = a1; /*0x10243a27*/
v49 = v54 & 0x7F; /*0x10243a2e*/
a1[v58 + 24] = (8 * (v51 & 7)) | (v54 >> 7) & 7; /*0x10243a30*/
a1[v48 + 25] = v49; /*0x10243a34*/
}
++dword_10793714; /*0x10243a50*/
v50 = (unsigned int)(dword_10793724 + 1) < 0x18; /*0x10243a5e*/
++dword_10793718; /*0x10243a61*/
dword_1079371C += dword_10793720; /*0x10243a67*/
++dword_10793724; /*0x10243a6d*/
if ( !v50 ) /*0x10243a72*/
dword_10793724 = 0; /*0x10243a74*/
if ( dword_1079370C != 0 ) /*0x10243a85*/
{
if ( dword_1079370C == 2 ) /*0x10243aa7*/
{
dword_1079370C = 3; /*0x10243aac*/
return 34; /*0x10243ab6*/
}
else
{
return 26; /*0x10243ac3*/
}
}
else
{
v36[35] = 64; /*0x10243a88*/
v36[34] = 0; /*0x10243a8c*/
dword_1079370C = 3; /*0x10243a90*/
return 36; /*0x10243a9a*/
}
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __output
// address: 0x10285fa8
// end: 0x10286782
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _output(FILE *File, char *a2, __int64 *a3)
{
char v3; // bl
int v4; // ecx
char *v5; // edi
char *v6; // edi
int v7; // eax
char v8; // al
int v9; // eax
int v10; // ecx
char *v11; // eax
char *v12; // eax
__int64 v13; // rax
__int16 *v14; // eax
char *v15; // ecx
int v16; // eax
char *v17; // eax
char *j; // eax
_WORD *v19; // eax
char *i; // esi
int v21; // eax
int v22; // ecx
char *v23; // eax
char *v24; // esi
char v25; // bl
int v26; // esi
wchar_t *v27; // ebx
int v28; // eax
int v30; // [esp+10h] [ebp-74h]
int v31; // [esp+14h] [ebp-70h]
char v32; // [esp+1Ch] [ebp-68h]
int v33; // [esp+20h] [ebp-64h]
int v34; // [esp+28h] [ebp-5Ch]
int v35; // [esp+2Ch] [ebp-58h]
int v36; // [esp+30h] [ebp-54h]
_BYTE v37[4]; // [esp+34h] [ebp-50h] BYREF
int v38; // [esp+38h] [ebp-4Ch] BYREF
int v39; // [esp+3Ch] [ebp-48h]
char *v40; // [esp+40h] [ebp-44h]
int v41; // [esp+44h] [ebp-40h]
int v42; // [esp+48h] [ebp-3Ch]
char Str[511]; // [esp+4Ch] [ebp-38h] BYREF
char v44; // [esp+24Bh] [ebp+1C7h] BYREF
char MbCh[8]; // [esp+24Ch] [ebp+1C8h] BYREF
char *v46; // [esp+264h] [ebp+1E0h]
unsigned __int64 v47; // 0:ebx.4,4:edi.4

v39 = 0; /*0x10285fc3*/
v38 = 0; /*0x10285fc6*/
v3 = *a2; /*0x10285fd3*/
v4 = 0; /*0x10285fd5*/
if ( *a2 != 0 ) /*0x10285fd9*/
{
v5 = a2; /*0x10285fe1*/
while ( 1 ) /*0x10285fe8*/
{
v6 = v5 + 1; /*0x10285fe8*/
v46 = v6; /*0x10285fed*/
if ( v38 < 0 ) /*0x10285ff3*/
return v38; /*0x10285ff3*/
if ( v3 < 32 || v3 > 120 ) /*0x10286001*/
v7 = 0; /*0x10286012*/
else
v7 = *((_BYTE *)&stru_10761BB8.EnclosingLevel + v3) & 0xF; /*0x1028600d*/
v31 = byte_10761BD8[8 * v7 + v4] >> 4; /*0x10286024*/
switch ( v31 ) /*0x1028602d*/
{
case 0: /*0x1028602d*/
goto LABEL_50;
case 1: /*0x1028602d*/
v41 = -1; /*0x10286036*/
v33 = 0; /*0x1028603d*/
v35 = 0; /*0x10286040*/
v36 = 0; /*0x10286043*/
v42 = 0; /*0x10286046*/
v34 = 0; /*0x10286049*/
goto LABEL_182; /*0x1028604c*/
case 2: /*0x1028602d*/
switch ( v3 ) /*0x10286057*/
{
case ' ': /*0x10286057*/
v42 |= 2u; /*0x10286094*/
break;
case '#': /*0x10286057*/
LOBYTE(v42) = v42 | 0x80; /*0x1028608b*/
break;
case '+': /*0x10286057*/
v42 |= 1u; /*0x10286082*/
break;
case '-': /*0x10286057*/
v42 |= 4u; /*0x10286079*/
break;
case '0': /*0x10286057*/
v42 |= 8u; /*0x10286070*/
break;
default:
break; /*0x10286057*/
}
goto LABEL_182; /*0x10286074*/
case 3: /*0x1028602d*/
if ( v3 == 42 ) /*0x102860a0*/
{
a3 = (__int64 *)((char *)a3 + 4); /*0x102860a2*/
v35 = *((_DWORD *)a3 - 1); /*0x102860b4*/
if ( v35 < 0 ) /*0x102860b7*/
{
v42 |= 4u; /*0x102860bd*/
v35 = -v35; /*0x102860c1*/
}
}
else
{
v35 = v3 + 10 * v35 - 48; /*0x102860d6*/
}
goto LABEL_182; /*0x102860c4*/
case 4: /*0x1028602d*/
v41 = 0; /*0x102860de*/
goto LABEL_182; /*0x102860e2*/
case 5: /*0x1028602d*/
if ( v3 == 42 ) /*0x102860ea*/
{
a3 = (__int64 *)((char *)a3 + 4); /*0x102860ec*/
v41 = *((_DWORD *)a3 - 1); /*0x102860fe*/
if ( v41 < 0 ) /*0x10286101*/
v41 = -1; /*0x10286107*/
}
else
{
v41 = v3 + 10 * v41 - 48; /*0x1028611d*/
}
goto LABEL_182; /*0x1028610b*/
case 6: /*0x1028602d*/
switch ( v3 ) /*0x10286128*/
{
case 'I': /*0x10286128*/
v8 = *v6; /*0x10286158*/
if ( *v6 == 54 && v6[1] == 52 ) /*0x10286162*/
{
BYTE1(v42) |= 0x80u; /*0x10286166*/
v46 = v6 + 2; /*0x1028616a*/
}
else if ( v8 == 51 && v6[1] == 50 ) /*0x1028617d*/
{
BYTE1(v42) &= ~0x80u; /*0x10286181*/
v46 = v6 + 2; /*0x10286185*/
}
else if ( v8 != 100 && v8 != 105 && v8 != 111 && v8 != 117 && v8 != 120 && v8 != 88 ) /*0x102861ba*/
{
v31 = 0; /*0x102861c0*/
LABEL_50:
v34 = 0; /*0x102861c4*/
v9 = (unsigned __int8)v3; /*0x102861ce*/
if ( (off_107991FC[(unsigned __int8)v3] & 0x8000u) != 0 ) /*0x102861d6*/
{
LOBYTE(v9) = v3; /*0x102861e1*/
v9 = write_char(File, result: v9, a3: &v38); /*0x102861e3*/
v3 = *v6; /*0x102861e8*/
v46 = v6 + 1; /*0x102861eb*/
}
LOBYTE(v9) = v3; /*0x102861fa*/
write_char(File, result: v9, a3: &v38); /*0x102861fc*/
}
break;
case 'h': /*0x10286128*/
v42 |= 0x20u; /*0x1028614f*/
break;
case 'l': /*0x10286128*/
v42 |= 0x10u; /*0x10286146*/
break;
case 'w': /*0x10286128*/
BYTE1(v42) |= 8u; /*0x1028613d*/
break;
default:
break; /*0x10286128*/
}
goto LABEL_182; /*0x10286141*/
case 7: /*0x1028602d*/
if ( v3 > 103 ) /*0x1028620c*/
{
switch ( v3 ) /*0x1028646d*/
{
case 'i': /*0x1028646d*/
goto LABEL_80; /*0x1028646d*/
case 'n': /*0x1028646d*/
a3 = (__int64 *)((char *)a3 + 4); /*0x10286531*/
v19 = *((_WORD **)a3 - 1); /*0x10286542*/
if ( (v42 & 0x20) != 0 ) /*0x10286545*/
*v19 = v38; /*0x1028654b*/
else
*(_DWORD *)v19 = v38; /*0x10286553*/
v33 = 1; /*0x10286555*/
goto LABEL_182; /*0x1028655c*/
case 'o': /*0x1028646d*/
v39 = 8; /*0x1028651b*/
if ( (v42 & 0x80u) != 0 ) /*0x10286522*/
BYTE1(v42) |= 2u; /*0x10286528*/
break;
default:
switch ( v3 ) /*0x10286484*/
{
case 'p': /*0x10286484*/
v41 = 8; /*0x102864e4*/
LABEL_121:
v32 = 7; /*0x102864eb*/
break;
case 's': /*0x10286484*/
goto LABEL_63; /*0x10286489*/
case 'u': /*0x10286484*/
goto LABEL_81; /*0x10286491*/
case 'x': /*0x10286484*/
v32 = 39; /*0x102864a0*/
break;
default:
goto LABEL_159; /*0x1028649a*/
}
v39 = 16; /*0x102864f2*/
if ( (v42 & 0x80u) != 0 ) /*0x102864f9*/
{
v37[0] = 48; /*0x10286504*/
v37[1] = v32 + 81; /*0x10286508*/
v36 = 2; /*0x1028650b*/
}
break;
}
LABEL_82:
if ( (v42 & 0x8000) != 0 ) /*0x10286328*/
{
v13 = *a3++; /*0x10286334*/
}
else
{
a3 = (__int64 *)((char *)a3 + 4); /*0x10286561*/
if ( (v42 & 0x20) != 0 ) /*0x10286571*/
{
if ( (v42 & 0x40) != 0 ) /*0x10286576*/
LODWORD(v13) = *((__int16 *)a3 - 2); /*0x10286578*/
else
LODWORD(v13) = *((unsigned __int16 *)a3 - 2); /*0x1028657f*/
}
else
{
LODWORD(v13) = *((_DWORD *)a3 - 1); /*0x10286588*/
if ( (v42 & 0x40) == 0 ) /*0x1028658b*/
{
HIDWORD(v13) = 0; /*0x1028658d*/
goto LABEL_137; /*0x1028658d*/
}
}
v13 = (int)v13; /*0x1028657c*/
}
LABEL_137:
if ( (v42 & 0x40) != 0 && v13 < 0 ) /*0x10286596*/
{
v13 = -v13; /*0x102865a3*/
BYTE1(v42) |= 1u; /*0x102865a5*/
}
v47 = v13; /*0x102865ae*/
if ( (v42 & 0x8000) == 0 ) /*0x102865b0*/
HIDWORD(v47) = 0; /*0x102865b2*/
if ( v41 >= 0 ) /*0x102865b8*/
{
v42 &= ~8u; /*0x102865c3*/
if ( v41 > 512 ) /*0x102865cf*/
v41 = 512; /*0x102865d1*/
}
else
{
v41 = 1; /*0x102865ba*/
}
if ( (HIDWORD(v47) | (unsigned int)v13) == 0 ) /*0x102865d8*/
v36 = 0; /*0x102865da*/
for ( i = &v44; ; --i ) /*0x102865de*/
{
v21 = v41--; /*0x102865e4*/
if ( v21 <= 0 && (HIDWORD(v47) | (unsigned int)v47) == 0 ) /*0x102865f2*/
break; /*0x102865f2*/
v22 = v47 % v39 + 48; /*0x10286601*/
v47 /= (unsigned __int64)v39; /*0x1028660c*/
if ( v22 > 57 ) /*0x1028660e*/
LOBYTE(v22) = v32 + v22; /*0x10286610*/
*i = v22; /*0x10286613*/
}
v23 = (char *)(&v44 - i); /*0x1028661e*/
v24 = i + 1; /*0x10286620*/
v39 = (int)v23; /*0x10286625*/
v40 = v24; /*0x10286628*/
if ( (v42 & 0x200) != 0 && (*v24 != 48 || v23 == nullptr) ) /*0x10286636*/
{
*--v40 = 48; /*0x1028663e*/
v16 = (int)(v23 + 1); /*0x10286641*/
goto LABEL_158; /*0x10286641*/
}
goto LABEL_159; /*0x10286636*/
}
if ( v3 >= 101 ) /*0x10286215*/
goto LABEL_70; /*0x10286215*/
if ( v3 > 88 ) /*0x1028621e*/
{
switch ( v3 ) /*0x10286305*/
{
case 'Z': /*0x10286305*/
a3 = (__int64 *)((char *)a3 + 4); /*0x1028635f*/
v14 = *((__int16 **)a3 - 1); /*0x1028636c*/
if ( v14 != nullptr && (v15 = *((char **)v14 + 1)) != nullptr ) /*0x10286378*/
{
v16 = *v14; /*0x1028637e*/
v40 = v15; /*0x10286381*/
if ( (v42 & 0x800) != 0 ) /*0x10286384*/
{
v16 /= 2; /*0x10286389*/
v34 = 1; /*0x1028638b*/
}
else
{
v34 = 0; /*0x10286397*/
}
}
else
{
v40 = off_10798DD0; /*0x102863a5*/
v16 = strlen(Str: off_10798DD0); /*0x1028645f*/
}
goto LABEL_158; /*0x10286392*/
case 'c': /*0x10286305*/
goto LABEL_74; /*0x1028630a*/
case 'd': /*0x10286305*/
LABEL_80:
v42 |= 0x40u; /*0x10286313*/
LABEL_81:
v39 = 10; /*0x10286317*/
goto LABEL_82; /*0x10286317*/
default:
goto LABEL_159; /*0x1028630d*/
}
}
switch ( v3 ) /*0x10286224*/
{
case 'X': /*0x10286224*/
goto LABEL_121; /*0x10286224*/
case 'C': /*0x10286224*/
if ( (v42 & 0x830) == 0 ) /*0x102862c7*/
BYTE1(v42) |= 8u; /*0x102862c9*/
LABEL_74:
a3 = (__int64 *)((char *)a3 + 4); /*0x102862cd*/
if ( (v42 & 0x810) != 0 ) /*0x102862e0*/
{
v39 = wctomb(MbCh: Str, WCh: *((_WORD *)a3 - 2)); /*0x102862f4*/
if ( v39 < 0 ) /*0x102862f7*/
v33 = 1; /*0x102862f9*/
}
else
{
Str[0] = *((_BYTE *)a3 - 4); /*0x1028634a*/
v39 = 1; /*0x1028634d*/
}
v40 = Str; /*0x10286357*/
break; /*0x1028635a*/
case 'E': /*0x10286224*/
case 'G': /*0x10286224*/
v3 += 32; /*0x1028629e*/
LABEL_70:
v42 |= 0x40u; /*0x102862a1*/
v40 = Str; /*0x102862ac*/
if ( v41 >= 0 ) /*0x102862af*/
{
if ( v41 != 0 ) /*0x102863ae*/
{
if ( v41 > 512 ) /*0x102863c6*/
v41 = 512; /*0x102863c8*/
if ( v41 > 163 ) /*0x102863d3*/
{
v17 = (char *)malloc(Size: v41 + 349); /*0x102863de*/
if ( v17 != nullptr ) /*0x102863e9*/
v40 = v17; /*0x102863eb*/
else
v41 = 163; /*0x102863f2*/
}
}
else
{
v41 = v3 == 103; /*0x102863b5*/
}
}
else
{
v41 = 6; /*0x102862b5*/
}
off_107990C0[0](); /*0x1028641e*/
case 'S': /*0x10286224*/
if ( (v42 & 0x830) == 0 ) /*0x1028624a*/
BYTE1(v42) |= 8u; /*0x1028624c*/
LABEL_63:
v10 = v41; /*0x10286250*/
if ( v41 == -1 ) /*0x10286256*/
v10 = 0x7FFFFFFF; /*0x10286258*/
a3 = (__int64 *)((char *)a3 + 4); /*0x1028625d*/
v11 = *((char **)a3 - 1); /*0x10286270*/
v40 = v11; /*0x10286273*/
if ( (v42 & 0x810) != 0 ) /*0x10286276*/
{
if ( v11 == nullptr ) /*0x1028627e*/
v40 = (char *)off_10798DD4; /*0x10286285*/
v12 = v40; /*0x10286288*/
v34 = 1; /*0x1028628b*/
while ( v10 != 0 ) /*0x102864b4*/
{
--v10; /*0x102864a9*/
if ( *(_WORD *)v12 == 0 ) /*0x102864ae*/
break; /*0x102864ae*/
v12 += 2; /*0x102864b1*/
}
v16 = (v12 - v40) >> 1; /*0x102864b9*/
}
else
{
if ( v11 == nullptr ) /*0x102864c2*/
v40 = off_10798DD0; /*0x102864c9*/
for ( j = v40; v10 != 0; ++j ) /*0x102864cc*/
{
--v10; /*0x102864d1*/
if ( *j == 0 ) /*0x102864d5*/
break; /*0x102864d5*/
}
v16 = j - v40; /*0x102864dc*/
}
LABEL_158:
v39 = v16; /*0x10286642*/
break;
default:
break; /*0x10286224*/
}
LABEL_159:
if ( v33 != 0 ) /*0x10286649*/
goto LABEL_182; /*0x10286649*/
v25 = v42; /*0x1028664f*/
if ( (v42 & 0x40) != 0 ) /*0x10286655*/
{
if ( (v42 & 0x100) != 0 ) /*0x1028665a*/
{
v37[0] = 45; /*0x1028665c*/
LABEL_167:
v36 = 1; /*0x10286676*/
goto LABEL_168; /*0x10286676*/
}
if ( (v42 & 1) != 0 ) /*0x10286665*/
{
v37[0] = 43; /*0x10286667*/
goto LABEL_167; /*0x1028666b*/
}
if ( (v42 & 2) != 0 ) /*0x10286670*/
{
v37[0] = 32; /*0x10286672*/
goto LABEL_167; /*0x10286672*/
}
}
LABEL_168:
v26 = v35 - v36 - v39; /*0x1028667d*/
if ( (v42 & 0xC) == 0 ) /*0x10286689*/
write_multi_char(result: &v38, a2: 32, a3: v35 - v36 - v39, File); /*0x10286697*/
write_string(result: &v38, a2: v37, a3: (int)File, a4: v36); /*0x102866ae*/
if ( (v25 & 8) != 0 && (v25 & 4) == 0 ) /*0x102866bc*/
write_multi_char(result: &v38, a2: 48, a3: v26, File); /*0x102866c5*/
if ( v34 != 0 && v39 > 0 ) /*0x102866d7*/
{
v27 = (wchar_t *)v40; /*0x102866dc*/
v30 = v39; /*0x102866df*/
do /*0x10286719*/
{
--v30; /*0x102866e2*/
v28 = wctomb(MbCh, WCh: *v27++); /*0x102866f2*/
if ( v28 <= 0 ) /*0x102866fd*/
break; /*0x102866fd*/
write_string(result: &v38, a2: MbCh, a3: (int)File, a4: v28); /*0x1028670f*/
}
while ( v30 != 0 ); /*0x10286719*/
}
else
{
write_string(result: &v38, a2: v40, a3: (int)File, a4: v39); /*0x10286726*/
}
if ( (v42 & 4) != 0 ) /*0x10286730*/
write_multi_char(result: &v38, a2: 32, a3: v26, File); /*0x1028673e*/
LABEL_182:
v5 = v46; /*0x10286759*/
v3 = *v46; /*0x1028675f*/
if ( *v46 == 0 ) /*0x10286763*/
return v38; /*0x10286763*/
v4 = v31; /*0x10285fe5*/
break; /*0x10285fe5*/
default:
goto LABEL_182;
}
}
}
return v38; /*0x1028676b*/
}

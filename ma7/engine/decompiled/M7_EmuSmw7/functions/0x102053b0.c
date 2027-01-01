// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102053B0
// address: 0x102053b0
// end: 0x102059c0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102053B0(_BYTE *a1, unsigned int a2)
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

v2 = 1; /*0x102053c4*/
v52 = 1; /*0x102053c9*/
byte_10A73491 = 0; /*0x102053cd*/
dword_10A7348C = 0; /*0x102053d4*/
byte_10A73492 = 0; /*0x102053da*/
dword_10A73488 = 0; /*0x102053e1*/
byte_10A73715 = 0; /*0x102053e7*/
byte_10A73594 = 0; /*0x102053ee*/
byte_10A73493 = 0; /*0x102053f5*/
byte_10A73816 = 0; /*0x102053fc*/
byte_10A73490 = 0; /*0x10205403*/
byte_10A72481 = 0; /*0x1020540a*/
byte_10A72C84 = 0; /*0x10205411*/
byte_10A72480 = 0; /*0x10205418*/
dword_1078E418 = 0; /*0x1020541f*/
if ( (unsigned __int8)byte_1078E408 >= (unsigned __int8)byte_1078DA8D ) /*0x10205425*/
return 0; /*0x10205425*/
v3 = &dword_1078DA98[6 * (unsigned __int8)byte_1078E408++]; /*0x10205431*/
if ( v3 == nullptr || *((_WORD *)v3 + 6) >= 0x92Eu ) /*0x1020544e*/
return 0; /*0x102059b8*/
v4 = *((_WORD *)v3 + 6); /*0x10205454*/
v5 = v3[2]; /*0x1020545b*/
byte_10A73490 = *((_BYTE *)v3 + 5); /*0x1020545e*/
v6 = *((_BYTE *)v3 + 4); /*0x10205464*/
word_10A73494 = v4; /*0x10205467*/
byte_10A73491 = v6; /*0x10205470*/
v7 = byte_10672660[21 * (unsigned __int8)byte_10672900[3 * v4]] /*0x102054a5*/
+ byte_10672667[21 * (unsigned __int8)byte_10672901[3 * v4]]
+ byte_1067266E[21 * (unsigned __int8)byte_10672902[3 * v4]];
LOBYTE(v4) = *((_BYTE *)v3 + 18); /*0x102054ab*/
v8 = v5; /*0x102054b0*/
byte_10A73493 = v7; /*0x102054b2*/
dword_10A73488 = v5; /*0x102054b8*/
byte_10A73492 = 1; /*0x102054be*/
byte_10A72480 = 1; /*0x102054c4*/
byte_10A72481 = 0; /*0x102054ca*/
byte_10A72C84 = 0; /*0x102054d1*/
if ( (_BYTE)v4 == 0 && byte_1078DA88 != 5 ) /*0x102054e1*/
{
byte_10A72484[0] = 0; /*0x102054e3*/
dword_10A72488 = 0; /*0x102054ea*/
byte_10A72490 = 0; /*0x102054f4*/
byte_10A72481 = 1; /*0x102054fb*/
}
if ( *((_BYTE *)v3 + 19) == 0 ) /*0x10205506*/
{
byte_10A72C88[0] = 0; /*0x10205508*/
dword_10A72C8C = 0; /*0x1020550f*/
byte_10A72C94 = 0; /*0x10205519*/
byte_10A72C84 = 1; /*0x10205520*/
}
v9 = *((_BYTE *)v3 + 14); /*0x10205527*/
if ( (unsigned __int8)v9 < 7u ) /*0x1020552d*/
{
v10 = &byte_10A72484[16 * (unsigned __int8)byte_10A72481]; /*0x10205539*/
*v10 = v9; /*0x1020553e*/
v2 = 0; /*0x10205543*/
v10[12] = *((_BYTE *)v3 + 15); /*0x10205545*/
*((_DWORD *)v10 + 1) = 0; /*0x10205548*/
*((_DWORD *)v10 + 2) = v5; /*0x1020554b*/
++byte_10A72481; /*0x1020554e*/
}
if ( byte_1078DA88 == 5 ) /*0x1020555b*/
{
v11 = (byte_1078E408 + byte_1078DA8D) & 0x1F; /*0x10205573*/
if ( v2 == 0 ) /*0x10205575*/
--byte_10A72481; /*0x10205577*/
v12 = &byte_10A72484[16 * (unsigned __int8)byte_10A72481]; /*0x1020558e*/
*v12 = byte_10672618[2 * v11]; /*0x10205593*/
v12[12] = byte_10672619[2 * v11]; /*0x1020559c*/
*((_DWORD *)v12 + 1) = 0; /*0x1020559f*/
*((_DWORD *)v12 + 2) = v5; /*0x102055a6*/
++byte_10A72481; /*0x102055a9*/
}
v13 = *((_BYTE *)v3 + 16); /*0x102055af*/
if ( (unsigned __int8)v13 < 7u ) /*0x102055b5*/
{
v14 = *((_BYTE *)v3 + 17); /*0x102055be*/
v15 = &byte_10A72C88[16 * (unsigned __int8)byte_10A72C84]; /*0x102055c4*/
*v15 = v13; /*0x102055c9*/
v15[12] = v14; /*0x102055cb*/
*((_DWORD *)v15 + 2) = v5; /*0x102055ce*/
*((_DWORD *)v15 + 1) = 0; /*0x102055d1*/
++byte_10A72C84; /*0x102055d8*/
}
v16 = byte_1078DA8D; /*0x102055e4*/
++byte_1078E416; /*0x102055f3*/
v17 = (unsigned __int8)byte_1078DA8D; /*0x102055f9*/
v53 = (unsigned __int8)byte_1078E408; /*0x102055fe*/
if ( (unsigned __int8)byte_1078E408 < (unsigned int)(unsigned __int8)byte_1078DA8D ) /*0x10205602*/
{
v18 = (unsigned __int8)byte_1078E408 + 1; /*0x10205608*/
v54 = v18; /*0x1020560e*/
v19 = (char *)&unk_1078DAAA + 24 * (unsigned __int8)byte_1078E408; /*0x10205612*/
while ( 1 ) /*0x10205620*/
{
v20 = *(_DWORD *)(v19 - 18); /*0x10205620*/
if ( v20 == 0 ) /*0x10205625*/
{
LABEL_59:
dword_10A73488 = v8; /*0x10205849*/
goto LABEL_60; /*0x10205849*/
}
if ( v20 != 1 ) /*0x1020562e*/
{
if ( v18 < v17 ) /*0x102057be*/
{
v38 = v19 + 6; /*0x102057c0*/
while ( *v38 != 0 ) /*0x102057c7*/
{
if ( *v38 == 1 ) /*0x102057cc*/
{
if ( v20 == 2 ) /*0x102057db*/
{
v39 = *(_DWORD *)(v19 - 10); /*0x102057ed*/
++byte_10A72480; /*0x102057f4*/
if ( (unsigned __int8)byte_10A72C84 < 0x80u ) /*0x102057fa*/
{
v40 = &byte_10A72C88[16 * (unsigned __int8)byte_10A72C84]; /*0x10205802*/
*v40 = 4; /*0x10205807*/
v40[12] = 1; /*0x1020580a*/
*((_DWORD *)v40 + 1) = v8; /*0x1020580e*/
*((_DWORD *)v40 + 2) = v39; /*0x10205811*/
++byte_10A72C84; /*0x10205814*/
}
v8 += v39; /*0x1020581a*/
*(_DWORD *)(v19 - 10) = 0; /*0x1020581c*/
}
else
{
*(_DWORD *)(v19 - 10) = v8; /*0x102057dd*/
}
goto LABEL_58; /*0x102057e0*/
}
++v18; /*0x102057ce*/
v38 += 6; /*0x102057cf*/
if ( v18 >= v17 ) /*0x102057d4*/
goto LABEL_58; /*0x102057d4*/
}
}
goto LABEL_58; /*0x102057c7*/
}
v21 = *v19 == 0; /*0x1020563e*/
v22 = 1; /*0x10205640*/
v23 = *(_DWORD *)(v19 - 10); /*0x10205642*/
++byte_10A72480; /*0x10205645*/
if ( v21 && byte_1078DA88 != 5 && (unsigned __int8)byte_10A72481 < 0x80u ) /*0x1020565d*/
{
v24 = &byte_10A72484[16 * (unsigned __int8)byte_10A72481]; /*0x10205665*/
*v24 = 0; /*0x1020566a*/
v24[12] = 0; /*0x1020566d*/
*((_DWORD *)v24 + 1) = v8; /*0x10205671*/
++byte_10A72481; /*0x10205674*/
}
if ( v19[1] == 0 && (unsigned __int8)byte_10A72C84 < 0x80u ) /*0x10205688*/
{
v25 = &byte_10A72C88[16 * (unsigned __int8)byte_10A72C84]; /*0x10205690*/
*v25 = 0; /*0x10205695*/
v25[12] = 0; /*0x10205698*/
*((_DWORD *)v25 + 1) = v8; /*0x1020569c*/
++byte_10A72C84; /*0x1020569f*/
}
v26 = *(v19 - 4); /*0x102056a5*/
if ( (unsigned __int8)v26 < 7u && (unsigned __int8)byte_10A72481 < 0x80u ) /*0x102056b4*/
{
v27 = &byte_10A72484[16 * (unsigned __int8)byte_10A72481]; /*0x102056bf*/
v27[12] = *(v19 - 3); /*0x102056c4*/
*v27 = v26; /*0x102056c7*/
*((_DWORD *)v27 + 1) = v8; /*0x102056c9*/
*((_DWORD *)v27 + 2) = v23; /*0x102056cc*/
++byte_10A72481; /*0x102056cf*/
v22 = 0; /*0x102056d5*/
}
if ( byte_1078DA88 == 5 ) /*0x102056de*/
{
v28 = ((_BYTE)v17 + (_BYTE)v53 + 1) & 0x1F; /*0x102056e8*/
if ( v22 == 0 ) /*0x102056ed*/
--byte_10A72481; /*0x102056ef*/
if ( (unsigned __int8)byte_10A72481 < 0x80u ) /*0x102056fc*/
{
v29 = byte_10672618[2 * v28]; /*0x102056fe*/
v30 = byte_10672619[2 * v28]; /*0x10205705*/
v31 = &byte_10A72484[16 * (unsigned __int8)byte_10A72481]; /*0x10205712*/
*v31 = v29; /*0x10205717*/
v31[12] = v30; /*0x10205719*/
*((_DWORD *)v31 + 1) = v8; /*0x1020571c*/
*((_DWORD *)v31 + 2) = v23; /*0x1020571f*/
++byte_10A72481; /*0x10205722*/
}
}
v32 = *(v19 - 2); /*0x10205728*/
if ( (unsigned __int8)v32 < 7u && (unsigned __int8)byte_10A72C84 < 0x80u ) /*0x10205737*/
{
v33 = *(v19 - 1); /*0x10205739*/
v34 = &byte_10A72C88[16 * (unsigned __int8)byte_10A72C84]; /*0x10205742*/
*v34 = v32; /*0x10205747*/
v34[12] = v33; /*0x10205749*/
*((_DWORD *)v34 + 1) = v8; /*0x1020574c*/
*((_DWORD *)v34 + 2) = v23; /*0x1020574f*/
++byte_10A72C84; /*0x10205752*/
}
if ( (unsigned __int8)byte_10A73816 >= 0x80u ) /*0x10205761*/
goto LABEL_46; /*0x10205761*/
v35 = *(v19 - 13); /*0x10205763*/
if ( v35 != 1 || v52 != 1 ) /*0x1020576f*/
break; /*0x1020576f*/
v36 = byte_10A73816 + 1; /*0x10205774*/
dword_10A72280[(unsigned __int8)byte_10A73816] = v8; /*0x10205776*/
v52 = 0; /*0x1020577d*/
byte_10A73816 = v36; /*0x10205785*/
v8 += v23; /*0x1020578b*/
LABEL_58:
v16 = byte_1078DA8D; /*0x10205823*/
v17 = (unsigned __int8)byte_1078DA8D; /*0x10205832*/
v18 = v54 + 1; /*0x10205835*/
v19 += 24; /*0x10205836*/
v41 = ++v53 < (unsigned int)(unsigned __int8)byte_1078DA8D; /*0x10205839*/
++v54; /*0x1020583f*/
if ( !v41 ) /*0x10205843*/
goto LABEL_59; /*0x10205843*/
}
if ( v35 == 0 && v52 == 0 ) /*0x1020579c*/
{
v37 = byte_10A73816 + 1; /*0x102057a1*/
dword_10A72280[(unsigned __int8)byte_10A73816] = v8; /*0x102057a3*/
v52 = 1; /*0x102057aa*/
byte_10A73816 = v37; /*0x102057b2*/
}
LABEL_46:
v8 += v23; /*0x102057b8*/
goto LABEL_58; /*0x102057ba*/
}
LABEL_60:
v42 = (unsigned __int8)byte_1078E408; /*0x1020584f*/
v43 = v16; /*0x10205856*/
if ( (unsigned __int8)byte_1078E408 < (unsigned int)v16 ) /*0x1020585d*/
{
v44 = &dword_1078DA98[6 * (unsigned __int8)byte_1078E408]; /*0x10205866*/
while ( 1 ) /*0x10205870*/
{
v45 = *v44; /*0x10205870*/
if ( *v44 == 0 ) /*0x10205874*/
break; /*0x10205874*/
if ( v45 != 2 && v45 != 5 ) /*0x1020587e*/
{
++v42; /*0x10205880*/
v44 += 6; /*0x10205881*/
if ( v42 < v43 ) /*0x10205886*/
continue; /*0x10205886*/
}
goto LABEL_73; /*0x10205886*/
}
v46 = (unsigned __int16)word_1078DAA4[12 * v42]; /*0x1020588d*/
if ( byte_10672900[3 * v46] == 21 ) /*0x1020589d*/
{
v47 = byte_10672668[21 * (unsigned __int8)byte_10672901[3 * v46]]; /*0x102058aa*/
v48 = 0; /*0x102058b0*/
while ( v47 != byte_1078E428[4 * v48] ) /*0x102058b9*/
{
if ( (unsigned int)++v48 >= 8 ) /*0x102058bf*/
goto LABEL_73; /*0x102058bf*/
}
word_10A73496 = word_1078E42A[2 * v48]; /*0x102058da*/
++byte_10A73493; /*0x102058e1*/
byte_10A73492 = 2; /*0x102058e7*/
++byte_10A72480; /*0x102058ee*/
}
}
LABEL_73:
sub_10204F10(a1: &byte_10A72480, a2: (int)&dword_10A73488); /*0x102058f3*/
if ( dword_10A73488 != 0 ) /*0x1020590c*/
{
for ( i = 0; i < (unsigned __int8)byte_10A73816; byte_10A73817[i++] = v50 ) /*0x10205917*/
{
v50 = 127 * dword_10A72280[i] / (unsigned int)dword_10A73488; /*0x1020592c*/
if ( v50 > 127 ) /*0x10205935*/
{
LOBYTE(v50) = 127; /*0x10205945*/
}
else if ( v50 < 0 ) /*0x10205939*/
{
LOBYTE(v50) = 0; /*0x10205941*/
}
}
}
else
{
byte_10A73816 = 0; /*0x1020595e*/
}
result = sub_10204B60(a1, a2: (int)&dword_10A73488, a3: a2); /*0x10205973*/
dword_1078E41C = dword_10A73488; /*0x10205990*/
if ( dword_1078E40C < (unsigned int)(0x7FFFFFFF - dword_10A73488) ) /*0x10205996*/
dword_1078E40C += dword_10A73488; /*0x1020599c*/
byte_10A73493 = 0; /*0x102059a4*/
if ( result == 0 ) /*0x102059ab*/
return -3; /*0x102059ae*/
return result; /*0x102059ad*/
}

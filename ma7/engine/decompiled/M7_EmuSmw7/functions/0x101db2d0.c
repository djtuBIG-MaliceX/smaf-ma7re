// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101DB2D0
// address: 0x101db2d0
// end: 0x101dc5cf
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101DB2D0@<eax>(_BYTE *a1@<eax>, int *a2, int a3, int a4, int a5, unsigned int a6)
{
int v6; // ebp
unsigned int v7; // edi
char v8; // dl
unsigned __int8 *v9; // ebx
int v10; // eax
_BYTE *v11; // ebx
int v12; // eax
int v13; // eax
int v14; // eax
unsigned __int8 *v15; // ebx
int result; // eax
unsigned __int8 v17; // bl
unsigned __int8 v18; // al
unsigned __int8 v19; // bl
unsigned __int8 v20; // al
unsigned __int8 v21; // bl
unsigned __int8 v22; // dl
int v23; // eax
unsigned __int8 *v24; // ebx
int v25; // eax
int v26; // eax
int v27; // eax
int v28; // ebx
int v29; // esi
int v30; // eax
char v31; // al
int v32; // ecx
unsigned __int8 v33; // al
unsigned __int8 v34; // bl
int v35; // eax
unsigned __int8 *v36; // ebx
int v37; // eax
unsigned int v38; // edi
int v39; // eax
int v40; // eax
_BYTE *v41; // ebx
int v42; // eax
unsigned __int8 *v43; // ebx
int v44; // esi
unsigned __int8 v45; // al
_BYTE *v46; // ebx
unsigned int v47; // esi
unsigned __int8 *v48; // ebx
bool v49; // zf
_BYTE *v50; // ebx
int v51; // eax
unsigned __int8 *v52; // ebx
unsigned int v53; // ebp
unsigned int v54; // esi
int v55; // eax
unsigned __int8 *v56; // ebx
int v57; // eax
unsigned int v58; // edx
int v59; // eax
unsigned int v60; // ebp
unsigned __int8 v61; // dl
bool v62; // cl
int v63; // eax
char *v64; // ebx
int v65; // esi
unsigned int v66; // edi
char *v67; // ebx
char v68; // bl
char v69; // al
unsigned int v70; // eax
char *v71; // ebx
unsigned int v72; // ecx
unsigned __int8 *v73; // ebx
unsigned __int8 v74; // al
unsigned __int8 v75; // bl
int v76; // eax
char v77; // bl
unsigned __int8 v78; // bl
unsigned __int8 v79; // bl
unsigned __int8 v80; // bl
unsigned __int8 v81; // bl
unsigned __int8 v82; // bl
unsigned __int8 v83; // bl
int v84; // eax
_BYTE *v85; // ebx
unsigned int i; // eax
char v87; // cl
_BYTE *v88; // ebx
char v89; // cl
_BYTE *v90; // ebx
char v91; // cl
_BYTE *v92; // ebx
int v93; // ecx
_BYTE *v94; // eax
int j; // esi
unsigned int k; // eax
char v97; // cl
_BYTE *v98; // ebx
char v99; // cl
_BYTE *v100; // ebx
char v101; // cl
_BYTE *v102; // ebx
int v103; // eax
unsigned __int8 *v104; // ebx
unsigned __int8 v105; // bl
unsigned __int8 v106; // bl
unsigned __int8 v107; // bl
unsigned __int8 v108; // bl
unsigned int v109; // edi
int v110; // ebx
int v111; // ecx
unsigned __int8 v112; // bl
unsigned __int8 v113; // bl
unsigned __int8 v114; // bl
char v115; // [esp+12h] [ebp-6h]
unsigned __int8 v116; // [esp+13h] [ebp-5h]
unsigned int v117; // [esp+14h] [ebp-4h]
unsigned int v118; // [esp+1Ch] [ebp+4h]

v6 = a2[1]; /*0x101db2de*/
v7 = a6; /*0x101db2eb*/
if ( (*(_BYTE *)(v6 + 32059) & 0x40) != 0 ) /*0x101db2ef*/
return -1; /*0x101db2ef*/
if ( a5 == 255 && *a1 == 17 )
{
v8 = a1[1] & 0x7F; /*0x101db307*/
v115 = v8; /*0x101db30d*/
if ( v8 == 1 || v8 == 2 )
{
v116 = *(_BYTE *)(v6 + 31852); /*0x101db320*/
if ( v116 >= 3u )
{
v50 = a1 + 3; /*0x101db87c*/
switch ( a1[2] )
{
case 0xF0:
v51 = (unsigned __int8)*v50 - 3; /*0x101db890*/
v52 = v50 + 1; /*0x101db893*/
switch ( v51 )
{
case 0:
if ( a3 != -3 ) /*0x101db8a9*/
return 0; /*0x101db8a9*/
if ( a4 != 0 ) /*0x101db8b1*/
return -1; /*0x101db8b1*/
if ( a6 < 4 ) /*0x101db8ba*/
return 0; /*0x101db8ba*/
return sub_101DA000(a1: v52, a2, a3: 9, a4: 0, a5: a6 - 4) != -86 ? 0 : 0xFFFFFFAA;
case 1:
if ( v8 != 1 || a3 != -3 ) /*0x101db8f6*/
return 0; /*0x101db8f6*/
if ( a4 != 0 ) /*0x101db8fe*/
return -1; /*0x101db8fe*/
v53 = 4; /*0x101db904*/
v117 = 24; /*0x101db909*/
v54 = 38; /*0x101db911*/
do /*0x101db998*/
{
v55 = *v52; /*0x101db916*/
v56 = v52 + 1; /*0x101db919*/
v57 = v55 - 1; /*0x101db91a*/
if ( v57 != 0 ) /*0x101db91b*/
{
if ( v57 != 1 || v54 > a6 ) /*0x101db926*/
return -1; /*0x101db926*/
result = sub_101DA000(a1: v56, a2, a3: 3, a4: 0, a5: 0x21u); /*0x101db939*/
if ( result < 0 ) /*0x101db943*/
return result; /*0x101db943*/
v53 += 34; /*0x101db94d*/
v54 += 34; /*0x101db950*/
v58 = v117 + 34; /*0x101db953*/
v52 = v56 + 33; /*0x101db956*/
}
else
{
if ( v117 > a6 ) /*0x101db95f*/
return -1; /*0x101db95f*/
result = sub_101DA000(a1: v56, a2, a3: 3, a4: 0, a5: 0x13u); /*0x101db972*/
if ( result < 0 ) /*0x101db97c*/
return result; /*0x101db97c*/
v53 += 20; /*0x101db986*/
v54 += 20; /*0x101db989*/
v58 = v117 + 20; /*0x101db98c*/
v52 = v56 + 19; /*0x101db98f*/
}
v117 = v58; /*0x101db994*/
}
while ( v53 < a6 ); /*0x101db998*/
return 0; /*0x101db9a7*/
case 2:
if ( v8 != 1 || a3 != -3 ) /*0x101db9b6*/
return 0; /*0x101db9b6*/
if ( a4 != 0 ) /*0x101db9be*/
return -1; /*0x101db9be*/
v59 = 4; /*0x101db9c4*/
break; /*0x101db9c4*/
case 3:
if ( a3 != -3 ) /*0x101dba0c*/
return 0; /*0x101dba0c*/
if ( a4 != 0 || a6 < 6 ) /*0x101dba1d*/
return -1; /*0x101dba1d*/
return sub_101DA000(a1: v52, a2, a3: 5, a4: 0, a5: a6 - 4) != -86 ? 0 : 0xFFFFFFAA;
case 4:
if ( v8 != 1 || a3 != -3 ) /*0x101dba59*/
return 0; /*0x101dba59*/
if ( a4 != 0 ) /*0x101dba61*/
return -1; /*0x101dba61*/
if ( a6 < 6 || v116 == 4 ) /*0x101dba75*/
return 0; /*0x101dba75*/
return sub_101DA000(a1: v52, a2, a3: 6, a4: 0, a5: a6 - 4) != -86 ? 0 : 0xFFFFFFAA;
case 5:
if ( v8 != 1 || a3 != -3 ) /*0x101dbab1*/
return 0; /*0x101dbab1*/
if ( a4 != 0 ) /*0x101dbab9*/
return -1; /*0x101dbab9*/
if ( a6 < 8 ) /*0x101dbac2*/
return 0; /*0x101dbac2*/
return sub_101DA000(a1: v52, a2, a3: 12, a4: 0, a5: a6 - 4) != -86 ? 0 : 0xFFFFFFAA;
case 7:
if ( a3 != -4 ) /*0x101dbaf5*/
return 0; /*0x101dbaf5*/
if ( a4 != 0 ) /*0x101dbafd*/
return -1; /*0x101dbafd*/
if ( a6 < 8 ) /*0x101dbb06*/
return 0; /*0x101dbb06*/
*(_WORD *)(v6 + 31848) = a6 - 4; /*0x101dbb0f*/
*(_DWORD *)(v6 + 31828) = v52; /*0x101dbb18*/
return 0; /*0x101dbb25*/
case 8:
if ( a3 != -4 ) /*0x101dbb2b*/
return 0; /*0x101dbb2b*/
if ( a4 != 0 ) /*0x101dbb33*/
return -1; /*0x101dbb33*/
if ( a6 < 8 ) /*0x101dbb3c*/
return 0; /*0x101dbb3c*/
*(_WORD *)(v6 + 31850) = a6 - 4; /*0x101dbb45*/
*(_DWORD *)(v6 + 31832) = v52; /*0x101dbb4e*/
return 0; /*0x101dbb5b*/
case 9:
if ( v8 != 2 || a3 != -3 ) /*0x101dbb6a*/
return 0; /*0x101dbb6a*/
if ( a4 != 0 || a6 < 0x1A ) /*0x101dbb7b*/
return -1; /*0x101dbb7b*/
return sub_101DAFC0(a1: a6 - 4, a2: (char *)v52, a3: (int)a2) != -86 ? 0 : 0xFFFFFFAA;
case 11:
if ( v8 != 2 || a3 != -4 ) /*0x101dbbb3*/
return 0; /*0x101dbbb3*/
if ( a4 != 0 || a6 < 0x24 ) /*0x101dbbc4*/
return -1; /*0x101dbbc4*/
*(_DWORD *)(v6 + 2848) = v52; /*0x101dbbd2*/
*(_BYTE *)(v6 + 2852) = (a6 - 4) >> 5; /*0x101dbbd8*/
return 0; /*0x101dbbe5*/
case 12:
if ( v8 != 2 || a3 != -4 ) /*0x101dbbf4*/
return 0; /*0x101dbbf4*/
if ( a4 != 0 || a6 < 0x24 ) /*0x101dbc05*/
return -1; /*0x101dbc05*/
*(_DWORD *)(v6 + 2860) = v52; /*0x101dbc13*/
*(_BYTE *)(v6 + 2864) = (a6 - 4) >> 5; /*0x101dbc19*/
return 0; /*0x101dbc26*/
default:
return 0;
}
break; /*0x101dbc26*/
case 0xF1:
v61 = 4 * a4 + (*v50 >> 6); /*0x101dbc31*/
v62 = (*v50 & 0x20) != 0; /*0x101dbc3b*/
v63 = (*v50 & 0x3F) - 3; /*0x101dbc3e*/
v64 = v50 + 1; /*0x101dbc41*/
v65 = v61; /*0x101dbc45*/
switch ( v63 ) /*0x101dbc55*/
{
case 0: /*0x101dbc55*/
if ( v115 != 1 ) /*0x101dbc61*/
return 0; /*0x101dbc61*/
if ( a6 != 6 ) /*0x101dbc6a*/
return -1; /*0x101dbc6a*/
if ( *(_BYTE *)(v6 + 31852) == 4 ) /*0x101dbc77*/
return 0; /*0x101dbc77*/
v66 = (unsigned __int8)*v64; /*0x101dbc7d*/
v67 = v64 + 1; /*0x101dbc80*/
if ( v66 > 0x1F ) /*0x101dbc84*/
return -1; /*0x101dbc84*/
if ( a3 == -4 ) /*0x101dbc91*/
{
*(_BYTE *)(v61 + v6 + 31959) |= 1u; /*0x101dbc93*/
*(_BYTE *)(v6 + 31856) = 1; /*0x101dbc9d*/
return 0; /*0x101dbcab*/
}
if ( a3 < 0 ) /*0x101dbcae*/
return 0; /*0x101dbcae*/
v68 = *v67; /*0x101dbcb4*/
if ( v68 < 0 || (*(_BYTE *)(v61 + v6 + 31959) & 2) != 0 ) /*0x101dbcc6*/
return 0; /*0x101dbcc6*/
v69 = sub_101D8FD0(a1: *(unsigned __int8 *)(v6 + 2), a2: (unsigned __int8)v68, a3: 0); /*0x101dbcd5*/
sub_101D9490(result: a3, a2: v65, a3: v6, a4: v66, a5: v69); /*0x101dbce4*/
result = 0; /*0x101dbcef*/
break; /*0x101dbcf5*/
case 1: /*0x101dbc55*/
if ( v115 != 1 || *(_BYTE *)(v6 + 16) == 1 ) /*0x101dbd05*/
return 0; /*0x101dbd05*/
if ( a6 != 6 ) /*0x101dbd0e*/
return -1; /*0x101dbd0e*/
if ( *(_BYTE *)(v6 + 31852) == 4 ) /*0x101dbd1b*/
return 0; /*0x101dbd1b*/
v70 = (unsigned __int8)*v64; /*0x101dbd21*/
v71 = v64 + 1; /*0x101dbd24*/
if ( v70 > 0x1F ) /*0x101dbd28*/
return -1; /*0x101dbd28*/
if ( *v71 < 0 || (*(_BYTE *)(v61 + v6 + 31959) & 2) != 0 ) /*0x101dbd3f*/
return 0; /*0x101dbd3f*/
*(_BYTE *)(v61 + v6 + 183) = v70; /*0x101dbd45*/
*(_BYTE *)(v61 + v6 + 215) = *v71; /*0x101dbd4e*/
goto LABEL_193; /*0x101dbd4e*/
case 2: /*0x101dbc55*/
if ( v115 != 1 || a3 < 0 ) /*0x101dbd7b*/
return 0; /*0x101dbd7b*/
if ( a6 != 5 ) /*0x101dbd84*/
return -1; /*0x101dbd84*/
if ( *(_BYTE *)(v6 + 31852) == 4 ) /*0x101dbd91*/
return 0; /*0x101dbd91*/
if ( (unsigned __int8)*v64 > 0x1Fu ) /*0x101dbd9d*/
return -1; /*0x101dbd9d*/
if ( (*(_BYTE *)(v61 + v6 + 31959) & 2) != 0 ) /*0x101dbdab*/
return 0; /*0x101dbdab*/
sub_101D9390(a1: v6, a2: a3, a3: v61, a4: (unsigned __int8)*v64); /*0x101dbdb9*/
return 0; /*0x101dbdca*/
case 3: /*0x101dbc55*/
if ( v115 != 1 ) /*0x101dbdd0*/
return 0; /*0x101dbdd0*/
if ( a6 != 6 ) /*0x101dbdd9*/
return -1; /*0x101dbdd9*/
if ( *(_BYTE *)(v6 + 31852) == 4 ) /*0x101dbde6*/
return 0; /*0x101dbde6*/
v72 = (unsigned __int8)*v64; /*0x101dbdec*/
v73 = (unsigned __int8 *)(v64 + 1); /*0x101dbdef*/
if ( v72 > 0x1F ) /*0x101dbdf3*/
return -1; /*0x101dbdf3*/
v74 = *v73; /*0x101dbdf9*/
if ( *v73 > 0x3Fu && v74 != 0x80 && v74 != 0xFF || (*(_BYTE *)(v61 + v6 + 31959) & 2) != 0 || a3 < -1 ) /*0x101dbe1e*/
return 0; /*0x101dbe1e*/
*(_BYTE *)(v72 + v6 + 311) = v74; /*0x101dbe24*/
v75 = *v73; /*0x101dbe2b*/
v76 = v75; /*0x101dbe30*/
if ( v75 <= 0x3Fu ) /*0x101dbe33*/
v76 = 2 * v75; /*0x101dbe35*/
sub_101D95E0(a1: v6, a2: a3, a3: v72, a4: v76); /*0x101dbe3f*/
return 0; /*0x101dbe50*/
case 4: /*0x101dbc55*/
if ( a6 != 5 ) /*0x101dbe54*/
return -1; /*0x101dbe54*/
v77 = *v64; /*0x101dbe5a*/
if ( v77 < 0 || a3 < -1 ) /*0x101dbe6b*/
return 0; /*0x101dbe6b*/
sub_101D9A20(a1: v6, a2: (unsigned __int8)v77, a3: v61, a4: a3); /*0x101dbe7a*/
return 0; /*0x101dbe88*/
case 5: /*0x101dbc55*/
if ( a6 != 4 ) /*0x101dbe8c*/
return -1; /*0x101dbe8c*/
if ( a3 < -1 ) /*0x101dbe99*/
return 0; /*0x101dbe99*/
sub_100334A0(a1: v6, a2: v61, a3); /*0x101dbea5*/
return 0; /*0x101dbeb3*/
case 6: /*0x101dbc55*/
if ( a6 != 4 ) /*0x101dbeb7*/
return -1; /*0x101dbeb7*/
if ( a3 < -1 ) /*0x101dbec4*/
return 0; /*0x101dbec4*/
if ( *(unsigned __int8 *)(v6 + 31858) == v61 ) /*0x101dbed5*/
sub_101D9020(a1: v6, a2: a3); /*0x101dbed9*/
else
sub_101D9C80(a1: v6, a2: v61, a3); /*0x101dbeee*/
return 0; /*0x101dbee7*/
case 7: /*0x101dbc55*/
if ( a6 != 5 ) /*0x101dbf00*/
return 0; /*0x101dbf00*/
v78 = *v64; /*0x101dbf06*/
if ( v78 > 0x7Fu || a3 < -1 ) /*0x101dbf18*/
return 0; /*0x101dbf18*/
sub_10033570(a1: v6, a2: v78, a3: v61, a4: a3); /*0x101dbf27*/
return 0; /*0x101dbf35*/
case 8: /*0x101dbc55*/
if ( a6 != 5 ) /*0x101dbf39*/
return 0; /*0x101dbf39*/
v79 = *v64; /*0x101dbf3f*/
if ( v79 > 0x7Fu || a3 < -1 ) /*0x101dbf51*/
return 0; /*0x101dbf51*/
sub_10033510(a1: v6, a2: v79, a3: v61, a4: a3); /*0x101dbf60*/
return 0; /*0x101dbf6e*/
case 9: /*0x101dbc55*/
if ( a6 != 5 ) /*0x101dbf72*/
return -1; /*0x101dbf72*/
if ( v61 != *(unsigned __int8 *)(v6 + 31861) ) /*0x101dbf81*/
return 0; /*0x101dbf81*/
v80 = *v64; /*0x101dbf87*/
if ( v80 > 0x3Fu ) /*0x101dbf8c*/
return 0; /*0x101dbf8c*/
sub_101D9A90(a1: v6, a2: a3, a3: v80); /*0x101dbf9c*/
return 0; /*0x101dbfad*/
case 10: /*0x101dbc55*/
case 42: /*0x101dbc55*/
if ( v115 != 2 ) /*0x101dbfb3*/
return 0; /*0x101dbfb3*/
if ( a6 != 5 ) /*0x101dbfbc*/
return -1; /*0x101dbfbc*/
v81 = *v64; /*0x101dbfc2*/
if ( v81 > 0x7Fu ) /*0x101dbfc7*/
return 0; /*0x101dbfc7*/
if ( v62 ) /*0x101dbfd0*/
v65 = v61 + 16; /*0x101dbfd2*/
if ( a3 < -1 ) /*0x101dbfdc*/
return 0; /*0x101dbfdc*/
sub_101D9AF0(a1: v6, a2: v81, a3: v65, a4: a3); /*0x101dbfeb*/
return 0; /*0x101dbff9*/
case 11: /*0x101dbc55*/
case 43: /*0x101dbc55*/
if ( v115 != 2 ) /*0x101dbfff*/
return 0; /*0x101dbfff*/
if ( a6 != 5 ) /*0x101dc008*/
return -1; /*0x101dc008*/
v82 = *v64; /*0x101dc00e*/
if ( v82 > 0x7Fu ) /*0x101dc013*/
return 0; /*0x101dc013*/
if ( v62 ) /*0x101dc01c*/
v65 = v61 + 16; /*0x101dc01e*/
if ( a3 < -1 ) /*0x101dc028*/
return 0; /*0x101dc028*/
sub_101D9B50(a1: v6, a2: v82, a3: v65, a4: a3); /*0x101dc037*/
return 0; /*0x101dc045*/
case 12: /*0x101dbc55*/
case 44: /*0x101dbc55*/
if ( v115 != 2 ) /*0x101dc04b*/
return 0; /*0x101dc04b*/
if ( a6 != 5 ) /*0x101dc054*/
return -1; /*0x101dc054*/
v83 = *v64; /*0x101dc05a*/
if ( v83 > 0x7Fu ) /*0x101dc05f*/
return 0; /*0x101dc05f*/
if ( v62 ) /*0x101dc068*/
v65 = v61 + 16; /*0x101dc06a*/
if ( a3 < -1 ) /*0x101dc074*/
return 0; /*0x101dc074*/
sub_101D9BB0(a1: v6, a2: v83, a3: v65, a4: a3); /*0x101dc083*/
return 0; /*0x101dc091*/
default:
return 0;
}
return result; /*0x101dbcf5*/
case 0xF2:
v84 = (unsigned __int8)*v50; /*0x101dc092*/
v85 = v50 + 1; /*0x101dc095*/
if ( v84 != 7 || *(_BYTE *)(v6 + 16) == 1 || a3 != -4 ) /*0x101dc0ae*/
return 0; /*0x101dc0ae*/
if ( a4 != 0 ) /*0x101dc0b6*/
return -1; /*0x101dc0b6*/
if ( v8 == 1 ) /*0x101dc0bf*/
{
if ( a6 == 20 ) /*0x101dc0c8*/
{
for ( i = 0; i < 0x10; i += 4 ) /*0x101dc0ce*/
{
if ( (*v85 & 0xC0) == 0 ) /*0x101dc0d5*/
{
*(_BYTE *)(i + v6 + 31895) = *v85 & 1; /*0x101dc0da*/
*(_BYTE *)(i + v6 + 31911) = *v85 & 1; /*0x101dc0e6*/
*(_BYTE *)(i + v6 + 31927) = (*v85 & 2) != 0; /*0x101dc0f4*/
*(_BYTE *)(i + v6 + 31943) = (*v85 & 2) != 0; /*0x101dc102*/
*(_BYTE *)(i + v6 + 31863) = (*v85 >> 2) & 3; /*0x101dc111*/
}
v87 = v85[1]; /*0x101dc118*/
v88 = v85 + 1; /*0x101dc11b*/
if ( (v87 & 0xC0) == 0 ) /*0x101dc11f*/
{
*(_BYTE *)(i + v6 + 31896) = v87 & 1; /*0x101dc124*/
*(_BYTE *)(i + v6 + 31912) = *v88 & 1; /*0x101dc130*/
*(_BYTE *)(i + v6 + 31928) = (*v88 & 2) != 0; /*0x101dc13e*/
*(_BYTE *)(i + v6 + 31944) = (*v88 & 2) != 0; /*0x101dc14c*/
*(_BYTE *)(i + v6 + 31864) = (*v88 >> 2) & 3; /*0x101dc15b*/
}
v89 = v88[1]; /*0x101dc162*/
v90 = v88 + 1; /*0x101dc165*/
if ( (v89 & 0xC0) == 0 ) /*0x101dc169*/
{
*(_BYTE *)(i + v6 + 31897) = v89 & 1; /*0x101dc16e*/
*(_BYTE *)(i + v6 + 31913) = *v90 & 1; /*0x101dc17a*/
*(_BYTE *)(i + v6 + 31929) = (*v90 & 2) != 0; /*0x101dc188*/
*(_BYTE *)(i + v6 + 31945) = (*v90 & 2) != 0; /*0x101dc196*/
*(_BYTE *)(i + v6 + 31865) = (*v90 >> 2) & 3; /*0x101dc1a5*/
}
v91 = v90[1]; /*0x101dc1ac*/
v92 = v90 + 1; /*0x101dc1af*/
if ( (v91 & 0xC0) == 0 ) /*0x101dc1b3*/
{
*(_BYTE *)(i + v6 + 31898) = v91 & 1; /*0x101dc1b8*/
*(_BYTE *)(i + v6 + 31914) = *v92 & 1; /*0x101dc1c4*/
*(_BYTE *)(i + v6 + 31930) = (*v92 & 2) != 0; /*0x101dc1d2*/
*(_BYTE *)(i + v6 + 31946) = (*v92 & 2) != 0; /*0x101dc1e0*/
*(_BYTE *)(i + v6 + 31866) = (*v92 >> 2) & 3; /*0x101dc1ef*/
}
v85 = v92 + 1; /*0x101dc1f9*/
}
v93 = 0; /*0x101dc203*/
v94 = (_BYTE *)(v6 + 31864); /*0x101dc205*/
for ( j = 4; j != 0; --j ) /*0x101dc20b*/
{
if ( (*(v94 - 1) & 3) != 1 ) /*0x101dc219*/
v93 = 1; /*0x101dc21b*/
if ( (*v94 & 3) != 1 ) /*0x101dc228*/
v93 = 1; /*0x101dc22a*/
if ( (v94[1] & 3) != 1 ) /*0x101dc238*/
v93 = 1; /*0x101dc23a*/
if ( (v94[2] & 3) != 1 ) /*0x101dc248*/
v93 = 1; /*0x101dc24a*/
v94 += 4; /*0x101dc24f*/
}
if ( v93 != 1 ) /*0x101dc258*/
{
*(_DWORD *)(v6 + 31879) = 16843009; /*0x101dc269*/
*(_DWORD *)(v6 + 31883) = 16843009; /*0x101dc26c*/
*(_DWORD *)(v6 + 31887) = 16843009; /*0x101dc270*/
*(_DWORD *)(v6 + 31891) = 16843009; /*0x101dc274*/
return 0; /*0x101dc27d*/
}
}
return 0; /*0x101dc258*/
}
if ( a6 != 36 ) /*0x101dc28a*/
return 0; /*0x101dc28a*/
for ( k = 0; k < 0x20; k += 4 ) /*0x101dc290*/
{
if ( (*v85 & 0xC0) == 0 ) /*0x101dc297*/
{
*(_BYTE *)(k + v6 + 31895) = *v85 & 7; /*0x101dc29c*/
*(_BYTE *)(k + v6 + 31927) = (*v85 & 8) != 0; /*0x101dc2ab*/
*(_BYTE *)(k + v6 + 31863) = (*v85 >> 4) & 3; /*0x101dc2ba*/
}
v97 = v85[1]; /*0x101dc2c1*/
v98 = v85 + 1; /*0x101dc2c4*/
if ( (v97 & 0xC0) == 0 ) /*0x101dc2c8*/
{
*(_BYTE *)(k + v6 + 31896) = v97 & 7; /*0x101dc2cd*/
*(_BYTE *)(k + v6 + 31928) = (*v98 & 8) != 0; /*0x101dc2dc*/
*(_BYTE *)(k + v6 + 31864) = (*v98 >> 4) & 3; /*0x101dc2eb*/
}
v99 = v98[1]; /*0x101dc2f2*/
v100 = v98 + 1; /*0x101dc2f5*/
if ( (v99 & 0xC0) == 0 ) /*0x101dc2f9*/
{
*(_BYTE *)(k + v6 + 31897) = v99 & 7; /*0x101dc2fe*/
*(_BYTE *)(k + v6 + 31929) = (*v100 & 8) != 0; /*0x101dc30d*/
*(_BYTE *)(k + v6 + 31865) = (*v100 >> 4) & 3; /*0x101dc31c*/
}
v101 = v100[1]; /*0x101dc323*/
v102 = v100 + 1; /*0x101dc326*/
if ( (v101 & 0xC0) == 0 ) /*0x101dc32a*/
{
*(_BYTE *)(k + v6 + 31898) = v101 & 7; /*0x101dc32f*/
*(_BYTE *)(k + v6 + 31930) = (*v102 & 8) != 0; /*0x101dc33e*/
*(_BYTE *)(k + v6 + 31866) = (*v102 >> 4) & 3; /*0x101dc34d*/
}
v85 = v102 + 1; /*0x101dc357*/
}
return 0; /*0x101dc36a*/
case 0xF3:
v103 = (unsigned __int8)*v50; /*0x101dc36b*/
v104 = v50 + 1; /*0x101dc36e*/
switch ( v103 ) /*0x101dc379*/
{
case 1: /*0x101dc379*/
if ( v8 != 1 || *(_BYTE *)(v6 + 16) == 1 || a3 != -4 ) /*0x101dc397*/
return 0; /*0x101dc397*/
if ( a4 != 0 ) /*0x101dc39f*/
return -1; /*0x101dc39f*/
v105 = *v104; /*0x101dc3a5*/
if ( v105 > 2u ) /*0x101dc3aa*/
return -1; /*0x101dc3aa*/
*(_BYTE *)(v6 + 31855) = v105; /*0x101dc3b2*/
return 0; /*0x101dc3bf*/
case 2: /*0x101dc379*/
if ( a3 < 0 ) /*0x101dc3c6*/
return 0; /*0x101dc3c6*/
if ( a4 != 0 ) /*0x101dc3ce*/
return -1; /*0x101dc3ce*/
v106 = *v104; /*0x101dc3d4*/
if ( v106 > 0xFu ) /*0x101dc3d9*/
return -1; /*0x101dc3d9*/
sub_101D9080(a1: v6, a2: a3, a3: v106); /*0x101dc3e7*/
return 0; /*0x101dc3f8*/
case 3: /*0x101dc379*/
if ( a3 != -4 || *(_BYTE *)(v6 + 32058) == 1 ) /*0x101dc40b*/
return 0; /*0x101dc40b*/
if ( a4 != 0 ) /*0x101dc413*/
return -1; /*0x101dc413*/
v107 = *v104; /*0x101dc419*/
if ( v107 > 0x60u ) /*0x101dc41e*/
return -1; /*0x101dc41e*/
*(_BYTE *)(v6 + 7) = byte_10663A88[v107]; /*0x101dc42f*/
result = 0; /*0x101dc433*/
break; /*0x101dc439*/
case 4: /*0x101dc379*/
if ( v8 != 1 || *(_BYTE *)(v6 + 16) == 1 || a3 != -4 ) /*0x101dc451*/
return 0; /*0x101dc451*/
if ( a4 != 0 ) /*0x101dc459*/
return -1; /*0x101dc459*/
v108 = *v104; /*0x101dc45f*/
if ( v108 > 2u ) /*0x101dc464*/
return -1; /*0x101dc464*/
if ( v116 == 4 ) /*0x101dc46f*/
return 0; /*0x101dc46f*/
*(_BYTE *)(v6 + 31854) = v108; /*0x101dc477*/
result = 0; /*0x101dc47e*/
break; /*0x101dc484*/
case 5: /*0x101dc379*/
if ( v8 != 1 || *(_BYTE *)(v6 + 16) == 1 || a3 != -4 ) /*0x101dc4a2*/
return 0; /*0x101dc4a2*/
if ( a4 != 0 ) /*0x101dc4aa*/
return -1; /*0x101dc4aa*/
v109 = *v104 & 0xF; /*0x101dc4b5*/
v110 = *v104 & 0xF0; /*0x101dc4c0*/
if ( v109 > 6 || v110 != 0 && v110 != 128 ) /*0x101dc4d2*/
return -1; /*0x101dc4d2*/
sub_101D9020(a1: v6, a2: -4); /*0x101dc4da*/
sub_101D8B50(a1: v109, a2: (unsigned __int8)v110, a3: v111); /*0x101dc4e4*/
return 0; /*0x101dc4f2*/
case 7: /*0x101dc379*/
if ( v8 != 1 || a3 != -4 ) /*0x101dc501*/
return 0; /*0x101dc501*/
if ( a4 != 0 ) /*0x101dc509*/
return -1; /*0x101dc509*/
if ( a6 != 5 ) /*0x101dc512*/
return 0; /*0x101dc512*/
v112 = *v104; /*0x101dc518*/
if ( v112 > 0xFu ) /*0x101dc51d*/
return 0; /*0x101dc51d*/
*(_BYTE *)(v6 + 31858) = v112; /*0x101dc525*/
result = 0; /*0x101dc52c*/
break; /*0x101dc532*/
case 9: /*0x101dc379*/
if ( a3 != -4 ) /*0x101dc538*/
return 0; /*0x101dc538*/
if ( a4 != 0 ) /*0x101dc540*/
return -1; /*0x101dc540*/
if ( a6 != 5 ) /*0x101dc549*/
return 0; /*0x101dc549*/
v113 = *v104; /*0x101dc54b*/
if ( v113 > 0xFu ) /*0x101dc550*/
return 0; /*0x101dc550*/
*(_BYTE *)(v6 + 31861) = v113; /*0x101dc554*/
result = 0; /*0x101dc55b*/
break; /*0x101dc561*/
case 10: /*0x101dc379*/
if ( a3 != -4 ) /*0x101dc567*/
return 0; /*0x101dc567*/
if ( a4 != 0 ) /*0x101dc56b*/
return -1; /*0x101dc56b*/
if ( a6 != 5 || *v104 != 1 ) /*0x101dc579*/
return 0; /*0x101dc579*/
*(_BYTE *)(v6 + 31859) = 1; /*0x101dc57d*/
result = 0; /*0x101dc585*/
break; /*0x101dc58b*/
case 11: /*0x101dc379*/
if ( v8 != 2 || a3 < -2 ) /*0x101dc598*/
return 0; /*0x101dc598*/
if ( a4 != 0 ) /*0x101dc59c*/
return -1; /*0x101dc59c*/
v114 = *v104; /*0x101dc5a2*/
if ( v114 > 0x7Fu ) /*0x101dc5a7*/
return -1; /*0x101dc5a7*/
sub_101D9EC0(result: a3, a2: v6, a3: v114); /*0x101dc5b2*/
return 0; /*0x101dc5c0*/
default:
return 0;
}
return result; /*0x101dc58b*/
default:
return 0;
}
while ( 1 ) /*0x101db9d0*/
{
v60 = v59 + 18; /*0x101db9d0*/
if ( v59 + 18 > a6 ) /*0x101db9d5*/
break; /*0x101db9d5*/
result = sub_101DA000(a1: v52, a2, a3: 4, a4: 0, a5: 0x12u); /*0x101db9e4*/
if ( result < 0 ) /*0x101db9ee*/
return result; /*0x101db9ee*/
v59 = v60; /*0x101db9f4*/
v52 += 18; /*0x101db9f6*/
if ( v60 >= a6 ) /*0x101db9fb*/
return 0; /*0x101dba06*/
}
return -1; /*0x101db9d5*/
}
}
}
if ( *(_BYTE *)(v6 + 16) == 1 ) /*0x101db32e*/
return 0; /*0x101db32e*/
switch ( a5 ) /*0x101db33d*/
{
case 240: /*0x101db33d*/
if ( *(_BYTE *)(v6 + 31852) != 1 ) /*0x101db7d2*/
return 0; /*0x101db7d2*/
if ( a4 == 0 ) /*0x101db7da*/
{
v46 = a1 + 1; /*0x101db7e2*/
if ( *a1 == 1 && a6 > 9 ) /*0x101db7ee*/
{
while ( (*v46 & 0x1F) == 1 ) /*0x101db800*/
{
v47 = ((unsigned __int8)*v46 >> 5) & 3; /*0x101db80c*/
v48 = v46 + 1; /*0x101db812*/
v49 = a3 == -3; /*0x101db813*/
if ( a3 > -3 ) /*0x101db816*/
{
sub_101D96A0(result: v6, a2: 0, a3: v47, a4: 0); /*0x101db820*/
v7 = a6; /*0x101db829*/
v49 = a3 == -3; /*0x101db830*/
}
if ( v49 ) /*0x101db833*/
{
if ( sub_101DA000(a1: v48, a2, a3: 0, a4: v47, a5: 9u) == -86 ) /*0x101db84c*/
return -86; /*0x101db84c*/
*(_BYTE *)(v47 + v6 + 23) = 1; /*0x101db852*/
}
v7 -= 9; /*0x101db857*/
v46 = v48 + 9; /*0x101db85a*/
a6 = v7; /*0x101db860*/
if ( v7 <= 9 ) /*0x101db864*/
return 0; /*0x101db86f*/
}
}
return 0; /*0x101db800*/
}
return -1; /*0x101db7da*/
case 241: /*0x101db33d*/
if ( *(_BYTE *)(v6 + 31852) != 1 ) /*0x101db74d*/
return 0; /*0x101db74d*/
if ( a4 == 0 ) /*0x101db755*/
{
v41 = a1 + 1; /*0x101db75d*/
if ( *a1 == 1 && a6 > 2 ) /*0x101db76a*/
{
while ( (*v41 & 0x1F) == 1 ) /*0x101db774*/
{
v42 = ((unsigned __int8)*v41 >> 5) & 3; /*0x101db785*/
v43 = v41 + 1; /*0x101db788*/
v44 = v42; /*0x101db789*/
v45 = *v43; /*0x101db78b*/
if ( *v43 > 0x7Fu ) /*0x101db78f*/
break; /*0x101db78f*/
v41 = v43 + 1; /*0x101db795*/
sub_101D99A0(a1: v45 >= 0x40u, a2: v6, a3, a4: v44); /*0x101db7ac*/
a6 -= 2; /*0x101db7bb*/
if ( a6 <= 2 ) /*0x101db7bf*/
return 0; /*0x101db7ca*/
}
}
return 0; /*0x101db78f*/
}
return -1; /*0x101db755*/
case 255: /*0x101db33d*/
v9 = a1 + 1; /*0x101db355*/
if ( *a1 != 17 ) /*0x101db358*/
return 0; /*0x101db358*/
v10 = *v9; /*0x101db35e*/
v11 = v9 + 1; /*0x101db361*/
v12 = v10 - 240; /*0x101db362*/
if ( v12 != 0 ) /*0x101db367*/
{
v13 = v12 - 1; /*0x101db36d*/
if ( v13 != 0 ) /*0x101db36e*/
{
if ( v13 == 1 ) /*0x101db375*/
{
v14 = (unsigned __int8)*v11; /*0x101db37b*/
v15 = v11 + 1; /*0x101db37e*/
switch ( v14 ) /*0x101db389*/
{
case 1: /*0x101db389*/
if ( *(_BYTE *)(v6 + 31852) != 2 ) /*0x101db397*/
return 0; /*0x101db397*/
if ( a4 != 0 ) /*0x101db39f*/
return -1; /*0x101db39f*/
if ( a6 != 4 ) /*0x101db3b1*/
return -1; /*0x101db3b1*/
v17 = *v15; /*0x101db3b7*/
if ( v17 > 0x3Fu || a3 < -1 ) /*0x101db3c7*/
return 0; /*0x101db3c7*/
*(_BYTE *)(v6 + 4) = 2 * v17; /*0x101db3d1*/
result = 0; /*0x101db3d5*/
break; /*0x101db3db*/
case 4: /*0x101db389*/
if ( *(_BYTE *)(v6 + 31852) != 2 || a3 != -4 ) /*0x101db3ee*/
return 0; /*0x101db3ee*/
if ( a4 != 0 || a6 != 5 ) /*0x101db3ff*/
return -1; /*0x101db3ff*/
v18 = *v15; /*0x101db405*/
if ( (*v15 & 0x3F) != 0 ) /*0x101db409*/
return 0; /*0x101db409*/
v19 = v15[1]; /*0x101db40f*/
if ( v19 > 3u ) /*0x101db415*/
return 0; /*0x101db415*/
*(_BYTE *)((unsigned __int8)((v18 >> 6) + 4 * v19) + v6 + 31927) |= 1u; /*0x101db432*/
return 0; /*0x101db440*/
case 5: /*0x101db389*/
if ( *(_BYTE *)(v6 + 31852) != 2 || a3 != -4 ) /*0x101db453*/
return 0; /*0x101db453*/
if ( a4 != 0 || a6 != 5 ) /*0x101db460*/
return -1; /*0x101db460*/
v20 = *v15; /*0x101db462*/
if ( (*v15 & 0x3F) != 0 ) /*0x101db466*/
return 0; /*0x101db466*/
v21 = v15[1]; /*0x101db46c*/
if ( v21 > 3u ) /*0x101db472*/
return 0; /*0x101db472*/
*(_BYTE *)((unsigned __int8)((v20 >> 6) + 4 * v21) + v6 + 31895) |= 1u; /*0x101db48f*/
return 0; /*0x101db49d*/
case 6: /*0x101db389*/
if ( *(_BYTE *)(v6 + 31852) == 2 && a3 == -3 && (a4 != 0 || a6 != 5) ) /*0x101db4bd*/
return -1; /*0x101db4bd*/
return 0; /*0x101db4bd*/
default:
return 0;
}
return result; /*0x101db3db*/
}
return 0; /*0x101dc5c5*/
}
v22 = 4 * a4 + (*v11 >> 6); /*0x101db4da*/
v23 = *v11 & 0x3F; /*0x101db4df*/
v24 = v11 + 1; /*0x101db4e2*/
v25 = v23 - 1; /*0x101db4e3*/
if ( v25 != 0 ) /*0x101db4e4*/
{
v26 = v25 - 1; /*0x101db4ea*/
if ( v26 != 0 ) /*0x101db4eb*/
{
if ( v26 != 30 || *(_BYTE *)(v6 + 31852) != 2 ) /*0x101db501*/
return 0; /*0x101db501*/
if ( a4 == 0 && a6 == 5 ) /*0x101db512*/
{
if ( a3 >= 0 ) /*0x101db51a*/
{
v118 = *v24; /*0x101db526*/
if ( v118 <= 0x3E && *v24 != 0 ) /*0x101db532*/
{
v27 = v24[1]; /*0x101db538*/
if ( v24[1] == 0 ) /*0x101db53e*/
{
LABEL_193:
sub_101D9020(a1: v6, a2: a3); /*0x101dbd55*/
return 0; /*0x101dbd69*/
}
v28 = *v24; /*0x101db54a*/
v29 = v27 + *(_DWORD *)(v6 + 476); /*0x101db54e*/
if ( sub_101D8B90(a1: (_DWORD *)v6, a2: v118, a3: v29, a4: 128) == 0 ) /*0x101db562*/
{
v30 = sub_101D8FD0(a1: *(unsigned __int8 *)(v6 + 2), a2: *(unsigned __int8 *)(v6 + 4), a3: 0); /*0x101db56e*/
v31 = sub_101D8FD0(a1: v30, a2: 127, a3: 0); /*0x101db57b*/
sub_101D9490(result: a3, a2: 0, a3: v6, a4: v118, a5: v31); /*0x101db58c*/
v28 = v118; /*0x101db591*/
}
if ( sub_10032680(a1: v29, a2: 128, a3: v28) != 0 ) /*0x101db5ab*/
{
sub_101D9390(a1: v32, a2: 0, a3: 0, a4: v28); /*0x101db5b6*/
return 0; /*0x101db5c7*/
}
}
}
return 0; /*0x101db5ab*/
}
return -1; /*0x101db512*/
}
if ( *(_BYTE *)(v6 + 31852) != 2 ) /*0x101db5cf*/
return 0; /*0x101db5cf*/
if ( a6 == 5 ) /*0x101db5d8*/
{
v33 = v24[1]; /*0x101db5de*/
if ( v33 <= 0x3Fu ) /*0x101db5e3*/
{
if ( a3 >= 0 ) /*0x101db5ef*/
sub_101D92F0(result: (unsigned __int16)(*v24 + (v33 << 8)), a2: v6, a3, a4: v22); /*0x101db609*/
if ( a3 == -3 ) /*0x101db613*/
{
*(_BYTE *)(v6 + 31857) = 1; /*0x101db61b*/
return 0; /*0x101db629*/
}
}
return 0; /*0x101db613*/
}
}
else
{
if ( *(_BYTE *)(v6 + 31852) != 2 ) /*0x101db631*/
return 0; /*0x101db631*/
if ( a6 == 4 ) /*0x101db63a*/
{
v34 = *v24; /*0x101db640*/
if ( v34 <= 0x7Fu ) /*0x101db645*/
{
sub_101D99A0(a1: v34, a2: v6, a3, a4: v22); /*0x101db656*/
return 0; /*0x101db664*/
}
return 0; /*0x101db645*/
}
}
return -1; /*0x101db3ad*/
}
v35 = (unsigned __int8)*v11; /*0x101db665*/
v36 = v11 + 1; /*0x101db668*/
v37 = v35 - 1; /*0x101db669*/
if ( v37 != 0 ) /*0x101db66a*/
{
if ( v37 != 1 ) /*0x101db66d*/
return 0; /*0x101db66d*/
if ( a4 == 0 ) /*0x101db675*/
{
if ( a3 == -3 && a6 >= 6 && sub_101DA000(a1: v36, a2, a3: 2, a4: 0, a5: a6 - 3) == -86 ) /*0x101db6a4*/
return -86; /*0x101db6b6*/
return 0; /*0x101db6a4*/
}
return -1; /*0x101db4cd*/
}
if ( a4 != 0 ) /*0x101db6b9*/
return -1; /*0x101db6b9*/
if ( a3 != -3 || a6 < 0x14 ) /*0x101db6cd*/
return 0; /*0x101db6cd*/
v38 = a6 - 3; /*0x101db6d3*/
do /*0x101db73a*/
{
v39 = *v36; /*0x101db6e0*/
--v38; /*0x101db6e3*/
++v36; /*0x101db6e4*/
v40 = v39 - 1; /*0x101db6e5*/
if ( v40 != 0 ) /*0x101db6e6*/
{
if ( v40 != 1 ) /*0x101db6e9*/
return -1; /*0x101db6e9*/
if ( v38 >= 0x1A ) /*0x101db6f2*/
{
if ( sub_101DA000(a1: v36, a2, a3: 1, a4: 0, a5: 0x1Au) == -86 ) /*0x101db708*/
return -86; /*0x101db708*/
v36 += 26; /*0x101db70a*/
v38 -= 26; /*0x101db70d*/
}
}
else if ( v38 >= 0x10 ) /*0x101db715*/
{
if ( sub_101DA000(a1: v36, a2, a3: 1, a4: 0, a5: 0x10u) == -86 ) /*0x101db72b*/
return -86; /*0x101db72b*/
v36 += 16; /*0x101db731*/
v38 -= 16; /*0x101db734*/
}
}
while ( v38 > 1 ); /*0x101db73a*/
return 0; /*0x101db3a1*/
default:
return 0; /*0x101db34d*/
}
}

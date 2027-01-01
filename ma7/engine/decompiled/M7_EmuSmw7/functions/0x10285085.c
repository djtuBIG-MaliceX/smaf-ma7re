// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __input
// address: 0x10285085
// end: 0x10285e01
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _input(FILE *Stream, unsigned __int8 *a2, int a3)
{
int v3; // eax
int v4; // ecx
int v5; // esi
int v6; // eax
unsigned __int8 *v7; // esi
int v8; // edi
int v9; // ebx
int v10; // eax
int v11; // ecx
wchar_t *v12; // ebx
unsigned __int8 v13; // al
int v14; // edi
int v15; // esi
int v16; // eax
FILE *v17; // esi
int v18; // ecx
int v19; // eax
signed int v20; // ebx
char *v21; // esi
int v22; // ebx
FILE *v23; // edi
int v24; // eax
int v25; // eax
int v26; // ecx
int v27; // eax
int v28; // eax
int v29; // eax
int v30; // eax
int v31; // eax
int v32; // ecx
int v33; // eax
int v34; // eax
int v35; // eax
bool v36; // zf
unsigned __int8 *v37; // edi
_BYTE *v38; // ebx
void *v39; // esp
unsigned __int8 v40; // dl
unsigned __int8 v41; // al
unsigned int v42; // esi
unsigned __int8 v43; // al
wchar_t *v44; // esi
int v45; // eax
int v46; // eax
int v47; // eax
int v48; // ecx
int v49; // eax
int v50; // ecx
int v51; // eax
int v52; // eax
int v53; // eax
int v54; // ecx
int v55; // eax
int v56; // eax
int v57; // ebx
int v58; // eax
unsigned __int8 *v59; // esi
int v60; // eax
int result; // eax
_QWORD v62[3]; // [esp-20h] [ebp-208h] BYREF
unsigned __int64 v63; // [esp-8h] [ebp-1F0h]
int v64; // [esp+Ch] [ebp-1DCh]
int v65; // [esp+10h] [ebp-1D8h]
int v66; // [esp+14h] [ebp-1D4h]
unsigned __int8 *v67; // [esp+18h] [ebp-1D0h]
wchar_t DstCh; // [esp+1Ch] [ebp-1CCh] BYREF
int v69; // [esp+20h] [ebp-1C8h]
char SrcCh[4]; // [esp+24h] [ebp-1C4h] BYREF
int v71; // [esp+28h] [ebp-1C0h]
void *Block; // [esp+2Ch] [ebp-1BCh]
int v73; // [esp+30h] [ebp-1B8h]
int v74; // [esp+34h] [ebp-1B4h]
wchar_t *v75; // [esp+38h] [ebp-1B0h]
unsigned __int64 v76; // [esp+3Ch] [ebp-1ACh]
char v77; // [esp+47h] [ebp-1A1h]
int v78; // [esp+48h] [ebp-1A0h]
int v79; // [esp+4Ch] [ebp-19Ch]
unsigned __int8 v80; // [esp+50h] [ebp-198h]
char v81; // [esp+51h] [ebp-197h]
char v82; // [esp+52h] [ebp-196h]
char v83; // [esp+53h] [ebp-195h]
int C; // [esp+54h] [ebp-194h]
char v85; // [esp+5Ah] [ebp-18Eh]
char v86; // [esp+5Bh] [ebp-18Dh]
int v87; // [esp+5Ch] [ebp-18Ch]
char v88; // [esp+63h] [ebp-185h]
int v89; // [esp+64h] [ebp-184h]
char v90; // [esp+6Bh] [ebp-17Dh]
char v91; // [esp+6Ch] [ebp-17Ch] BYREF
char v92; // [esp+6Dh] [ebp-17Bh] BYREF
CPPEH_RECORD ms_exc; // [esp+1D0h] [ebp-18h]
unsigned __int8 *v94; // [esp+1F4h] [ebp+Ch]

Block = nullptr; /*0x1028509e*/
v65 = 0; /*0x102850a4*/
v75 = nullptr; /*0x102850aa*/
C = 0; /*0x102850b0*/
v83 = 0; /*0x102850b6*/
v89 = 0; /*0x102850bc*/
v73 = 0; /*0x102850c2*/
do /*0x10285db4*/
{
while ( 1 ) /*0x102850c8*/
{
if ( *a2 == 0 ) /*0x102850cf*/
goto LABEL_271; /*0x102850cf*/
v3 = isspace(C: *a2); /*0x102850d9*/
v4 = HIDWORD(v63); /*0x102850de*/
if ( v3 == 0 ) /*0x102850e1*/
break; /*0x102850e1*/
--v89; /*0x102850e3*/
do /*0x10285102*/
{
++v89; /*0x102850e9*/
v5 = _inc(a1: v4, a2: Stream); /*0x102850f7*/
v6 = isspace(C: v5); /*0x102850fa*/
v4 = HIDWORD(v63); /*0x102850ff*/
}
while ( v6 != 0 ); /*0x10285102*/
if ( v5 != -1 ) /*0x10285107*/
ungetc(Character: v5, Stream); /*0x1028510d*/
do /*0x10285126*/
++a2; /*0x10285114*/
while ( isspace(C: *a2) != 0 ); /*0x10285126*/
}
v7 = a2; /*0x1028512a*/
if ( *a2 != 37 ) /*0x10285130*/
{
++v89; /*0x10285d24*/
v57 = _inc(a1: SHIDWORD(v63), a2: Stream); /*0x10285d32*/
C = v57; /*0x10285d34*/
v58 = *a2; /*0x10285d3a*/
v59 = ++a2; /*0x10285d3d*/
if ( v58 == v57 ) /*0x10285d43*/
{
if ( (off_107991FC[(unsigned __int8)v57] & 0x8000u) == 0 ) /*0x10285d53*/
continue; /*0x10285d53*/
++v89; /*0x10285d55*/
v60 = _inc(a1: (int)off_107991FC, a2: Stream); /*0x10285d5e*/
a2 = v59 + 1; /*0x10285d67*/
if ( *v59 == v60 ) /*0x10285d6c*/
{
--v89; /*0x10285d95*/
continue; /*0x10285d95*/
}
if ( v60 != -1 ) /*0x10285d71*/
ungetc(Character: v60, Stream); /*0x10285d77*/
}
v36 = v57 == -1; /*0x10285d7e*/
goto LABEL_265; /*0x10285d7e*/
}
v8 = 0; /*0x10285136*/
v78 = 0; /*0x10285138*/
v80 = 0; /*0x1028513e*/
v79 = 0; /*0x10285145*/
v74 = 0; /*0x1028514b*/
v87 = 0; /*0x10285151*/
v77 = 0; /*0x10285157*/
v81 = 0; /*0x1028515e*/
v85 = 0; /*0x10285165*/
v90 = 0; /*0x1028516c*/
v82 = 0; /*0x10285173*/
v88 = 0; /*0x1028517a*/
v86 = 1; /*0x10285181*/
v69 = 0; /*0x10285188*/
do /*0x10285278*/
{
v9 = *++v7; /*0x1028518f*/
v10 = isdigit(C: (unsigned __int8)v9); /*0x10285196*/
v11 = HIDWORD(v63); /*0x1028519b*/
if ( v10 != 0 ) /*0x1028519e*/
{
++v74; /*0x102851a0*/
v8 = v9 + 10 * v8 - 48; /*0x102851a9*/
continue; /*0x102851ad*/
}
if ( v9 > 78 ) /*0x102851b5*/
{
if ( v9 == 104 ) /*0x10285243*/
{
--v86; /*0x10285265*/
--v88; /*0x1028526b*/
}
else
{
if ( v9 == 108 ) /*0x10285248*/
{
++v86; /*0x10285257*/
}
else if ( v9 != 119 ) /*0x1028524d*/
{
goto LABEL_37; /*0x1028524d*/
}
++v88; /*0x1028525d*/
}
}
else
{
switch ( v9 ) /*0x102851bb*/
{
case '*': /*0x102851bb*/
++v85; /*0x10285238*/
break; /*0x1028523e*/
case 'F': /*0x102851bb*/
case 'N': /*0x102851bb*/
break; /*0x102851c9*/
case 'I': /*0x102851bb*/
LOBYTE(v11) = v7[1]; /*0x102851e4*/
if ( (_BYTE)v11 == 54 && v7[2] == 52 ) /*0x102851f2*/
{
v7 += 2; /*0x102851f4*/
++v69; /*0x102851f6*/
v76 = 0; /*0x102851fc*/
break; /*0x1028520a*/
}
if ( (_BYTE)v11 == 51 && v7[2] == 50 ) /*0x10285217*/
{
v7 += 2; /*0x10285219*/
break; /*0x1028521b*/
}
if ( (_BYTE)v11 != 100 && (_BYTE)v11 != 105 && (_BYTE)v11 != 111 && (_BYTE)v11 != 120 && (_BYTE)v11 != 88 ) /*0x10285234*/
goto LABEL_37; /*0x10285234*/
break;
case 'L': /*0x102851bb*/
++v86; /*0x102851d9*/
break; /*0x102851df*/
default:
LABEL_37:
++v90; /*0x1028524f*/
break; /*0x10285255*/
}
}
}
while ( v90 == 0 ); /*0x10285278*/
v87 = v8; /*0x1028527e*/
v94 = v7; /*0x10285284*/
if ( v85 != 0 ) /*0x1028528e*/
{
v12 = v75; /*0x102852aa*/
}
else
{
v64 = a3; /*0x10285293*/
a3 += 4; /*0x1028529c*/
v12 = *(wchar_t **)(a3 - 4); /*0x1028529f*/
v75 = v12; /*0x102852a2*/
}
v90 = 0; /*0x102852b0*/
if ( v88 == 0 ) /*0x102852be*/
{
v13 = *v7; /*0x102852c0*/
if ( *v7 == 83 || (v88 = -1, v13 == 67) ) /*0x102852cf*/
v88 = 1; /*0x102852d1*/
}
v14 = *v7 | 0x20; /*0x102852db*/
v71 = v14; /*0x102852de*/
if ( v14 == 110 ) /*0x102852e7*/
{
LABEL_54:
v17 = Stream; /*0x1028531c*/
}
else
{
if ( v14 != 99 && v14 != 123 ) /*0x102852f5*/
{
do /*0x10285314*/
{
++v89; /*0x102852fb*/
v15 = _inc(a1: v11, a2: Stream); /*0x10285309*/
v16 = isspace(C: v15); /*0x1028530c*/
v11 = HIDWORD(v63); /*0x10285311*/
}
while ( v16 != 0 ); /*0x10285314*/
C = v15; /*0x10285316*/
goto LABEL_54; /*0x10285316*/
}
++v89; /*0x10285388*/
v17 = Stream; /*0x1028538e*/
C = _inc(a1: v11, a2: Stream); /*0x10285398*/
}
v18 = v74; /*0x1028531f*/
if ( v74 != 0 && v87 == 0 ) /*0x10285330*/
goto LABEL_116; /*0x10285330*/
if ( v14 > 111 ) /*0x10285339*/
{
switch ( v14 ) /*0x102855fd*/
{
case 'p': /*0x102855fd*/
v86 = 1; /*0x10285a12*/
break;
case 's': /*0x102855fd*/
LABEL_108:
if ( v88 > 0 ) /*0x102855e6*/
v82 = 1; /*0x102855ec*/
goto LABEL_144; /*0x102855f3*/
case 'u': /*0x102855fd*/
break;
case 'x': /*0x102855fd*/
LABEL_69:
v20 = C; /*0x102853a6*/
if ( C == 45 ) /*0x102853af*/
{
v81 = 1; /*0x102853b5*/
}
else if ( C != 43 ) /*0x102858ca*/
{
LABEL_167:
if ( v20 != 48 ) /*0x102858f9*/
{
LABEL_203:
if ( v69 != 0 ) /*0x10285a63*/
{
if ( v90 == 0 ) /*0x10285a70*/
{
while ( v14 != 120 && v14 != 112 ) /*0x10285a7e*/
{
v49 = isdigit(C: v20); /*0x10285a81*/
v50 = HIDWORD(v63); /*0x10285a86*/
if ( v49 == 0 ) /*0x10285a89*/
goto LABEL_215; /*0x10285a89*/
if ( v14 == 111 ) /*0x10285a92*/
{
if ( v20 >= 56 ) /*0x10285a97*/
goto LABEL_215; /*0x10285a97*/
v50 = v76 >> 29; /*0x10285aa9*/
v76 *= 8LL; /*0x10285ab6*/
}
else
{
v63 = 10; /*0x10285ac0*/
v62[2] = v76; /*0x10285ac8*/
v76 *= 10LL; /*0x10285ad3*/
}
LABEL_216:
if ( v90 != 0 ) /*0x10285b2b*/
{
--v89; /*0x10285b6e*/
if ( v20 != -1 ) /*0x10285b77*/
ungetc(Character: v20, Stream: v17); /*0x10285b7b*/
}
else
{
++v79; /*0x10285b2d*/
v76 += v20 - 48; /*0x10285b37*/
if ( v74 == 0 || (--v87, v87 != 0) ) /*0x10285b52*/
{
++v89; /*0x10285b5d*/
v20 = _inc(a1: v50, a2: v17); /*0x10285b6a*/
}
else
{
v90 = 1; /*0x10285b54*/
}
}
if ( v90 != 0 ) /*0x10285b89*/
{
C = v20; /*0x10285b8f*/
goto LABEL_225; /*0x10285b8f*/
}
}
v51 = isxdigit(C: v20); /*0x10285ae2*/
v50 = HIDWORD(v63); /*0x10285ae7*/
if ( v51 != 0 ) /*0x10285aea*/
{
v76 *= 16LL; /*0x10285b05*/
v52 = isdigit(C: v20); /*0x10285b0c*/
v50 = HIDWORD(v63); /*0x10285b11*/
if ( v52 == 0 ) /*0x10285b14*/
v20 = (v20 & 0xFFFFFFDF) - 7; /*0x10285b19*/
goto LABEL_216; /*0x10285b1c*/
}
LABEL_215:
++v90; /*0x10285b1e*/
goto LABEL_216; /*0x10285b1e*/
}
LABEL_225:
if ( v81 != 0 ) /*0x10285b9c*/
v76 = -(__int64)v76; /*0x10285bbb*/
LABEL_250:
if ( v79 != 0 ) /*0x10285ccc*/
{
if ( v85 != 0 ) /*0x10285cd9*/
goto LABEL_258; /*0x10285cd9*/
++v73; /*0x10285cdb*/
v12 = v75; /*0x10285ce1*/
v19 = v78; /*0x10285ce7*/
goto LABEL_253; /*0x10285ce7*/
}
goto LABEL_271; /*0x10285ccc*/
}
if ( v90 != 0 ) /*0x10285bcd*/
{
LABEL_248:
if ( v81 != 0 ) /*0x10285cb1*/
v78 = -v78; /*0x10285cb3*/
goto LABEL_250; /*0x10285cb3*/
}
while ( v14 != 120 && v14 != 112 ) /*0x10285bdb*/
{
v53 = isdigit(C: v20); /*0x10285bde*/
v54 = HIDWORD(v63); /*0x10285be3*/
if ( v53 == 0 ) /*0x10285be6*/
goto LABEL_238; /*0x10285be6*/
if ( v14 == 111 ) /*0x10285beb*/
{
if ( v20 >= 56 ) /*0x10285bf0*/
goto LABEL_238; /*0x10285bf0*/
v78 *= 8; /*0x10285bf2*/
}
else
{
v78 *= 10; /*0x10285c06*/
}
LABEL_239:
if ( v90 != 0 ) /*0x10285c40*/
{
--v89; /*0x10285c83*/
if ( v20 != -1 ) /*0x10285c8c*/
ungetc(Character: v20, Stream: v17); /*0x10285c90*/
}
else
{
++v79; /*0x10285c42*/
v78 = v78 + v20 - 48; /*0x10285c52*/
if ( v74 == 0 || (--v87, v87 != 0) ) /*0x10285c67*/
{
++v89; /*0x10285c72*/
v20 = _inc(a1: v54, a2: v17); /*0x10285c7f*/
}
else
{
v90 = 1; /*0x10285c69*/
}
}
if ( v90 != 0 ) /*0x10285c9e*/
{
C = v20; /*0x10285ca4*/
goto LABEL_248; /*0x10285ca4*/
}
}
v55 = isxdigit(C: v20); /*0x10285c0f*/
v54 = HIDWORD(v63); /*0x10285c14*/
if ( v55 != 0 ) /*0x10285c17*/
{
v78 *= 16; /*0x10285c19*/
v56 = isdigit(C: v20); /*0x10285c21*/
v54 = HIDWORD(v63); /*0x10285c26*/
if ( v56 == 0 ) /*0x10285c29*/
v20 = (v20 & 0xFFFFFFDF) - 7; /*0x10285c2e*/
goto LABEL_239; /*0x10285c31*/
}
LABEL_238:
++v90; /*0x10285c33*/
goto LABEL_239; /*0x10285c33*/
}
++v89; /*0x102858ff*/
v47 = _inc(a1: v18, a2: v17); /*0x10285907*/
v20 = v47; /*0x1028590c*/
C = v47; /*0x1028590e*/
if ( (_BYTE)v47 == 120 || (_BYTE)v47 == 88 ) /*0x1028591c*/
{
++v89; /*0x10285968*/
v20 = _inc(a1: v48, a2: v17); /*0x10285975*/
C = v20; /*0x10285977*/
if ( v74 != 0 ) /*0x10285984*/
{
v87 -= 2; /*0x10285986*/
if ( v87 < 1 ) /*0x10285994*/
++v90; /*0x10285996*/
}
HIDWORD(v63) = 120; /*0x1028599c*/
goto LABEL_175; /*0x1028599e*/
}
v79 = 1; /*0x1028591e*/
if ( v14 != 120 ) /*0x1028592b*/
{
if ( v74 != 0 && --v87 == 0 ) /*0x1028593c*/
++v90; /*0x1028593e*/
HIDWORD(v63) = 111; /*0x10285944*/
LABEL_175:
v14 = HIDWORD(v63); /*0x10285946*/
goto LABEL_203; /*0x10285947*/
}
--v89; /*0x1028594c*/
if ( v47 != -1 ) /*0x10285955*/
ungetc(Character: v47, Stream: v17); /*0x10285959*/
v20 = 48; /*0x10285962*/
LABEL_202:
C = v20; /*0x10285a56*/
goto LABEL_203; /*0x10285a56*/
}
if ( --v87 != 0 || v74 == 0 ) /*0x102858d6*/
{
++v89; /*0x102858e1*/
v20 = _inc(a1: v74, a2: v17); /*0x102858ee*/
C = v20; /*0x102858f0*/
}
else
{
v90 = 1; /*0x102858d8*/
}
goto LABEL_167; /*0x102858df*/
case '{': /*0x102855fd*/
if ( v88 > 0 ) /*0x10285660*/
v82 = 1; /*0x10285662*/
v37 = v94 + 1; /*0x1028566c*/
v94 = v37; /*0x1028566d*/
v67 = v37; /*0x10285670*/
if ( *v37 == 94 ) /*0x10285679*/
{
v67 = ++v37; /*0x1028567c*/
v77 = -1; /*0x10285682*/
}
v38 = Block; /*0x10285689*/
if ( Block == nullptr ) /*0x10285691*/
{
v39 = alloca(32); /*0x10285699*/
ms_exc.old_esp = (DWORD)v62; /*0x1028569e*/
v38 = v62; /*0x102856a1*/
Block = v62; /*0x102856a3*/
ms_exc.registration.TryLevel = 0xFFFFFFFF; /*0x102856a9*/
}
memset(a1: v38, Val: 0, Size: 0x20u); /*0x102856f5*/
if ( v71 == 123 && *v37 == 93 ) /*0x10285709*/
{
v40 = 93; /*0x1028570b*/
++v37; /*0x1028570d*/
v38[11] = 32; /*0x1028570e*/
goto LABEL_140; /*0x10285712*/
}
LABEL_139:
v40 = v80; /*0x1028577d*/
LABEL_140:
while ( 1 ) /*0x10285783*/
{
v43 = *v37; /*0x10285783*/
if ( *v37 == 93 ) /*0x10285787*/
break; /*0x10285787*/
++v37; /*0x10285714*/
if ( v43 != 45 || v40 == 0 || (LOBYTE(v18) = *v37, *v37 == 93) ) /*0x10285722*/
{
v80 = v43; /*0x10285764*/
v18 = v43 & 7; /*0x10285774*/
v38[v43 >> 3] |= 1 << v18; /*0x1028577b*/
goto LABEL_139; /*0x1028577b*/
}
++v37; /*0x10285724*/
if ( v40 >= (unsigned __int8)v18 ) /*0x10285727*/
{
v41 = v40; /*0x1028572d*/
v40 = v18; /*0x1028572f*/
}
else
{
v41 = v18; /*0x10285729*/
}
if ( v40 <= v41 ) /*0x10285733*/
{
v42 = v40; /*0x10285735*/
v66 = (unsigned __int8)(v41 - v40 + 1); /*0x1028573f*/
do /*0x1028575e*/
{
v18 = v42 & 7; /*0x1028574e*/
v38[v42++ >> 3] |= 1 << v18; /*0x10285755*/
--v66; /*0x10285758*/
}
while ( v66 != 0 ); /*0x1028575e*/
}
v40 = 0; /*0x10285760*/
}
v12 = v75; /*0x10285791*/
if ( v71 == 123 ) /*0x1028579e*/
v94 = v37; /*0x102857a0*/
v14 = v71; /*0x102857a3*/
LABEL_144:
v44 = v12; /*0x102857a9*/
--v89; /*0x102857ab*/
if ( C != -1 ) /*0x102857b8*/
{
ungetc(Character: C, Stream); /*0x102857c3*/
v18 = HIDWORD(v63); /*0x102857c9*/
}
while ( 1 ) /*0x102857d1*/
{
if ( v74 != 0 ) /*0x102857d1*/
{
v45 = v87--; /*0x102857d3*/
if ( v45 == 0 ) /*0x102857e1*/
break; /*0x102857e1*/
}
++v89; /*0x102857e7*/
v46 = _inc(a1: v18, a2: Stream); /*0x102857f0*/
C = v46; /*0x102857f5*/
if ( v46 == -1 ) /*0x102857fe*/
goto LABEL_186; /*0x102857fe*/
if ( v14 != 99 && (v14 != 115 || v46 >= 9 && v46 <= 13 || v46 == 32) ) /*0x1028581b*/
{
if ( v14 != 123 || (v18 = v77 ^ *((char *)Block + (v46 >> 3)), ((1 << (v46 & 7)) & v18) == 0) ) /*0x1028584a*/
{
LABEL_186:
--v89; /*0x102859b4*/
if ( v46 != -1 ) /*0x102859bd*/
ungetc(Character: v46, Stream); /*0x102859c3*/
break; /*0x102859c3*/
}
v14 = v71; /*0x10285850*/
}
if ( v85 != 0 ) /*0x1028585d*/
{
v44 = (wchar_t *)((char *)v44 + 1); /*0x102859ae*/
}
else
{
if ( v82 != 0 ) /*0x1028586a*/
{
SrcCh[0] = v46; /*0x10285870*/
if ( (off_107991FC[(unsigned __int8)v46] & 0x8000u) != 0 ) /*0x10285884*/
{
++v89; /*0x10285886*/
SrcCh[1] = _inc(a1: (int)off_107991FC, a2: Stream); /*0x10285894*/
}
mbtowc(&DstCh, SrcCh, SrcSizeInBytes: SrcSizeInBytes); /*0x102858ae*/
*v12++ = DstCh; /*0x102858bd*/
}
else
{
*(_BYTE *)v12 = v46; /*0x102859a0*/
v12 = (wchar_t *)((char *)v12 + 1); /*0x102859a2*/
}
v75 = v12; /*0x102859a3*/
}
}
if ( v44 != v12 ) /*0x102859cc*/
{
if ( v85 == 0 ) /*0x102859d9*/
{
++v73; /*0x102859df*/
if ( v71 != 99 ) /*0x102859ec*/
{
if ( v82 != 0 ) /*0x102859ff*/
*v75 = 0; /*0x10285a01*/
else
*(_BYTE *)v75 = 0; /*0x10285a0a*/
}
}
goto LABEL_258; /*0x10285a05*/
}
goto LABEL_271; /*0x102859cc*/
default:
LABEL_115:
if ( *v94 == C ) /*0x1028562a*/
{
--v83; /*0x10285638*/
if ( v85 == 0 ) /*0x10285645*/
a3 = v64; /*0x10285651*/
goto LABEL_258; /*0x10285654*/
}
LABEL_116:
v36 = C == -1; /*0x1028562c*/
LABEL_265:
if ( !v36 ) /*0x10285d81*/
ungetc(Character: C, Stream); /*0x10285d8c*/
goto LABEL_271; /*0x10285d93*/
}
LABEL_195:
v20 = C; /*0x10285a19*/
if ( C == 45 ) /*0x10285a22*/
{
v81 = 1; /*0x10285a24*/
}
else if ( C != 43 ) /*0x10285a30*/
{
goto LABEL_203; /*0x10285a30*/
}
if ( --v87 == 0 && v74 != 0 ) /*0x10285a3c*/
{
v90 = 1; /*0x10285a3e*/
goto LABEL_203; /*0x10285a45*/
}
++v89; /*0x10285a47*/
v20 = _inc(a1: v74, a2: v17); /*0x10285a54*/
goto LABEL_202; /*0x10285a54*/
}
switch ( v14 ) /*0x1028533f*/
{
case 'd': /*0x1028533f*/
case 'o': /*0x1028533f*/
goto LABEL_195; /*0x1028533f*/
case 'c': /*0x1028533f*/
if ( v74 == 0 ) /*0x102855cd*/
{
v74 = 1; /*0x102855cf*/
++v87; /*0x102855d9*/
}
goto LABEL_108; /*0x102855d9*/
default:
break; /*0x10285357*/
}
if ( v14 <= 100 ) /*0x10285357*/
goto LABEL_115; /*0x10285357*/
if ( v14 <= 103 ) /*0x10285360*/
{
v21 = &v91; /*0x102853c1*/
v22 = C; /*0x102853c7*/
if ( C == 45 ) /*0x102853d0*/
{
v91 = 45; /*0x102853d2*/
v21 = &v92; /*0x102853d8*/
goto LABEL_74; /*0x102853de*/
}
if ( C == 43 ) /*0x102853e3*/
{
LABEL_74:
--v87; /*0x102853e5*/
++v89; /*0x102853eb*/
v23 = Stream; /*0x102853f1*/
v22 = _inc(a1: v74, a2: Stream); /*0x102853fb*/
C = v22; /*0x102853fd*/
}
else
{
v23 = Stream; /*0x10285405*/
}
if ( v74 == 0 || v87 > 349 ) /*0x1028541b*/
v87 = 349; /*0x1028541d*/
while ( 1 ) /*0x10285458*/
{
v25 = isdigit(C: v22); /*0x10285458*/
v26 = HIDWORD(v63); /*0x1028545d*/
if ( v25 == 0 ) /*0x10285460*/
break; /*0x10285460*/
v24 = v87--; /*0x10285429*/
if ( v24 == 0 ) /*0x10285437*/
break; /*0x10285437*/
++v79; /*0x10285439*/
*v21++ = v22; /*0x1028543f*/
++v89; /*0x10285442*/
v22 = _inc(a1: v26, a2: v23); /*0x1028544f*/
C = v22; /*0x10285451*/
}
if ( byte_107991F4 == (_BYTE)v22 ) /*0x10285468*/
{
v27 = v87--; /*0x1028546a*/
if ( v27 != 0 ) /*0x10285478*/
{
++v89; /*0x1028547a*/
v22 = _inc(a1: SHIDWORD(v63), a2: v23); /*0x10285487*/
*v21++ = byte_107991F4; /*0x1028548e*/
while ( 1 ) /*0x102854bc*/
{
C = v22; /*0x102854bc*/
v29 = isdigit(C: v22); /*0x102854c2*/
v26 = HIDWORD(v63); /*0x102854c7*/
if ( v29 == 0 ) /*0x102854ca*/
break; /*0x102854ca*/
v28 = v87--; /*0x10285493*/
if ( v28 == 0 ) /*0x102854a1*/
break; /*0x102854a1*/
++v79; /*0x102854a3*/
*v21++ = v22; /*0x102854a9*/
++v89; /*0x102854ac*/
v22 = _inc(a1: v26, a2: v23); /*0x102854b9*/
}
}
}
if ( v79 != 0 && (v22 == 101 || v22 == 69) ) /*0x102854e1*/
{
v30 = v87--; /*0x102854e7*/
if ( v30 != 0 ) /*0x102854f5*/
{
*v21++ = 101; /*0x102854f7*/
++v89; /*0x102854fb*/
v31 = _inc(a1: v26, a2: v23); /*0x10285503*/
v22 = v31; /*0x10285508*/
C = v31; /*0x1028550a*/
if ( v31 == 45 ) /*0x10285513*/
{
*v21++ = 45; /*0x10285515*/
goto LABEL_95; /*0x10285518*/
}
if ( v31 == 43 ) /*0x1028551d*/
{
LABEL_95:
v33 = v87--; /*0x1028551f*/
if ( v33 == 0 ) /*0x1028552d*/
{
v87 = 0; /*0x1028552f*/
goto LABEL_100; /*0x10285535*/
}
goto LABEL_99; /*0x1028552d*/
}
LABEL_100:
while ( 1 ) /*0x10285566*/
{
v35 = isdigit(C: v22); /*0x10285566*/
v32 = HIDWORD(v63); /*0x1028556b*/
if ( v35 == 0 ) /*0x1028556e*/
break; /*0x1028556e*/
v34 = v87--; /*0x10285537*/
if ( v34 == 0 ) /*0x10285545*/
break; /*0x10285545*/
++v79; /*0x10285547*/
*v21++ = v22; /*0x1028554d*/
LABEL_99:
++v89; /*0x10285550*/
v22 = _inc(a1: v32, a2: v23); /*0x1028555d*/
C = v22; /*0x1028555f*/
}
}
}
--v89; /*0x10285570*/
if ( v22 != -1 ) /*0x10285579*/
ungetc(Character: v22, Stream: v23); /*0x1028557d*/
if ( v79 != 0 ) /*0x1028558b*/
{
if ( v85 == 0 ) /*0x10285598*/
{
++v73; /*0x1028559e*/
*v21 = 0; /*0x102855a4*/
v63 = __PAIR64__(&v91, (unsigned int)v75); /*0x102855ae*/
HIDWORD(v62[2]) = v86 - 1; /*0x102855bc*/
off_107990C8[0](); /*0x102855bd*/
}
goto LABEL_258; /*0x10285598*/
}
break; /*0x1028558b*/
}
if ( v14 == 105 ) /*0x10285365*/
{
v14 = 100; /*0x102853a5*/
goto LABEL_69; /*0x102853a5*/
}
if ( v14 != 110 ) /*0x1028536a*/
goto LABEL_115; /*0x1028536a*/
v19 = v89; /*0x10285370*/
if ( v85 == 0 ) /*0x1028537d*/
{
LABEL_253:
if ( v69 != 0 ) /*0x10285cf4*/
{
*(_QWORD *)v12 = v76; /*0x10285cfc*/
}
else if ( v86 != 0 ) /*0x10285d10*/
{
*(_DWORD *)v12 = v19; /*0x10285d12*/
}
else
{
*v12 = v19; /*0x10285d16*/
}
}
LABEL_258:
++v83; /*0x10285d19*/
a2 = v94 + 1; /*0x10285d1f*/
}
while ( C != -1 || *a2 == 37 && a2[1] == 110 ); /*0x10285db4*/
LABEL_271:
if ( v65 == 1 ) /*0x10285dc1*/
free(Block); /*0x10285dc9*/
result = v73; /*0x10285dcf*/
if ( C == -1 && v73 == 0 && v83 == 0 ) /*0x10285de8*/
return -1; /*0x10285dea*/
return result; /*0x10285ded*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10240530
// address: 0x10240530
// end: 0x10240e77
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10240530(_BYTE *a1)
{
_BYTE *v1; // ebp
int v3; // ebx
unsigned __int16 v4; // di
unsigned int v5; // esi
unsigned int v6; // eax
unsigned int i; // eax
unsigned int v8; // eax
int v9; // eax
int v10; // ebp
int v11; // edx
int v12; // ebp
bool v13; // cc
char v14; // cl
char v15; // dl
unsigned int v16; // edi
int v17; // ebp
unsigned int v18; // ecx
int v19; // esi
int v20; // edx
int v21; // eax
int v22; // ecx
unsigned int v23; // edx
int v24; // edi
int v25; // eax
int v26; // ecx
unsigned int v27; // edx
int v28; // edi
int v29; // ecx
int v30; // eax
int v31; // esi
char v32; // dl
_BYTE *v33; // ecx
unsigned int v34; // eax
int v35; // eax
_BYTE *v36; // edi
int v37; // edi
int v38; // edx
int v39; // edi
int v40; // ebp
int v41; // ecx
int v42; // eax
int v43; // eax
int v44; // ebp
__int16 v45; // ax
unsigned __int16 v46; // ax
int v47; // ecx
char v48; // al
bool v49; // cf
unsigned int v50; // esi
int v51; // eax
unsigned int v52; // [esp+8h] [ebp-28h] BYREF
int v53; // [esp+Ch] [ebp-24h] BYREF
unsigned int v54; // [esp+10h] [ebp-20h]
unsigned int v55; // [esp+14h] [ebp-1Ch]
int v56; // [esp+18h] [ebp-18h]
int v57; // [esp+1Ch] [ebp-14h]
int v58; // [esp+20h] [ebp-10h]
int v59; // [esp+24h] [ebp-Ch]
int v60; // [esp+28h] [ebp-8h]
_BYTE *v61; // [esp+2Ch] [ebp-4h]

v1 = a1; /*0x10240539*/
v58 = 0; /*0x10240547*/
v53 = 0; /*0x1024054b*/
v52 = 0; /*0x1024054f*/
v59 = 1; /*0x10240553*/
if ( dword_10792AA4 == 1 ) /*0x10240557*/
goto LABEL_5; /*0x10240557*/
if ( byte_107934E9 == 1 && dword_10792AAC >= (unsigned int)dword_10792AC0 ) /*0x1024056d*/
{
sub_1023FDC0(); /*0x1024056f*/
LABEL_5:
*a1 = 0; /*0x10240574*/
return 1; /*0x1024057f*/
}
if ( dword_10792AAC < (unsigned int)dword_10792AC4 ) /*0x10240588*/
{
*a1 = 0; /*0x1024058a*/
++dword_10792AAC; /*0x1024058e*/
return 1; /*0x1024059b*/
}
v3 = dword_107935F8; /*0x1024059d*/
v55 = dword_10792AAC - dword_10792AC4; /*0x102405a8*/
if ( dword_107935F8 != 0 ) /*0x102405ac*/
{
v4 = word_107935EE; /*0x102405ba*/
if ( dword_107934EC == 1 ) /*0x102405c1*/
{
v5 = (unsigned __int16)word_107935EE - 1; /*0x102405c6*/
}
else
{
v5 = dword_10792AB4; /*0x102405c9*/
if ( dword_10792AB4 == 0 /*0x102405ef*/
|| dword_107934EC >= (unsigned __int16)word_107935EE
|| (int)(v6 = sub_1023F470(
a1: dword_107934EC - dword_10792AB0,
a2: (unsigned __int16)word_107935EE - dword_10792AB4)
- dword_10792AB8) <= 0 )
{
LABEL_16:
if ( v5 >= v4 ) /*0x102405fe*/
{
v5 = v4 - 1; /*0x10240600*/
dword_10792AB4 = v5; /*0x10240603*/
}
for ( i = (unsigned __int8)byte_10793578 + 1; i < (unsigned __int8)byte_10792ED4; byte_10793578 = i++ ) /*0x1024061a*/
{
if ( v55 < dword_10792ED8[2 * i] ) /*0x1024062b*/
break; /*0x1024062b*/
}
v8 = (unsigned __int8)byte_10793579 + 1; /*0x10240645*/
if ( v8 < LOBYTE(dword_10792ACB[0]) ) /*0x10240648*/
{
while ( v55 >= *(int *)((char *)&dword_10792ACB[2 * v8] + 1) ) /*0x1024065b*/
{
byte_10793579 = v8++; /*0x1024065d*/
if ( v8 >= LOBYTE(dword_10792ACB[0]) ) /*0x10240665*/
{
v1 = a1; /*0x10240667*/
goto LABEL_27; /*0x10240667*/
}
v1 = a1; /*0x1024064c*/
}
}
goto LABEL_27; /*0x1024065b*/
}
v5 += v6; /*0x102405f1*/
}
dword_10792AB4 = v5; /*0x102405f3*/
goto LABEL_16; /*0x102405f3*/
}
v5 = dword_10792AB4; /*0x10240779*/
LABEL_27:
if ( dword_10792AA4 == 0 || dword_10792AA4 == 2 ) /*0x10240677*/
{
*v1 = byte_10793620[0]; /*0x10240680*/
v1[1] = byte_10793621 | 0x20; /*0x1024068d*/
v1[2] = byte_10793622; /*0x10240697*/
v1[3] = byte_10793623 | 0x20; /*0x102406a4*/
v1[4] = byte_10793624; /*0x102406ae*/
v1[5] = byte_10793625 | 0x20; /*0x102406bb*/
v1[6] = byte_10793626; /*0x102406c5*/
v9 = (unsigned __int8)byte_10793627 | 0x20; /*0x102406cf*/
v1[7] = v9; /*0x102406d2*/
v5 = dword_10792AB4; /*0x102406d5*/
v3 = dword_107935F8; /*0x102406db*/
v53 = v9; /*0x102406e1*/
v58 = 8; /*0x102406e5*/
}
v10 = 0; /*0x102406ed*/
v56 = 0; /*0x102406f1*/
if ( v3 == 0 || byte_10792ACA == 127 ) /*0x10240702*/
{
v56 = -128; /*0x102407a2*/
}
else if ( byte_1079362D == 0 && LOBYTE(dword_10792ACB[0]) != 0 ) /*0x1024071c*/
{
if ( (unsigned __int8)byte_10793579 < LOBYTE(dword_10792ACB[0]) - 1 ) /*0x1024072f*/
{
v11 = *(int *)((char *)&dword_10792ACB[2 * (unsigned __int8)byte_10793579] + 1); /*0x10240731*/
if ( dword_10792AD4[2 * (unsigned __int8)byte_10793579] - v11 > 0 ) /*0x10240743*/
v10 = (int)((v55 - v11) /*0x10240763*/
* (word_10792AD8[4 * (unsigned __int8)byte_10793579]
- word_10792AD0[4 * (unsigned __int8)byte_10793579]))
/ (dword_10792AD4[2 * (unsigned __int8)byte_10793579] - v11);
}
v12 = word_10792AD0[4 * (unsigned __int8)byte_10793579] + v10; /*0x1024076d*/
v13 = v12 <= 42; /*0x10240774*/
if ( v12 < -128 ) /*0x10240772*/
v12 = -128; /*0x10240787*/
if ( !v13 ) /*0x1024078c*/
v12 = 42; /*0x1024078e*/
v56 = v12 - (unsigned __int8)byte_10792ACA; /*0x1024079c*/
}
if ( v3 == 0 /*0x102407d7*/
|| (v14 = *(_BYTE *)(v3 + 26 * v5),
v15 = *(_BYTE *)(v3 + 26 * v5 + 1),
v57 = 1,
(v15 & 0x7F) + ((v14 & 0x7F) << 7) != 0x3FFF) )
{
v57 = 0; /*0x102407d9*/
}
v16 = dword_1079357C; /*0x102407e1*/
v17 = dword_10793584; /*0x102407e7*/
if ( dword_1079357C != 0 && dword_10793584 != 0 && v5 < (unsigned __int16)word_107935F2 ) /*0x10240800*/
v59 = 0; /*0x10240802*/
v54 = 0; /*0x1024080a*/
v60 = 0; /*0x1024080e*/
v61 = &a1[v58 + 2]; /*0x1024081a*/
while ( 1 )
{
v18 = v54; /*0x1024084e*/
v19 = 26 * v5 + v60 + 2; /*0x10240852*/
if ( v56 <= -128 || word_10793610[v54] == (__int16)0x8000 ) /*0x1024085c*/
goto LABEL_71; /*0x10240866*/
v20 = *(unsigned __int8 *)(v3 + v19); /*0x10240872*/
if ( v59 == 0 )
{
v21 = v16 - v17; /*0x1024087a*/
if ( (int)(v16 - v17) >= 0 )
{
if ( v16 >= 0x80 )
{
if ( v21 < 128 ) /*0x102408c1*/
v20 = (v20 * v21 + (128 - v21) * *(unsigned __int8 *)(v3 + v19 + 26)) >> 7; /*0x102408da*/
}
else
{
v22 = v20 * v21 + v17 * *(unsigned __int8 *)(v3 + v19 + 26); /*0x10240891*/
if ( v16 <= 1 )
{
v20 = v16 != 1 ? 0 : v22;
v18 = v54; /*0x102408b6*/
}
else
{
v23 = v22 * dword_106D87EC[v16]; /*0x1024089f*/
v18 = v54; /*0x102408a2*/
v20 = v23 >> 15; /*0x102408a6*/
}
}
}
}
if ( v20 != 127 ) /*0x102408df*/
{
if ( v57 == 1 ) /*0x102408e6*/
v20 += 8; /*0x102408e8*/
v20 -= v56 + word_10793610[v18]; /*0x102408f7*/
if ( byte_107936B1[v18] == 1 ) /*0x10240900*/
v20 += *((char *)*(&off_107936C4 + v18) + dword_10792ABC); /*0x10240913*/
}
if ( v20 >= 0 ) /*0x10240917*/
{
if ( v20 <= 127 ) /*0x10240920*/
goto LABEL_72; /*0x10240920*/
LABEL_71:
LOBYTE(v20) = 127; /*0x10240922*/
goto LABEL_72; /*0x10240922*/
}
LOBYTE(v20) = 0; /*0x102409c3*/
LABEL_72:
*(v61 - 2) = v20; /*0x10240927*/
if ( dword_107935F8 == 0 ) /*0x10240936*/
{
v29 = 0; /*0x10240b5e*/
v30 = 0; /*0x10240b60*/
goto LABEL_99; /*0x10240b62*/
}
v24 = (unsigned __int16)((*(_BYTE *)(v19 + dword_107935F8 + 2) & 0x7F) /*0x10240953*/
+ ((*(_BYTE *)(v19 + dword_107935F8 + 1) & 0x7F) << 7));
if ( v59 == 0 )
{
v25 = dword_1079357C - dword_10793584; /*0x10240970*/
if ( dword_1079357C - dword_10793584 >= 0 )
{
if ( (unsigned int)dword_1079357C >= 0x80 )
{
if ( v25 >= 128 ) /*0x102409de*/
goto LABEL_83; /*0x102409de*/
v27 = (v24 * v25 /*0x10240a09*/
+ (unsigned __int16)((*(_BYTE *)(v19 + dword_107935F8 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_107935F8 + 27) & 0x7F) << 7))
* (128 - v25)) >> 7;
}
else
{
v26 = v24 * v25 /*0x102409a4*/
+ dword_10793584
* (unsigned __int16)((*(_BYTE *)(v19 + dword_107935F8 + 28) & 0x7F)
+ ((*(_BYTE *)(v19 + dword_107935F8 + 27) & 0x7F) << 7));
if ( (unsigned int)dword_1079357C <= 1 )
v27 = dword_1079357C != 1 ? 0 : v26;
else
v27 = (unsigned int)(v26 * dword_106D87EC[dword_1079357C]) >> 15; /*0x102409b5*/
}
v18 = v54; /*0x10240a0c*/
v24 = v27; /*0x10240a10*/
}
}
LABEL_83:
if ( byte_107935FC == 0 && v57 == 0 ) /*0x10240a21*/
{
if ( v24 < 0 ) /*0x10240a25*/
{
v24 = 0; /*0x10240b44*/
}
else if ( v24 > 10199 ) /*0x10240a31*/
{
v24 = 10199; /*0x10240a33*/
}
v24 = 10199 - ((69 * (10199 - v24)) >> 6); /*0x10240a4a*/
}
v28 = word_10793600[v18] + v24; /*0x10240a54*/
if ( byte_107936B9[v18] == 1 ) /*0x10240a5d*/
v28 += *((__int16 *)*(&off_107936E4 + v18) + dword_10792ABC); /*0x10240a70*/
if ( v28 < 0 ) /*0x10240a74*/
{
LOWORD(v28) = 0; /*0x10240b57*/
}
else if ( v28 > 10199 ) /*0x10240a80*/
{
LOWORD(v28) = 10199; /*0x10240a82*/
}
if ( sub_1023F570(a1: (unsigned __int16)v28, a2: (unsigned int *)&v53, a3: (int *)&v52) < 0 ) /*0x10240a9e*/
return -1; /*0x10240b93*/
v29 = v53; /*0x10240aa4*/
if ( v53 < 0 ) /*0x10240aaa*/
{
v29 = 0; /*0x10240b70*/
}
else if ( v53 > 7 ) /*0x10240ab3*/
{
v29 = 7; /*0x10240ab5*/
}
v30 = v52; /*0x10240aba*/
LABEL_99:
v53 = v29; /*0x10240ac0*/
if ( v30 < 0 ) /*0x10240ac4*/
{
v30 = 0; /*0x10240b82*/
}
else if ( v30 > 1023 ) /*0x10240acf*/
{
v30 = 1023; /*0x10240ad1*/
}
v31 = v60; /*0x10240ad6*/
v32 = (8 * (v29 & 7)) | ((unsigned int)v30 >> 7) & 7; /*0x10240ae8*/
v33 = v61; /*0x10240aea*/
v52 = v30; /*0x10240aee*/
*v61 = v30 & 0x7F; /*0x10240af4*/
v34 = v54 + 1; /*0x10240afa*/
*(v33 - 1) = v32; /*0x10240afb*/
v54 = v34; /*0x10240b07*/
v60 = v31 + 3; /*0x10240b0b*/
v61 = v33 + 3; /*0x10240b0f*/
if ( v34 >= 8 ) /*0x10240b13*/
break; /*0x10240b13*/
v17 = dword_10793584; /*0x10240820*/
v16 = dword_1079357C; /*0x10240826*/
v5 = dword_10792AB4; /*0x1024082c*/
v3 = dword_107935F8; /*0x10240832*/
}
if ( v57 == 1 ) /*0x10240b20*/
{
v35 = v58; /*0x10240b22*/
v36 = a1; /*0x10240b26*/
a1[v58 + 24] = 64; /*0x10240b2a*/
a1[v35 + 25] = 0; /*0x10240b2e*/
goto LABEL_145; /*0x10240b33*/
}
if ( byte_1079362C == 1 ) /*0x10240b9b*/
{
v37 = 0; /*0x10240ba6*/
if ( byte_10792ED4 != 0 ) /*0x10240baa*/
{
if ( (unsigned int)(unsigned __int8)byte_10793578 + 1 < (unsigned __int8)byte_10792ED4 ) /*0x10240bbb*/
{
v38 = dword_10792ED8[2 * (unsigned __int8)byte_10793578]; /*0x10240bbd*/
if ( dword_10792EE0[2 * (unsigned __int8)byte_10793578] - v38 > 0 ) /*0x10240bcf*/
v37 = (int)((v55 - v38) /*0x10240bef*/
* (word_10792EE4[4 * (unsigned __int8)byte_10793578]
- word_10792EDC[4 * (unsigned __int8)byte_10793578]))
/ (dword_10792EE0[2 * (unsigned __int8)byte_10793578] - v38);
}
v39 = word_10792EDC[4 * (unsigned __int8)byte_10793578] + v37; /*0x10240bf9*/
}
else
{
v39 = 0x2000; /*0x10240bfd*/
}
v40 = word_10792AC8; /*0x10240c10*/
if ( byte_107934E8 == 0 ) /*0x10240c13*/
{
if ( word_10792AC8 == (__int16)0x8000 ) /*0x10240c15*/
{
v40 = *(unsigned __int16 *)(dword_107935E8 + 16); /*0x10240c21*/
}
else
{
sub_1023F570(a1: *(unsigned __int16 *)(dword_107935E8 + 16), a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x10240c3a*/
v40 += 1200 * v53; /*0x10240c4c*/
}
}
v41 = 1; /*0x10240c50*/
if ( v39 < 0 ) /*0x10240c55*/
{
v39 = 0; /*0x10240c9b*/
}
else if ( v39 > 0x3FFF ) /*0x10240c5d*/
{
v39 = 0x3FFF; /*0x10240c5f*/
}
v42 = word_10793590 * (v39 - 0x2000); /*0x10240c71*/
if ( v42 < 0 ) /*0x10240c76*/
{
v42 = -v42; /*0x10240c78*/
v41 = -1; /*0x10240c7a*/
}
v43 = v41 * (v42 >> 13); /*0x10240c80*/
if ( v43 < -6000 ) /*0x10240c88*/
{
v13 = v43 <= 6000; /*0x10240c9f*/
v43 = -6000; /*0x10240ca4*/
if ( !v13 ) /*0x10240ca9*/
goto LABEL_132; /*0x10240ca9*/
}
else
{
if ( v43 <= 6000 ) /*0x10240c8f*/
goto LABEL_133; /*0x10240c8f*/
LABEL_132:
v43 = 6000; /*0x10240cab*/
}
LABEL_133:
v44 = dword_1079358C + v43 + word_107935FE + v40; /*0x10240cb0*/
if ( sub_102404D0(a1: v55) != 0 ) /*0x10240cce*/
{
word_10793704 = 0; /*0x10240cfb*/
}
else
{
v45 = word_10793704; /*0x10240cd0*/
if ( (unsigned __int16)word_10793704 > 0x10u ) /*0x10240cd9*/
v45 = 0; /*0x10240ce1*/
v44 += word_106D89F4[v45]; /*0x10240cef*/
word_10793704 = v45 + 1; /*0x10240cf3*/
}
}
else
{
v44 = dword_10793628; /*0x10240d06*/
}
if ( v44 < 0 ) /*0x10240d0e*/
{
v46 = 0; /*0x10240d24*/
}
else if ( v44 > 0x3FFF ) /*0x10240d16*/
{
v46 = 0x3FFF; /*0x10240d28*/
}
else
{
v46 = v44; /*0x10240d18*/
}
sub_1023F570(a1: v46, a2: (unsigned int *)&v53, a3: (int *)&v52); /*0x10240d3a*/
v36 = a1; /*0x10240d47*/
v47 = v58; /*0x10240d5b*/
v48 = v52 & 0x7F; /*0x10240d62*/
a1[v58 + 24] = (8 * (v53 & 7)) | (v52 >> 7) & 7; /*0x10240d64*/
a1[v47 + 25] = v48; /*0x10240d68*/
LABEL_145:
++dword_10792AAC; /*0x10240d6c*/
v49 = (unsigned int)(dword_10792ABC + 1) < 0x18; /*0x10240d88*/
++dword_10792AB0; /*0x10240d8b*/
++dword_10792ABC; /*0x10240d91*/
if ( !v49 ) /*0x10240d96*/
dword_10792ABC = 0; /*0x10240d98*/
v50 = dword_1079357C; /*0x10240d9e*/
if ( dword_1079357C == 0 ) /*0x10240da7*/
{
v51 = dword_10792AB8 + dword_10792AB4; /*0x10240db4*/
goto LABEL_158; /*0x10240db6*/
}
if ( dword_10792AB4 < (unsigned int)(unsigned __int16)word_107935F0 /*0x10240dd1*/
|| dword_10792AB4 > (unsigned int)(unsigned __int16)word_107935F2 )
{
v51 = dword_10792AB8 + dword_10792AB4; /*0x10240e1c*/
LABEL_158:
dword_10792AB4 = v51; /*0x10240e22*/
}
else
{
if ( dword_10793580 != 0 && dword_10792AB4 == dword_10793580 ) /*0x10240ddf*/
{
v50 = ++dword_1079357C; /*0x10240de1*/
dword_10793580 = 0; /*0x10240de8*/
}
if ( ++dword_10793584 >= v50 ) /*0x10240dfd*/
{
dword_10792AB4 += dword_10792AB8; /*0x10240e07*/
dword_10793584 = 0; /*0x10240e0c*/
if ( dword_10792AB4 > (unsigned int)(unsigned __int16)word_107935F2 ) /*0x10240e12*/
dword_1079357C = 0; /*0x10240e14*/
}
}
if ( dword_10792AA4 != 0 ) /*0x10240e2e*/
{
if ( dword_10792AA4 == 2 ) /*0x10240e51*/
{
dword_10792AA4 = 3; /*0x10240e56*/
return 34; /*0x10240e60*/
}
else
{
return 26; /*0x10240e6d*/
}
}
else
{
v36[35] = 64; /*0x10240e30*/
v36[34] = 0; /*0x10240e33*/
dword_10792AA4 = 3; /*0x10240e3a*/
return 36; /*0x10240e44*/
}
}

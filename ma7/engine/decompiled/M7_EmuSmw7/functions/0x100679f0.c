// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100679F0
// address: 0x100679f0
// end: 0x10068511
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100679F0(char a1, int a2)
{
unsigned __int8 *v2; // eax
int jj; // ecx
int v4; // edx
__int16 *v5; // eax
int v6; // ecx
int kk; // edi
int v8; // esi
__int16 v9; // dx
int v10; // eax
__int16 *v11; // ecx
int mm; // edx
unsigned __int8 *v13; // eax
int i; // ecx
int v15; // edx
__int16 *v16; // eax
const char *v17; // edx
int j; // esi
int v19; // ecx
__int16 v20; // di
int v21; // eax
__int16 *v22; // ecx
int k; // edx
unsigned __int8 *v24; // eax
int m; // ecx
int v26; // edx
__int16 *v27; // eax
int v28; // ecx
int n; // edi
int v30; // esi
__int16 v31; // dx
int v32; // eax
__int16 *v33; // ecx
int ii; // edx
unsigned __int8 *v35; // eax
int i26; // ecx
int v37; // edx
__int16 *v38; // eax
int v39; // ecx
int i27; // edi
int v41; // esi
__int16 v42; // dx
int v43; // eax
__int16 *v44; // ecx
int i28; // edx
unsigned __int8 *v46; // eax
int i1; // ecx
int v48; // edx
__int16 *v49; // eax
int v50; // ecx
int i2; // edi
int v52; // esi
__int16 v53; // dx
int v54; // eax
__int16 *v55; // ecx
int i3; // edx
unsigned __int8 *v57; // eax
int i4; // ecx
int v59; // edx
char *v60; // ecx
int i5; // edx
int v62; // eax
int v63; // eax
__int16 *v64; // ecx
int i6; // edx
unsigned __int8 *v66; // eax
int i7; // ecx
int v68; // edx
char *v69; // ecx
int i8; // edx
int v71; // eax
int v72; // eax
__int16 *v73; // ecx
int i9; // edx
unsigned __int8 *v75; // eax
int i10; // ecx
int v77; // edx
char *v78; // ecx
int i11; // edx
int v80; // eax
int v81; // eax
__int16 *v82; // ecx
int i12; // edx
unsigned __int8 *v84; // eax
int i13; // ecx
int v86; // edx
__int16 *v87; // eax
int v88; // ecx
int i14; // edi
int v90; // esi
__int16 v91; // dx
int v92; // eax
__int16 *v93; // ecx
int i15; // edx
unsigned __int8 *v95; // eax
int i16; // ecx
int v97; // edx
char *v98; // ecx
int i17; // edx
int v100; // eax
int v101; // eax
__int16 *v102; // ecx
int i18; // edx
unsigned __int8 *v104; // eax
int i23; // ecx
int v106; // edx
char *v107; // ecx
int i24; // edx
int v109; // eax
int v110; // eax
__int16 *v111; // ecx
int i25; // edx
unsigned __int8 *v113; // eax
int i19; // ecx
int v115; // edx
unsigned __int8 *v116; // eax
int i20; // ecx
int v118; // edx
char *v119; // ecx
int i21; // edx
int v121; // eax
int v122; // eax
__int16 *v123; // ecx
int i22; // edx
int v125; // eax
__int16 *v126; // ecx
int nn; // edx
char v129; // [esp+4h] [ebp-4h]

v129 = 1; /*0x100679fa*/
if ( (unsigned __int8)a2 < 0xF9u ) /*0x100679ff*/
goto LABEL_125; /*0x100679ff*/
v129 = (_BYTE)a2 != 0xF9; /*0x10067a07*/
if ( a1 == 11 ) /*0x10067a14*/
{
if ( byte_10959EF0 != 0 ) /*0x10067a21*/
{
if ( byte_10959EF0 == 1 ) /*0x10067ac4*/
{
v13 = (unsigned __int8 *)&unk_10349630; /*0x10067aca*/
for ( i = 87; i != 0; --i ) /*0x10067acf*/
{
v15 = *v13++; /*0x10067ad4*/
word_10959F0E[v15] = 0; /*0x10067ad9*/
}
v16 = (__int16 *)((char *)&unk_10348CF4 + 14 * (unsigned __int8)byte_10348D48[dword_10959EE8]); /*0x10067af2*/
v17 = "./1479>"; /*0x10067af7*/
for ( j = 7; j != 0; --j ) /*0x10067afc*/
{
v19 = *(unsigned __int8 *)v17; /*0x10067b01*/
v20 = *v16++; /*0x10067b04*/
++v17; /*0x10067b0a*/
byte_1095A10E[v19] = 2; /*0x10067b0c*/
word_1095A14E[v19] = v20; /*0x10067b13*/
}
if ( (a2 & 1) != 0 ) /*0x10067b22*/
{
v21 = 0; /*0x10067b28*/
v22 = &word_1095A1CE; /*0x10067b2a*/
for ( k = 16; k != 0; --k ) /*0x10067b2f*/
*v22++ = word_10349570[16 * dword_10959EE8 + v21++]; /*0x10067b47*/
}
}
else if ( byte_10959EF0 == 2 ) /*0x10067b58*/
{
v24 = (unsigned __int8 *)&unk_10349630; /*0x10067b5e*/
for ( m = 87; m != 0; --m ) /*0x10067b63*/
{
v26 = *v24++; /*0x10067b68*/
word_10959F0E[v26] = 0; /*0x10067b6d*/
}
v27 = (__int16 *)((char *)&unk_10348B50 + 52 * (unsigned __int8)byte_10348D1C[dword_10959EEC]); /*0x10067b86*/
v28 = 0; /*0x10067b8b*/
for ( n = 26; n != 0; --n ) /*0x10067b8d*/
{
v30 = (unsigned __int8)byte_103496E8[v28]; /*0x10067b92*/
byte_1095A10E[v30] = byte_10348468[v28]; /*0x10067b9f*/
v31 = *v27++; /*0x10067ba5*/
++v28; /*0x10067bab*/
word_1095A14E[v30] = v31; /*0x10067bad*/
}
if ( (a2 & 1) != 0 ) /*0x10067bbc*/
{
v32 = 0; /*0x10067bc2*/
v33 = &word_1095A1CE; /*0x10067bc4*/
for ( ii = 16; ii != 0; --ii ) /*0x10067bc9*/
*v33++ = word_10348ED0[16 * dword_10959EEC + v32++]; /*0x10067be3*/
}
}
}
else
{
v2 = (unsigned __int8 *)&unk_10349630; /*0x10067a27*/
for ( jj = 87; jj != 0; --jj ) /*0x10067a2c*/
{
v4 = *v2++; /*0x10067a31*/
word_10959F0E[v4] = 0; /*0x10067a36*/
}
v5 = (__int16 *)((char *)&unk_10348B50 + 52 * (unsigned __int8)byte_10348D10[dword_10959EE8]); /*0x10067a4f*/
v6 = 0; /*0x10067a54*/
for ( kk = 26; kk != 0; --kk ) /*0x10067a56*/
{
v8 = (unsigned __int8)byte_103496E8[v6]; /*0x10067a60*/
byte_1095A10E[v8] = byte_10348468[v6]; /*0x10067a6d*/
v9 = *v5++; /*0x10067a73*/
++v6; /*0x10067a79*/
word_1095A14E[v8] = v9; /*0x10067a7b*/
}
if ( (a2 & 1) != 0 ) /*0x10067a8a*/
{
v10 = 0; /*0x10067a90*/
v11 = &word_1095A1CE; /*0x10067a92*/
for ( mm = 16; mm != 0; --mm ) /*0x10067a97*/
*v11++ = word_10348D50[16 * dword_10959EE8 + v10++]; /*0x10067ab3*/
}
}
}
else
{
if ( a1 != 2 ) /*0x10067bf5*/
{
if ( a1 == 14 ) /*0x10068125*/
{
if ( byte_10959EF8 == 0 && (a2 & 1) != 0 ) /*0x10068139*/
{
v125 = 0; /*0x1006813f*/
v126 = &word_1095A20E; /*0x10068141*/
for ( nn = 16; nn != 0; --nn ) /*0x10068146*/
*v126++ = word_10349550[16 * dword_10959EFC + v125++]; /*0x10068163*/
sub_10075ED0(a1: 253, a2: 1); /*0x10068174*/
}
}
else if ( (a2 & 1) != 0 ) /*0x10068183*/
{
dword_1095A22E = 4194431; /*0x1006819a*/
dword_1095A232 = 4194431; /*0x100681a4*/
dword_1095A236 = 0; /*0x100681b0*/
dword_1095A23A = 0; /*0x100681bc*/
dword_1095A23E = 0; /*0x100681c6*/
dword_1095A242 = 0; /*0x100681d2*/
dword_1095A246 = 0; /*0x100681d8*/
dword_1095A24A = 0; /*0x100681dd*/
}
goto LABEL_123; /*0x1006817c*/
}
if ( byte_10959EF1 != 0 ) /*0x10067c02*/
{
if ( byte_10959EF1 == 1 ) /*0x10067cba*/
{
v46 = (unsigned __int8 *)&unk_10349688; /*0x10067cc0*/
for ( i1 = 96; i1 != 0; --i1 ) /*0x10067cc5*/
{
v48 = *v46++; /*0x10067cd0*/
word_10959F0E[v48] = 0; /*0x10067cd5*/
}
v49 = (__int16 *)((char *)&unk_10348C68 + 34 * (unsigned __int8)byte_10348D3C[dword_10959EF4]); /*0x10067cee*/
v50 = 0; /*0x10067cf3*/
for ( i2 = 17; i2 != 0; --i2 ) /*0x10067cf5*/
{
v52 = (unsigned __int8)byte_10349704[v50]; /*0x10067d00*/
byte_1095A10E[v52] = byte_10348498[v50]; /*0x10067d0d*/
v53 = *v49++; /*0x10067d13*/
++v50; /*0x10067d19*/
word_1095A14E[v52] = v53; /*0x10067d1b*/
}
if ( (a2 & 1) != 0 ) /*0x10067d2a*/
{
v54 = 0; /*0x10067d30*/
v55 = &word_1095A1EE; /*0x10067d32*/
for ( i3 = 16; i3 != 0; --i3 ) /*0x10067d37*/
*v55++ = word_10349250[16 * dword_10959EF4 + v54++]; /*0x10067d53*/
}
}
else if ( byte_10959EF1 == 2 ) /*0x10067d64*/
{
v57 = (unsigned __int8 *)&unk_10349688; /*0x10067d6a*/
for ( i4 = 96; i4 != 0; --i4 ) /*0x10067d6f*/
{
v59 = *v57++; /*0x10067d74*/
word_10959F0E[v59] = 0; /*0x10067d79*/
}
v60 = byte_10349704; /*0x10067d83*/
for ( i5 = 17; i5 != 0; --i5 ) /*0x10067d88*/
{
v62 = (unsigned __int8)*v60++; /*0x10067d90*/
byte_1095A10E[v62] = 0; /*0x10067d95*/
word_1095A14E[v62] = 0; /*0x10067d9b*/
}
if ( (a2 & 1) != 0 ) /*0x10067daa*/
{
v63 = 0; /*0x10067db0*/
v64 = &word_1095A1EE; /*0x10067db2*/
for ( i6 = 16; i6 != 0; --i6 ) /*0x10067db7*/
*v64++ = word_103492F0[16 * dword_10959EF4 + v63++]; /*0x10067dd3*/
}
}
else if ( byte_10959EF1 == 3 ) /*0x10067de4*/
{
v66 = (unsigned __int8 *)&unk_10349688; /*0x10067dea*/
for ( i7 = 96; i7 != 0; --i7 ) /*0x10067def*/
{
v68 = *v66++; /*0x10067df4*/
word_10959F0E[v68] = 0; /*0x10067df9*/
}
v69 = byte_10349704; /*0x10067e03*/
for ( i8 = 17; i8 != 0; --i8 ) /*0x10067e08*/
{
v71 = (unsigned __int8)*v69++; /*0x10067e10*/
byte_1095A10E[v71] = 0; /*0x10067e15*/
word_1095A14E[v71] = 0; /*0x10067e1b*/
}
if ( (a2 & 1) != 0 ) /*0x10067e2a*/
{
v72 = 0; /*0x10067e30*/
v73 = &word_1095A1EE; /*0x10067e32*/
for ( i9 = 16; i9 != 0; --i9 ) /*0x10067e37*/
*v73++ = word_10349330[16 * dword_10959EF4 + v72++]; /*0x10067e53*/
}
}
else if ( byte_10959EF1 == 4 ) /*0x10067e64*/
{
v75 = (unsigned __int8 *)&unk_10349688; /*0x10067e6a*/
for ( i10 = 96; i10 != 0; --i10 ) /*0x10067e6f*/
{
v77 = *v75++; /*0x10067e74*/
word_10959F0E[v77] = 0; /*0x10067e79*/
}
v78 = byte_10349704; /*0x10067e83*/
for ( i11 = 17; i11 != 0; --i11 ) /*0x10067e88*/
{
v80 = (unsigned __int8)*v78++; /*0x10067e90*/
byte_1095A10E[v80] = 0; /*0x10067e95*/
word_1095A14E[v80] = 0; /*0x10067e9b*/
}
if ( (a2 & 1) != 0 ) /*0x10067eaa*/
{
v81 = 0; /*0x10067eb0*/
v82 = &word_1095A1EE; /*0x10067eb2*/
for ( i12 = 16; i12 != 0; --i12 ) /*0x10067eb7*/
*v82++ = word_103493D0[16 * dword_10959EF4 + v81++]; /*0x10067ed3*/
}
}
else if ( byte_10959EF1 == 5 ) /*0x10067ee4*/
{
v84 = (unsigned __int8 *)&unk_10349688; /*0x10067eea*/
for ( i13 = 96; i13 != 0; --i13 ) /*0x10067eef*/
{
v86 = *v84++; /*0x10067ef4*/
word_10959F0E[v86] = 0; /*0x10067ef9*/
}
v87 = (__int16 *)((char *)&unk_10348CB0 + 34 * (unsigned __int8)byte_10348D44[dword_10959EF4]); /*0x10067f12*/
v88 = 0; /*0x10067f17*/
for ( i14 = 17; i14 != 0; --i14 ) /*0x10067f19*/
{
v90 = (unsigned __int8)byte_10349704[v88]; /*0x10067f20*/
byte_1095A10E[v90] = byte_103484AC[v88]; /*0x10067f2d*/
v91 = *v87++; /*0x10067f33*/
++v88; /*0x10067f39*/
word_1095A14E[v90] = v91; /*0x10067f3b*/
}
if ( (a2 & 1) != 0 ) /*0x10067f4a*/
{
v92 = 0; /*0x10067f50*/
v93 = &word_1095A1EE; /*0x10067f52*/
for ( i15 = 16; i15 != 0; --i15 ) /*0x10067f57*/
*v93++ = word_10349430[16 * dword_10959EF4 + v92++]; /*0x10067f73*/
}
}
else if ( byte_10959EF1 == 6 ) /*0x10067f84*/
{
v95 = (unsigned __int8 *)&unk_10349688; /*0x10067f8a*/
for ( i16 = 96; i16 != 0; --i16 ) /*0x10067f8f*/
{
v97 = *v95++; /*0x10067f94*/
word_10959F0E[v97] = 0; /*0x10067f99*/
}
v98 = byte_10349704; /*0x10067fa3*/
for ( i17 = 17; i17 != 0; --i17 ) /*0x10067fa8*/
{
v100 = (unsigned __int8)*v98++; /*0x10067fb0*/
byte_1095A10E[v100] = 0; /*0x10067fb5*/
word_1095A14E[v100] = 0; /*0x10067fbb*/
}
if ( (a2 & 1) != 0 ) /*0x10067fca*/
{
v101 = 0; /*0x10067fd0*/
v102 = &word_1095A1EE; /*0x10067fd2*/
for ( i18 = 16; i18 != 0; --i18 ) /*0x10067fd7*/
*v102++ = word_10349490[16 * dword_10959EF4 + v101++]; /*0x10067ff3*/
}
}
else
{
if ( byte_10959EF1 != 7 ) /*0x10068004*/
{
if ( byte_10959EF1 == 8 ) /*0x10068084*/
{
v113 = (unsigned __int8 *)&unk_10349688; /*0x1006808a*/
for ( i19 = 96; i19 != 0; --i19 ) /*0x1006808f*/
{
v115 = *v113++; /*0x10068094*/
word_10959F0E[v115] = 0; /*0x10068099*/
}
v116 = (unsigned __int8 *)&unk_10349630; /*0x100680a3*/
for ( i20 = 87; i20 != 0; --i20 ) /*0x100680a8*/
{
v118 = *v116++; /*0x100680b0*/
word_10959F0E[v118] = 0; /*0x100680b5*/
}
v119 = byte_10349704; /*0x100680bf*/
for ( i21 = 17; i21 != 0; --i21 ) /*0x100680c4*/
{
v121 = (unsigned __int8)*v119++; /*0x100680d0*/
byte_1095A10E[v121] = 0; /*0x100680d5*/
word_1095A14E[v121] = 0; /*0x100680db*/
}
if ( (a2 & 1) != 0 ) /*0x100680ea*/
{
v122 = 0; /*0x100680f0*/
v123 = &word_1095A1EE; /*0x100680f2*/
for ( i22 = 16; i22 != 0; --i22 ) /*0x100680f7*/
*v123++ = word_10349510[16 * dword_10959EF4 + v122++]; /*0x10068113*/
}
}
goto LABEL_123; /*0x1006811b*/
}
v104 = (unsigned __int8 *)&unk_10349688; /*0x1006800a*/
for ( i23 = 96; i23 != 0; --i23 ) /*0x1006800f*/
{
v106 = *v104++; /*0x10068014*/
word_10959F0E[v106] = 0; /*0x10068019*/
}
v107 = byte_10349704; /*0x10068023*/
for ( i24 = 17; i24 != 0; --i24 ) /*0x10068028*/
{
v109 = (unsigned __int8)*v107++; /*0x10068030*/
byte_1095A10E[v109] = 0; /*0x10068035*/
word_1095A14E[v109] = 0; /*0x1006803b*/
}
if ( (a2 & 1) != 0 ) /*0x1006804a*/
{
v110 = 0; /*0x10068050*/
v111 = &word_1095A1EE; /*0x10068052*/
for ( i25 = 16; i25 != 0; --i25 ) /*0x10068057*/
*v111++ = word_103494D0[16 * dword_10959EF4 + v110++]; /*0x10068073*/
}
}
}
else
{
v35 = (unsigned __int8 *)&unk_10349688; /*0x10067c08*/
for ( i26 = 96; i26 != 0; --i26 ) /*0x10067c0d*/
{
v37 = *v35++; /*0x10067c12*/
word_10959F0E[v37] = 0; /*0x10067c17*/
}
v38 = (__int16 *)((char *)&unk_10348C20 + 34 * (unsigned __int8)byte_10348D2C[dword_10959EF4]); /*0x10067c30*/
v39 = 0; /*0x10067c35*/
for ( i27 = 17; i27 != 0; --i27 ) /*0x10067c37*/
{
v41 = (unsigned __int8)byte_10349704[v39]; /*0x10067c40*/
byte_1095A10E[v41] = byte_10348484[v39]; /*0x10067c4d*/
v42 = *v38++; /*0x10067c53*/
++v39; /*0x10067c59*/
word_1095A14E[v41] = v42; /*0x10067c5b*/
}
if ( (a2 & 1) != 0 ) /*0x10067c6a*/
{
v43 = 0; /*0x10067c6c*/
v44 = &word_1095A1EE; /*0x10067c6e*/
for ( i28 = 16; i28 != 0; --i28 ) /*0x10067c73*/
*v44++ = word_10349070[16 * dword_10959EF4 + v43++]; /*0x10067c93*/
}
}
if ( (dword_1095A23E & 0x10000) != 0 ) /*0x10067ca4*/
LOWORD(dword_1095A200) = 127; /*0x10067caa*/
}
LABEL_123:
if ( (_BYTE)a2 == 0xFB ) /*0x100681ea*/
return 0; /*0x100681ea*/
LOBYTE(a2) = -1; /*0x100681f0*/
LABEL_125:
if ( a1 == 11 ) /*0x100681fb*/
{
if ( byte_10959EF0 != 0 ) /*0x10068208*/
{
if ( byte_10959EF0 == 1 ) /*0x1006824b*/
{
if ( dword_10959EE8 != 0 && (unsigned int)dword_10959EE8 <= 4 ) /*0x1006825d*/
sub_100740A0(a1: a2); /*0x10068268*/
}
else if ( byte_10959EF0 == 2 ) /*0x10068274*/
{
switch ( dword_10959EEC ) /*0x1006828f*/
{
case 0: /*0x1006828f*/
case 1: /*0x1006828f*/
case 4: /*0x1006828f*/
case 5: /*0x1006828f*/
case 6: /*0x1006828f*/
case 7: /*0x1006828f*/
case 8: /*0x1006828f*/
LABEL_128:
sub_10074360(a1: a2); /*0x1006822b*/
break; /*0x10068235*/
case 2: /*0x1006828f*/
case 3: /*0x1006828f*/
case 9: /*0x1006828f*/
LABEL_129:
sub_10074960(a1: a2); /*0x1006823a*/
break; /*0x10068244*/
default:
goto LABEL_182;
}
}
}
else
{
switch ( dword_10959EE8 ) /*0x10068224*/
{
case 1: /*0x10068224*/
case 2: /*0x10068224*/
case 3: /*0x10068224*/
case 4: /*0x10068224*/
case 5: /*0x10068224*/
case 6: /*0x10068224*/
case 7: /*0x10068224*/
case 8: /*0x10068224*/
goto LABEL_128;
case 9: /*0x10068224*/
case 10: /*0x10068224*/
case 11: /*0x10068224*/
goto LABEL_129;
default:
goto LABEL_182;
}
}
goto LABEL_182;
}
if ( a1 == 2 ) /*0x100682b6*/
{
switch ( byte_10959EF1 ) /*0x100682c3*/
{
case 0: /*0x100682c3*/
switch ( dword_10959EF4 ) /*0x100682df*/
{
case 1: /*0x100682df*/
sub_10073330(a1: a2); /*0x100682eb*/
break; /*0x100682f0*/
case 2: /*0x100682df*/
case 3: /*0x100682df*/
case 4: /*0x100682df*/
case 5: /*0x100682df*/
case 6: /*0x100682df*/
case 7: /*0x100682df*/
case 8: /*0x100682df*/
case 9: /*0x100682df*/
sub_10073420(a1: a2); /*0x100682fa*/
break; /*0x100682ff*/
case 10: /*0x100682df*/
case 11: /*0x100682df*/
case 12: /*0x100682df*/
sub_10073950(a1: a2); /*0x10068309*/
break; /*0x1006830e*/
case 13: /*0x100682df*/
sub_10073D70(a1: a2); /*0x10068318*/
break; /*0x1006831d*/
case 14: /*0x100682df*/
sub_10073EA0(a1: a2); /*0x10068327*/
break; /*0x1006832c*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 1: /*0x100682c3*/
switch ( dword_10959EF4 ) /*0x10068348*/
{
case 1: /*0x10068348*/
sub_100727B0(a1: a2); /*0x10068354*/
break; /*0x10068359*/
case 2: /*0x10068348*/
sub_10072B00(a1: a2); /*0x10068363*/
break; /*0x10068368*/
case 3: /*0x10068348*/
sub_10072E70(a1: a2); /*0x10068372*/
break; /*0x10068377*/
case 4: /*0x10068348*/
sub_100730A0(a1: a2); /*0x10068381*/
break; /*0x10068386*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 2: /*0x100682c3*/
if ( dword_10959EF4 == 1 ) /*0x10068395*/
sub_10072140(a1: a2); /*0x100683a0*/
goto LABEL_182; /*0x100683a5*/
case 3: /*0x100682c3*/
switch ( dword_10959EF4 ) /*0x100683c1*/
{
case 1: /*0x100683c1*/
case 2: /*0x100683c1*/
sub_10071410(a1: a2); /*0x100683cd*/
break; /*0x100683d2*/
case 3: /*0x100683c1*/
sub_10071900(a1: a2); /*0x100683dc*/
break; /*0x100683e1*/
case 4: /*0x100683c1*/
sub_10071E00(a1: a2); /*0x100683eb*/
break; /*0x100683f0*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 4: /*0x100682c3*/
if ( dword_10959EF4 == 1 ) /*0x100683ff*/
{
sub_10070C70(a1: a2); /*0x1006841c*/
}
else if ( dword_10959EF4 == 2 ) /*0x10068402*/
{
sub_10070FD0(a1: a2); /*0x1006840d*/
}
goto LABEL_182; /*0x10068412*/
case 5: /*0x100682c3*/
if ( dword_10959EF4 == 1 ) /*0x10068430*/
{
sub_10070300(a1: a2); /*0x1006844d*/
}
else if ( dword_10959EF4 == 2 ) /*0x10068433*/
{
sub_100707F0(a1: a2); /*0x1006843e*/
}
goto LABEL_182; /*0x10068443*/
case 6: /*0x100682c3*/
if ( dword_10959EF4 == 1 ) /*0x10068461*/
sub_10075ED0(a1: a2, a2: 2); /*0x1006846e*/
goto LABEL_182; /*0x10068476*/
case 7: /*0x100682c3*/
if ( dword_10959EF4 == 1 ) /*0x10068485*/
sub_1006FE00(a1: a2); /*0x10068490*/
goto LABEL_182; /*0x10068495*/
case 8: /*0x100682c3*/
if ( dword_10959EF4 == 1 ) /*0x100684a8*/
sub_1006F6F0(a1: a2); /*0x100684b3*/
goto LABEL_182; /*0x100684b8*/
default:
LABEL_181:
sub_1006F130(a1: a2); /*0x100684e2*/
goto LABEL_182; /*0x100684e7*/
}
}
if ( a1 != 14 || byte_10959EF8 != 0 ) /*0x100684c7*/
goto LABEL_181; /*0x100684c7*/
if ( dword_10959EFC == 0 ) /*0x100684cf*/
sub_10075ED0(a1: a2, a2: 1); /*0x100684d8*/
LABEL_182:
sub_1006F0B0(); /*0x100684ef*/
if ( (_BYTE)a2 == 0xFF ) /*0x100684f9*/
return sub_1006EAD0(a1, a2: v129); /*0x10068507*/
return 0; /*0x100684ff*/
}

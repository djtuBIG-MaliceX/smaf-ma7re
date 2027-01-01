// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020DAE0
// address: 0x1020dae0
// end: 0x1020e601
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1020DAE0(char a1, int a2)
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

v129 = 1; /*0x1020daea*/
if ( (unsigned __int8)a2 < 0xF9u ) /*0x1020daef*/
goto LABEL_125; /*0x1020daef*/
v129 = (_BYTE)a2 != 0xF9; /*0x1020daf7*/
if ( a1 == 11 ) /*0x1020db04*/
{
if ( byte_10A74F48 != 0 ) /*0x1020db11*/
{
if ( byte_10A74F48 == 1 ) /*0x1020dbb4*/
{
v13 = (unsigned __int8 *)&unk_1067D9C0; /*0x1020dbba*/
for ( i = 87; i != 0; --i ) /*0x1020dbbf*/
{
v15 = *v13++; /*0x1020dbc4*/
word_10A74F66[v15] = 0; /*0x1020dbc9*/
}
v16 = (__int16 *)((char *)&unk_1067D084 + 14 * (unsigned __int8)byte_1067D0D8[dword_10A74F40]); /*0x1020dbe2*/
v17 = "./1479>"; /*0x1020dbe7*/
for ( j = 7; j != 0; --j ) /*0x1020dbec*/
{
v19 = *(unsigned __int8 *)v17; /*0x1020dbf1*/
v20 = *v16++; /*0x1020dbf4*/
++v17; /*0x1020dbfa*/
byte_10A75166[v19] = 2; /*0x1020dbfc*/
word_10A751A6[v19] = v20; /*0x1020dc03*/
}
if ( (a2 & 1) != 0 ) /*0x1020dc12*/
{
v21 = 0; /*0x1020dc18*/
v22 = &word_10A75226; /*0x1020dc1a*/
for ( k = 16; k != 0; --k ) /*0x1020dc1f*/
*v22++ = word_1067D900[16 * dword_10A74F40 + v21++]; /*0x1020dc37*/
}
}
else if ( byte_10A74F48 == 2 ) /*0x1020dc48*/
{
v24 = (unsigned __int8 *)&unk_1067D9C0; /*0x1020dc4e*/
for ( m = 87; m != 0; --m ) /*0x1020dc53*/
{
v26 = *v24++; /*0x1020dc58*/
word_10A74F66[v26] = 0; /*0x1020dc5d*/
}
v27 = (__int16 *)((char *)&unk_1067CEE0 + 52 * (unsigned __int8)byte_1067D0AC[dword_10A74F44]); /*0x1020dc76*/
v28 = 0; /*0x1020dc7b*/
for ( n = 26; n != 0; --n ) /*0x1020dc7d*/
{
v30 = (unsigned __int8)byte_1067DA78[v28]; /*0x1020dc82*/
byte_10A75166[v30] = byte_1067C7F8[v28]; /*0x1020dc8f*/
v31 = *v27++; /*0x1020dc95*/
++v28; /*0x1020dc9b*/
word_10A751A6[v30] = v31; /*0x1020dc9d*/
}
if ( (a2 & 1) != 0 ) /*0x1020dcac*/
{
v32 = 0; /*0x1020dcb2*/
v33 = &word_10A75226; /*0x1020dcb4*/
for ( ii = 16; ii != 0; --ii ) /*0x1020dcb9*/
*v33++ = word_1067D260[16 * dword_10A74F44 + v32++]; /*0x1020dcd3*/
}
}
}
else
{
v2 = (unsigned __int8 *)&unk_1067D9C0; /*0x1020db17*/
for ( jj = 87; jj != 0; --jj ) /*0x1020db1c*/
{
v4 = *v2++; /*0x1020db21*/
word_10A74F66[v4] = 0; /*0x1020db26*/
}
v5 = (__int16 *)((char *)&unk_1067CEE0 + 52 * (unsigned __int8)byte_1067D0A0[dword_10A74F40]); /*0x1020db3f*/
v6 = 0; /*0x1020db44*/
for ( kk = 26; kk != 0; --kk ) /*0x1020db46*/
{
v8 = (unsigned __int8)byte_1067DA78[v6]; /*0x1020db50*/
byte_10A75166[v8] = byte_1067C7F8[v6]; /*0x1020db5d*/
v9 = *v5++; /*0x1020db63*/
++v6; /*0x1020db69*/
word_10A751A6[v8] = v9; /*0x1020db6b*/
}
if ( (a2 & 1) != 0 ) /*0x1020db7a*/
{
v10 = 0; /*0x1020db80*/
v11 = &word_10A75226; /*0x1020db82*/
for ( mm = 16; mm != 0; --mm ) /*0x1020db87*/
*v11++ = word_1067D0E0[16 * dword_10A74F40 + v10++]; /*0x1020dba3*/
}
}
}
else
{
if ( a1 != 2 ) /*0x1020dce5*/
{
if ( a1 == 14 ) /*0x1020e215*/
{
if ( byte_10A74F50 == 0 && (a2 & 1) != 0 ) /*0x1020e229*/
{
v125 = 0; /*0x1020e22f*/
v126 = &word_10A75266; /*0x1020e231*/
for ( nn = 16; nn != 0; --nn ) /*0x1020e236*/
*v126++ = word_1067D8E0[16 * dword_10A74F54 + v125++]; /*0x1020e253*/
sub_1021BF50(a1: 253, a2: 1); /*0x1020e264*/
}
}
else if ( (a2 & 1) != 0 ) /*0x1020e273*/
{
dword_10A75286 = 4194431; /*0x1020e28a*/
dword_10A7528A = 4194431; /*0x1020e294*/
dword_10A7528E = 0; /*0x1020e2a0*/
dword_10A75292 = 0; /*0x1020e2ac*/
dword_10A75296 = 0; /*0x1020e2b6*/
dword_10A7529A = 0; /*0x1020e2c2*/
dword_10A7529E = 0; /*0x1020e2c8*/
dword_10A752A2 = 0; /*0x1020e2cd*/
}
goto LABEL_123; /*0x1020e26c*/
}
if ( byte_10A74F49 != 0 ) /*0x1020dcf2*/
{
if ( byte_10A74F49 == 1 ) /*0x1020ddaa*/
{
v46 = (unsigned __int8 *)&unk_1067DA18; /*0x1020ddb0*/
for ( i1 = 96; i1 != 0; --i1 ) /*0x1020ddb5*/
{
v48 = *v46++; /*0x1020ddc0*/
word_10A74F66[v48] = 0; /*0x1020ddc5*/
}
v49 = (__int16 *)((char *)&unk_1067CFF8 + 34 * (unsigned __int8)byte_1067D0CC[dword_10A74F4C]); /*0x1020ddde*/
v50 = 0; /*0x1020dde3*/
for ( i2 = 17; i2 != 0; --i2 ) /*0x1020dde5*/
{
v52 = (unsigned __int8)byte_1067DA94[v50]; /*0x1020ddf0*/
byte_10A75166[v52] = byte_1067C828[v50]; /*0x1020ddfd*/
v53 = *v49++; /*0x1020de03*/
++v50; /*0x1020de09*/
word_10A751A6[v52] = v53; /*0x1020de0b*/
}
if ( (a2 & 1) != 0 ) /*0x1020de1a*/
{
v54 = 0; /*0x1020de20*/
v55 = &word_10A75246; /*0x1020de22*/
for ( i3 = 16; i3 != 0; --i3 ) /*0x1020de27*/
*v55++ = word_1067D5E0[16 * dword_10A74F4C + v54++]; /*0x1020de43*/
}
}
else if ( byte_10A74F49 == 2 ) /*0x1020de54*/
{
v57 = (unsigned __int8 *)&unk_1067DA18; /*0x1020de5a*/
for ( i4 = 96; i4 != 0; --i4 ) /*0x1020de5f*/
{
v59 = *v57++; /*0x1020de64*/
word_10A74F66[v59] = 0; /*0x1020de69*/
}
v60 = byte_1067DA94; /*0x1020de73*/
for ( i5 = 17; i5 != 0; --i5 ) /*0x1020de78*/
{
v62 = (unsigned __int8)*v60++; /*0x1020de80*/
byte_10A75166[v62] = 0; /*0x1020de85*/
word_10A751A6[v62] = 0; /*0x1020de8b*/
}
if ( (a2 & 1) != 0 ) /*0x1020de9a*/
{
v63 = 0; /*0x1020dea0*/
v64 = &word_10A75246; /*0x1020dea2*/
for ( i6 = 16; i6 != 0; --i6 ) /*0x1020dea7*/
*v64++ = word_1067D680[16 * dword_10A74F4C + v63++]; /*0x1020dec3*/
}
}
else if ( byte_10A74F49 == 3 ) /*0x1020ded4*/
{
v66 = (unsigned __int8 *)&unk_1067DA18; /*0x1020deda*/
for ( i7 = 96; i7 != 0; --i7 ) /*0x1020dedf*/
{
v68 = *v66++; /*0x1020dee4*/
word_10A74F66[v68] = 0; /*0x1020dee9*/
}
v69 = byte_1067DA94; /*0x1020def3*/
for ( i8 = 17; i8 != 0; --i8 ) /*0x1020def8*/
{
v71 = (unsigned __int8)*v69++; /*0x1020df00*/
byte_10A75166[v71] = 0; /*0x1020df05*/
word_10A751A6[v71] = 0; /*0x1020df0b*/
}
if ( (a2 & 1) != 0 ) /*0x1020df1a*/
{
v72 = 0; /*0x1020df20*/
v73 = &word_10A75246; /*0x1020df22*/
for ( i9 = 16; i9 != 0; --i9 ) /*0x1020df27*/
*v73++ = word_1067D6C0[16 * dword_10A74F4C + v72++]; /*0x1020df43*/
}
}
else if ( byte_10A74F49 == 4 ) /*0x1020df54*/
{
v75 = (unsigned __int8 *)&unk_1067DA18; /*0x1020df5a*/
for ( i10 = 96; i10 != 0; --i10 ) /*0x1020df5f*/
{
v77 = *v75++; /*0x1020df64*/
word_10A74F66[v77] = 0; /*0x1020df69*/
}
v78 = byte_1067DA94; /*0x1020df73*/
for ( i11 = 17; i11 != 0; --i11 ) /*0x1020df78*/
{
v80 = (unsigned __int8)*v78++; /*0x1020df80*/
byte_10A75166[v80] = 0; /*0x1020df85*/
word_10A751A6[v80] = 0; /*0x1020df8b*/
}
if ( (a2 & 1) != 0 ) /*0x1020df9a*/
{
v81 = 0; /*0x1020dfa0*/
v82 = &word_10A75246; /*0x1020dfa2*/
for ( i12 = 16; i12 != 0; --i12 ) /*0x1020dfa7*/
*v82++ = word_1067D760[16 * dword_10A74F4C + v81++]; /*0x1020dfc3*/
}
}
else if ( byte_10A74F49 == 5 ) /*0x1020dfd4*/
{
v84 = (unsigned __int8 *)&unk_1067DA18; /*0x1020dfda*/
for ( i13 = 96; i13 != 0; --i13 ) /*0x1020dfdf*/
{
v86 = *v84++; /*0x1020dfe4*/
word_10A74F66[v86] = 0; /*0x1020dfe9*/
}
v87 = (__int16 *)((char *)&unk_1067D040 + 34 * (unsigned __int8)byte_1067D0D4[dword_10A74F4C]); /*0x1020e002*/
v88 = 0; /*0x1020e007*/
for ( i14 = 17; i14 != 0; --i14 ) /*0x1020e009*/
{
v90 = (unsigned __int8)byte_1067DA94[v88]; /*0x1020e010*/
byte_10A75166[v90] = byte_1067C83C[v88]; /*0x1020e01d*/
v91 = *v87++; /*0x1020e023*/
++v88; /*0x1020e029*/
word_10A751A6[v90] = v91; /*0x1020e02b*/
}
if ( (a2 & 1) != 0 ) /*0x1020e03a*/
{
v92 = 0; /*0x1020e040*/
v93 = &word_10A75246; /*0x1020e042*/
for ( i15 = 16; i15 != 0; --i15 ) /*0x1020e047*/
*v93++ = word_1067D7C0[16 * dword_10A74F4C + v92++]; /*0x1020e063*/
}
}
else if ( byte_10A74F49 == 6 ) /*0x1020e074*/
{
v95 = (unsigned __int8 *)&unk_1067DA18; /*0x1020e07a*/
for ( i16 = 96; i16 != 0; --i16 ) /*0x1020e07f*/
{
v97 = *v95++; /*0x1020e084*/
word_10A74F66[v97] = 0; /*0x1020e089*/
}
v98 = byte_1067DA94; /*0x1020e093*/
for ( i17 = 17; i17 != 0; --i17 ) /*0x1020e098*/
{
v100 = (unsigned __int8)*v98++; /*0x1020e0a0*/
byte_10A75166[v100] = 0; /*0x1020e0a5*/
word_10A751A6[v100] = 0; /*0x1020e0ab*/
}
if ( (a2 & 1) != 0 ) /*0x1020e0ba*/
{
v101 = 0; /*0x1020e0c0*/
v102 = &word_10A75246; /*0x1020e0c2*/
for ( i18 = 16; i18 != 0; --i18 ) /*0x1020e0c7*/
*v102++ = word_1067D820[16 * dword_10A74F4C + v101++]; /*0x1020e0e3*/
}
}
else
{
if ( byte_10A74F49 != 7 ) /*0x1020e0f4*/
{
if ( byte_10A74F49 == 8 ) /*0x1020e174*/
{
v113 = (unsigned __int8 *)&unk_1067DA18; /*0x1020e17a*/
for ( i19 = 96; i19 != 0; --i19 ) /*0x1020e17f*/
{
v115 = *v113++; /*0x1020e184*/
word_10A74F66[v115] = 0; /*0x1020e189*/
}
v116 = (unsigned __int8 *)&unk_1067D9C0; /*0x1020e193*/
for ( i20 = 87; i20 != 0; --i20 ) /*0x1020e198*/
{
v118 = *v116++; /*0x1020e1a0*/
word_10A74F66[v118] = 0; /*0x1020e1a5*/
}
v119 = byte_1067DA94; /*0x1020e1af*/
for ( i21 = 17; i21 != 0; --i21 ) /*0x1020e1b4*/
{
v121 = (unsigned __int8)*v119++; /*0x1020e1c0*/
byte_10A75166[v121] = 0; /*0x1020e1c5*/
word_10A751A6[v121] = 0; /*0x1020e1cb*/
}
if ( (a2 & 1) != 0 ) /*0x1020e1da*/
{
v122 = 0; /*0x1020e1e0*/
v123 = &word_10A75246; /*0x1020e1e2*/
for ( i22 = 16; i22 != 0; --i22 ) /*0x1020e1e7*/
*v123++ = word_1067D8A0[16 * dword_10A74F4C + v122++]; /*0x1020e203*/
}
}
goto LABEL_123; /*0x1020e20b*/
}
v104 = (unsigned __int8 *)&unk_1067DA18; /*0x1020e0fa*/
for ( i23 = 96; i23 != 0; --i23 ) /*0x1020e0ff*/
{
v106 = *v104++; /*0x1020e104*/
word_10A74F66[v106] = 0; /*0x1020e109*/
}
v107 = byte_1067DA94; /*0x1020e113*/
for ( i24 = 17; i24 != 0; --i24 ) /*0x1020e118*/
{
v109 = (unsigned __int8)*v107++; /*0x1020e120*/
byte_10A75166[v109] = 0; /*0x1020e125*/
word_10A751A6[v109] = 0; /*0x1020e12b*/
}
if ( (a2 & 1) != 0 ) /*0x1020e13a*/
{
v110 = 0; /*0x1020e140*/
v111 = &word_10A75246; /*0x1020e142*/
for ( i25 = 16; i25 != 0; --i25 ) /*0x1020e147*/
*v111++ = word_1067D860[16 * dword_10A74F4C + v110++]; /*0x1020e163*/
}
}
}
else
{
v35 = (unsigned __int8 *)&unk_1067DA18; /*0x1020dcf8*/
for ( i26 = 96; i26 != 0; --i26 ) /*0x1020dcfd*/
{
v37 = *v35++; /*0x1020dd02*/
word_10A74F66[v37] = 0; /*0x1020dd07*/
}
v38 = (__int16 *)((char *)&unk_1067CFB0 + 34 * (unsigned __int8)byte_1067D0BC[dword_10A74F4C]); /*0x1020dd20*/
v39 = 0; /*0x1020dd25*/
for ( i27 = 17; i27 != 0; --i27 ) /*0x1020dd27*/
{
v41 = (unsigned __int8)byte_1067DA94[v39]; /*0x1020dd30*/
byte_10A75166[v41] = byte_1067C814[v39]; /*0x1020dd3d*/
v42 = *v38++; /*0x1020dd43*/
++v39; /*0x1020dd49*/
word_10A751A6[v41] = v42; /*0x1020dd4b*/
}
if ( (a2 & 1) != 0 ) /*0x1020dd5a*/
{
v43 = 0; /*0x1020dd5c*/
v44 = &word_10A75246; /*0x1020dd5e*/
for ( i28 = 16; i28 != 0; --i28 ) /*0x1020dd63*/
*v44++ = word_1067D400[16 * dword_10A74F4C + v43++]; /*0x1020dd83*/
}
}
if ( (dword_10A75296 & 0x10000) != 0 ) /*0x1020dd94*/
LOWORD(dword_10A75258) = 127; /*0x1020dd9a*/
}
LABEL_123:
if ( (_BYTE)a2 == 0xFB ) /*0x1020e2da*/
return 0; /*0x1020e2da*/
LOBYTE(a2) = -1; /*0x1020e2e0*/
LABEL_125:
if ( a1 == 11 ) /*0x1020e2eb*/
{
if ( byte_10A74F48 != 0 ) /*0x1020e2f8*/
{
if ( byte_10A74F48 == 1 ) /*0x1020e33b*/
{
if ( dword_10A74F40 != 0 && (unsigned int)dword_10A74F40 <= 4 ) /*0x1020e34d*/
sub_1021A060(a1: a2); /*0x1020e358*/
}
else if ( byte_10A74F48 == 2 ) /*0x1020e364*/
{
switch ( dword_10A74F44 ) /*0x1020e37f*/
{
case 0: /*0x1020e37f*/
case 1: /*0x1020e37f*/
case 4: /*0x1020e37f*/
case 5: /*0x1020e37f*/
case 6: /*0x1020e37f*/
case 7: /*0x1020e37f*/
case 8: /*0x1020e37f*/
LABEL_128:
sub_1021A320(a1: a2); /*0x1020e31b*/
break; /*0x1020e325*/
case 2: /*0x1020e37f*/
case 3: /*0x1020e37f*/
case 9: /*0x1020e37f*/
LABEL_129:
sub_1021A980(a1: a2); /*0x1020e32a*/
break; /*0x1020e334*/
default:
goto LABEL_182;
}
}
}
else
{
switch ( dword_10A74F40 ) /*0x1020e314*/
{
case 1: /*0x1020e314*/
case 2: /*0x1020e314*/
case 3: /*0x1020e314*/
case 4: /*0x1020e314*/
case 5: /*0x1020e314*/
case 6: /*0x1020e314*/
case 7: /*0x1020e314*/
case 8: /*0x1020e314*/
goto LABEL_128;
case 9: /*0x1020e314*/
case 10: /*0x1020e314*/
case 11: /*0x1020e314*/
goto LABEL_129;
default:
goto LABEL_182;
}
}
goto LABEL_182;
}
if ( a1 == 2 ) /*0x1020e3a6*/
{
switch ( byte_10A74F49 ) /*0x1020e3b3*/
{
case 0: /*0x1020e3b3*/
switch ( dword_10A74F4C ) /*0x1020e3cf*/
{
case 1: /*0x1020e3cf*/
sub_102192F0(a1: a2); /*0x1020e3db*/
break; /*0x1020e3e0*/
case 2: /*0x1020e3cf*/
case 3: /*0x1020e3cf*/
case 4: /*0x1020e3cf*/
case 5: /*0x1020e3cf*/
case 6: /*0x1020e3cf*/
case 7: /*0x1020e3cf*/
case 8: /*0x1020e3cf*/
case 9: /*0x1020e3cf*/
sub_102193E0(a1: a2); /*0x1020e3ea*/
break; /*0x1020e3ef*/
case 10: /*0x1020e3cf*/
case 11: /*0x1020e3cf*/
case 12: /*0x1020e3cf*/
sub_10219910(a1: a2); /*0x1020e3f9*/
break; /*0x1020e3fe*/
case 13: /*0x1020e3cf*/
sub_10219D30(a1: a2); /*0x1020e408*/
break; /*0x1020e40d*/
case 14: /*0x1020e3cf*/
sub_10219E60(a1: a2); /*0x1020e417*/
break; /*0x1020e41c*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 1: /*0x1020e3b3*/
switch ( dword_10A74F4C ) /*0x1020e438*/
{
case 1: /*0x1020e438*/
sub_10218770(a1: a2); /*0x1020e444*/
break; /*0x1020e449*/
case 2: /*0x1020e438*/
sub_10218AC0(a1: a2); /*0x1020e453*/
break; /*0x1020e458*/
case 3: /*0x1020e438*/
sub_10218E30(a1: a2); /*0x1020e462*/
break; /*0x1020e467*/
case 4: /*0x1020e438*/
sub_10219060(a1: a2); /*0x1020e471*/
break; /*0x1020e476*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 2: /*0x1020e3b3*/
if ( dword_10A74F4C == 1 ) /*0x1020e485*/
sub_10218100(a1: a2); /*0x1020e490*/
goto LABEL_182; /*0x1020e495*/
case 3: /*0x1020e3b3*/
switch ( dword_10A74F4C ) /*0x1020e4b1*/
{
case 1: /*0x1020e4b1*/
case 2: /*0x1020e4b1*/
sub_10217330(a1: a2); /*0x1020e4bd*/
break; /*0x1020e4c2*/
case 3: /*0x1020e4b1*/
sub_10217870(a1: a2); /*0x1020e4cc*/
break; /*0x1020e4d1*/
case 4: /*0x1020e4b1*/
sub_10217DC0(a1: a2); /*0x1020e4db*/
break; /*0x1020e4e0*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 4: /*0x1020e3b3*/
if ( dword_10A74F4C == 1 ) /*0x1020e4ef*/
{
sub_10216B90(a1: a2); /*0x1020e50c*/
}
else if ( dword_10A74F4C == 2 ) /*0x1020e4f2*/
{
sub_10216EF0(a1: a2); /*0x1020e4fd*/
}
goto LABEL_182; /*0x1020e502*/
case 5: /*0x1020e3b3*/
if ( dword_10A74F4C == 1 ) /*0x1020e520*/
{
sub_10216220(a1: a2); /*0x1020e53d*/
}
else if ( dword_10A74F4C == 2 ) /*0x1020e523*/
{
sub_10216710(a1: a2); /*0x1020e52e*/
}
goto LABEL_182; /*0x1020e533*/
case 6: /*0x1020e3b3*/
if ( dword_10A74F4C == 1 ) /*0x1020e551*/
sub_1021BF50(a1: a2, a2: 2); /*0x1020e55e*/
goto LABEL_182; /*0x1020e566*/
case 7: /*0x1020e3b3*/
if ( dword_10A74F4C == 1 ) /*0x1020e575*/
sub_10215D20(a1: a2); /*0x1020e580*/
goto LABEL_182; /*0x1020e585*/
case 8: /*0x1020e3b3*/
if ( dword_10A74F4C == 1 ) /*0x1020e598*/
sub_10215610(a1: a2); /*0x1020e5a3*/
goto LABEL_182; /*0x1020e5a8*/
default:
LABEL_181:
sub_10215050(a1: a2); /*0x1020e5d2*/
goto LABEL_182; /*0x1020e5d7*/
}
}
if ( a1 != 14 || byte_10A74F50 != 0 ) /*0x1020e5b7*/
goto LABEL_181; /*0x1020e5b7*/
if ( dword_10A74F54 == 0 ) /*0x1020e5bf*/
sub_1021BF50(a1: a2, a2: 1); /*0x1020e5c8*/
LABEL_182:
sub_10214FD0(); /*0x1020e5df*/
if ( (_BYTE)a2 == 0xFF ) /*0x1020e5e9*/
return sub_102149F0(a1, a2: v129); /*0x1020e5f7*/
return 0; /*0x1020e5ef*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE970
// address: 0x100ce970
// end: 0x100cf491
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100CE970(char a1, int a2)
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

v129 = 1; /*0x100ce97a*/
if ( (unsigned __int8)a2 < 0xF9u ) /*0x100ce97f*/
goto LABEL_125; /*0x100ce97f*/
v129 = (_BYTE)a2 != 0xF9; /*0x100ce987*/
if ( a1 == 11 ) /*0x100ce994*/
{
if ( byte_1099A158 != 0 ) /*0x100ce9a1*/
{
if ( byte_1099A158 == 1 ) /*0x100cea44*/
{
v13 = (unsigned __int8 *)&unk_104161F8; /*0x100cea4a*/
for ( i = 87; i != 0; --i ) /*0x100cea4f*/
{
v15 = *v13++; /*0x100cea54*/
word_1099A176[v15] = 0; /*0x100cea59*/
}
v16 = (__int16 *)((char *)&unk_104158BC + 14 * (unsigned __int8)byte_10415910[dword_1099A150]); /*0x100cea72*/
v17 = "./1479>"; /*0x100cea77*/
for ( j = 7; j != 0; --j ) /*0x100cea7c*/
{
v19 = *(unsigned __int8 *)v17; /*0x100cea81*/
v20 = *v16++; /*0x100cea84*/
++v17; /*0x100cea8a*/
byte_1099A376[v19] = 2; /*0x100cea8c*/
word_1099A3B6[v19] = v20; /*0x100cea93*/
}
if ( (a2 & 1) != 0 ) /*0x100ceaa2*/
{
v21 = 0; /*0x100ceaa8*/
v22 = &word_1099A436; /*0x100ceaaa*/
for ( k = 16; k != 0; --k ) /*0x100ceaaf*/
*v22++ = word_10416138[16 * dword_1099A150 + v21++]; /*0x100ceac7*/
}
}
else if ( byte_1099A158 == 2 ) /*0x100cead8*/
{
v24 = (unsigned __int8 *)&unk_104161F8; /*0x100ceade*/
for ( m = 87; m != 0; --m ) /*0x100ceae3*/
{
v26 = *v24++; /*0x100ceae8*/
word_1099A176[v26] = 0; /*0x100ceaed*/
}
v27 = (__int16 *)((char *)&unk_10415718 + 52 * (unsigned __int8)byte_104158E4[dword_1099A154]); /*0x100ceb06*/
v28 = 0; /*0x100ceb0b*/
for ( n = 26; n != 0; --n ) /*0x100ceb0d*/
{
v30 = (unsigned __int8)byte_104162B0[v28]; /*0x100ceb12*/
byte_1099A376[v30] = byte_10415030[v28]; /*0x100ceb1f*/
v31 = *v27++; /*0x100ceb25*/
++v28; /*0x100ceb2b*/
word_1099A3B6[v30] = v31; /*0x100ceb2d*/
}
if ( (a2 & 1) != 0 ) /*0x100ceb3c*/
{
v32 = 0; /*0x100ceb42*/
v33 = &word_1099A436; /*0x100ceb44*/
for ( ii = 16; ii != 0; --ii ) /*0x100ceb49*/
*v33++ = word_10415A98[16 * dword_1099A154 + v32++]; /*0x100ceb63*/
}
}
}
else
{
v2 = (unsigned __int8 *)&unk_104161F8; /*0x100ce9a7*/
for ( jj = 87; jj != 0; --jj ) /*0x100ce9ac*/
{
v4 = *v2++; /*0x100ce9b1*/
word_1099A176[v4] = 0; /*0x100ce9b6*/
}
v5 = (__int16 *)((char *)&unk_10415718 + 52 * (unsigned __int8)byte_104158D8[dword_1099A150]); /*0x100ce9cf*/
v6 = 0; /*0x100ce9d4*/
for ( kk = 26; kk != 0; --kk ) /*0x100ce9d6*/
{
v8 = (unsigned __int8)byte_104162B0[v6]; /*0x100ce9e0*/
byte_1099A376[v8] = byte_10415030[v6]; /*0x100ce9ed*/
v9 = *v5++; /*0x100ce9f3*/
++v6; /*0x100ce9f9*/
word_1099A3B6[v8] = v9; /*0x100ce9fb*/
}
if ( (a2 & 1) != 0 ) /*0x100cea0a*/
{
v10 = 0; /*0x100cea10*/
v11 = &word_1099A436; /*0x100cea12*/
for ( mm = 16; mm != 0; --mm ) /*0x100cea17*/
*v11++ = word_10415918[16 * dword_1099A150 + v10++]; /*0x100cea33*/
}
}
}
else
{
if ( a1 != 2 ) /*0x100ceb75*/
{
if ( a1 == 14 ) /*0x100cf0a5*/
{
if ( byte_1099A160 == 0 && (a2 & 1) != 0 ) /*0x100cf0b9*/
{
v125 = 0; /*0x100cf0bf*/
v126 = &word_1099A476; /*0x100cf0c1*/
for ( nn = 16; nn != 0; --nn ) /*0x100cf0c6*/
*v126++ = word_10416118[16 * dword_1099A164 + v125++]; /*0x100cf0e3*/
sub_100DCE10(a1: 253, a2: 1); /*0x100cf0f4*/
}
}
else if ( (a2 & 1) != 0 ) /*0x100cf103*/
{
dword_1099A496 = 4194431; /*0x100cf11a*/
dword_1099A49A = 4194431; /*0x100cf124*/
dword_1099A49E = 0; /*0x100cf130*/
dword_1099A4A2 = 0; /*0x100cf13c*/
dword_1099A4A6 = 0; /*0x100cf146*/
dword_1099A4AA = 0; /*0x100cf152*/
dword_1099A4AE = 0; /*0x100cf158*/
dword_1099A4B2 = 0; /*0x100cf15d*/
}
goto LABEL_123; /*0x100cf0fc*/
}
if ( byte_1099A159 != 0 ) /*0x100ceb82*/
{
if ( byte_1099A159 == 1 ) /*0x100cec3a*/
{
v46 = (unsigned __int8 *)&unk_10416250; /*0x100cec40*/
for ( i1 = 96; i1 != 0; --i1 ) /*0x100cec45*/
{
v48 = *v46++; /*0x100cec50*/
word_1099A176[v48] = 0; /*0x100cec55*/
}
v49 = (__int16 *)((char *)&unk_10415830 + 34 * (unsigned __int8)byte_10415904[dword_1099A15C]); /*0x100cec6e*/
v50 = 0; /*0x100cec73*/
for ( i2 = 17; i2 != 0; --i2 ) /*0x100cec75*/
{
v52 = (unsigned __int8)byte_104162CC[v50]; /*0x100cec80*/
byte_1099A376[v52] = byte_10415060[v50]; /*0x100cec8d*/
v53 = *v49++; /*0x100cec93*/
++v50; /*0x100cec99*/
word_1099A3B6[v52] = v53; /*0x100cec9b*/
}
if ( (a2 & 1) != 0 ) /*0x100cecaa*/
{
v54 = 0; /*0x100cecb0*/
v55 = &word_1099A456; /*0x100cecb2*/
for ( i3 = 16; i3 != 0; --i3 ) /*0x100cecb7*/
*v55++ = word_10415E18[16 * dword_1099A15C + v54++]; /*0x100cecd3*/
}
}
else if ( byte_1099A159 == 2 ) /*0x100cece4*/
{
v57 = (unsigned __int8 *)&unk_10416250; /*0x100cecea*/
for ( i4 = 96; i4 != 0; --i4 ) /*0x100cecef*/
{
v59 = *v57++; /*0x100cecf4*/
word_1099A176[v59] = 0; /*0x100cecf9*/
}
v60 = byte_104162CC; /*0x100ced03*/
for ( i5 = 17; i5 != 0; --i5 ) /*0x100ced08*/
{
v62 = (unsigned __int8)*v60++; /*0x100ced10*/
byte_1099A376[v62] = 0; /*0x100ced15*/
word_1099A3B6[v62] = 0; /*0x100ced1b*/
}
if ( (a2 & 1) != 0 ) /*0x100ced2a*/
{
v63 = 0; /*0x100ced30*/
v64 = &word_1099A456; /*0x100ced32*/
for ( i6 = 16; i6 != 0; --i6 ) /*0x100ced37*/
*v64++ = word_10415EB8[16 * dword_1099A15C + v63++]; /*0x100ced53*/
}
}
else if ( byte_1099A159 == 3 ) /*0x100ced64*/
{
v66 = (unsigned __int8 *)&unk_10416250; /*0x100ced6a*/
for ( i7 = 96; i7 != 0; --i7 ) /*0x100ced6f*/
{
v68 = *v66++; /*0x100ced74*/
word_1099A176[v68] = 0; /*0x100ced79*/
}
v69 = byte_104162CC; /*0x100ced83*/
for ( i8 = 17; i8 != 0; --i8 ) /*0x100ced88*/
{
v71 = (unsigned __int8)*v69++; /*0x100ced90*/
byte_1099A376[v71] = 0; /*0x100ced95*/
word_1099A3B6[v71] = 0; /*0x100ced9b*/
}
if ( (a2 & 1) != 0 ) /*0x100cedaa*/
{
v72 = 0; /*0x100cedb0*/
v73 = &word_1099A456; /*0x100cedb2*/
for ( i9 = 16; i9 != 0; --i9 ) /*0x100cedb7*/
*v73++ = word_10415EF8[16 * dword_1099A15C + v72++]; /*0x100cedd3*/
}
}
else if ( byte_1099A159 == 4 ) /*0x100cede4*/
{
v75 = (unsigned __int8 *)&unk_10416250; /*0x100cedea*/
for ( i10 = 96; i10 != 0; --i10 ) /*0x100cedef*/
{
v77 = *v75++; /*0x100cedf4*/
word_1099A176[v77] = 0; /*0x100cedf9*/
}
v78 = byte_104162CC; /*0x100cee03*/
for ( i11 = 17; i11 != 0; --i11 ) /*0x100cee08*/
{
v80 = (unsigned __int8)*v78++; /*0x100cee10*/
byte_1099A376[v80] = 0; /*0x100cee15*/
word_1099A3B6[v80] = 0; /*0x100cee1b*/
}
if ( (a2 & 1) != 0 ) /*0x100cee2a*/
{
v81 = 0; /*0x100cee30*/
v82 = &word_1099A456; /*0x100cee32*/
for ( i12 = 16; i12 != 0; --i12 ) /*0x100cee37*/
*v82++ = word_10415F98[16 * dword_1099A15C + v81++]; /*0x100cee53*/
}
}
else if ( byte_1099A159 == 5 ) /*0x100cee64*/
{
v84 = (unsigned __int8 *)&unk_10416250; /*0x100cee6a*/
for ( i13 = 96; i13 != 0; --i13 ) /*0x100cee6f*/
{
v86 = *v84++; /*0x100cee74*/
word_1099A176[v86] = 0; /*0x100cee79*/
}
v87 = (__int16 *)((char *)&unk_10415878 + 34 * (unsigned __int8)byte_1041590C[dword_1099A15C]); /*0x100cee92*/
v88 = 0; /*0x100cee97*/
for ( i14 = 17; i14 != 0; --i14 ) /*0x100cee99*/
{
v90 = (unsigned __int8)byte_104162CC[v88]; /*0x100ceea0*/
byte_1099A376[v90] = byte_10415074[v88]; /*0x100ceead*/
v91 = *v87++; /*0x100ceeb3*/
++v88; /*0x100ceeb9*/
word_1099A3B6[v90] = v91; /*0x100ceebb*/
}
if ( (a2 & 1) != 0 ) /*0x100ceeca*/
{
v92 = 0; /*0x100ceed0*/
v93 = &word_1099A456; /*0x100ceed2*/
for ( i15 = 16; i15 != 0; --i15 ) /*0x100ceed7*/
*v93++ = word_10415FF8[16 * dword_1099A15C + v92++]; /*0x100ceef3*/
}
}
else if ( byte_1099A159 == 6 ) /*0x100cef04*/
{
v95 = (unsigned __int8 *)&unk_10416250; /*0x100cef0a*/
for ( i16 = 96; i16 != 0; --i16 ) /*0x100cef0f*/
{
v97 = *v95++; /*0x100cef14*/
word_1099A176[v97] = 0; /*0x100cef19*/
}
v98 = byte_104162CC; /*0x100cef23*/
for ( i17 = 17; i17 != 0; --i17 ) /*0x100cef28*/
{
v100 = (unsigned __int8)*v98++; /*0x100cef30*/
byte_1099A376[v100] = 0; /*0x100cef35*/
word_1099A3B6[v100] = 0; /*0x100cef3b*/
}
if ( (a2 & 1) != 0 ) /*0x100cef4a*/
{
v101 = 0; /*0x100cef50*/
v102 = &word_1099A456; /*0x100cef52*/
for ( i18 = 16; i18 != 0; --i18 ) /*0x100cef57*/
*v102++ = word_10416058[16 * dword_1099A15C + v101++]; /*0x100cef73*/
}
}
else
{
if ( byte_1099A159 != 7 ) /*0x100cef84*/
{
if ( byte_1099A159 == 8 ) /*0x100cf004*/
{
v113 = (unsigned __int8 *)&unk_10416250; /*0x100cf00a*/
for ( i19 = 96; i19 != 0; --i19 ) /*0x100cf00f*/
{
v115 = *v113++; /*0x100cf014*/
word_1099A176[v115] = 0; /*0x100cf019*/
}
v116 = (unsigned __int8 *)&unk_104161F8; /*0x100cf023*/
for ( i20 = 87; i20 != 0; --i20 ) /*0x100cf028*/
{
v118 = *v116++; /*0x100cf030*/
word_1099A176[v118] = 0; /*0x100cf035*/
}
v119 = byte_104162CC; /*0x100cf03f*/
for ( i21 = 17; i21 != 0; --i21 ) /*0x100cf044*/
{
v121 = (unsigned __int8)*v119++; /*0x100cf050*/
byte_1099A376[v121] = 0; /*0x100cf055*/
word_1099A3B6[v121] = 0; /*0x100cf05b*/
}
if ( (a2 & 1) != 0 ) /*0x100cf06a*/
{
v122 = 0; /*0x100cf070*/
v123 = &word_1099A456; /*0x100cf072*/
for ( i22 = 16; i22 != 0; --i22 ) /*0x100cf077*/
*v123++ = word_104160D8[16 * dword_1099A15C + v122++]; /*0x100cf093*/
}
}
goto LABEL_123; /*0x100cf09b*/
}
v104 = (unsigned __int8 *)&unk_10416250; /*0x100cef8a*/
for ( i23 = 96; i23 != 0; --i23 ) /*0x100cef8f*/
{
v106 = *v104++; /*0x100cef94*/
word_1099A176[v106] = 0; /*0x100cef99*/
}
v107 = byte_104162CC; /*0x100cefa3*/
for ( i24 = 17; i24 != 0; --i24 ) /*0x100cefa8*/
{
v109 = (unsigned __int8)*v107++; /*0x100cefb0*/
byte_1099A376[v109] = 0; /*0x100cefb5*/
word_1099A3B6[v109] = 0; /*0x100cefbb*/
}
if ( (a2 & 1) != 0 ) /*0x100cefca*/
{
v110 = 0; /*0x100cefd0*/
v111 = &word_1099A456; /*0x100cefd2*/
for ( i25 = 16; i25 != 0; --i25 ) /*0x100cefd7*/
*v111++ = word_10416098[16 * dword_1099A15C + v110++]; /*0x100ceff3*/
}
}
}
else
{
v35 = (unsigned __int8 *)&unk_10416250; /*0x100ceb88*/
for ( i26 = 96; i26 != 0; --i26 ) /*0x100ceb8d*/
{
v37 = *v35++; /*0x100ceb92*/
word_1099A176[v37] = 0; /*0x100ceb97*/
}
v38 = (__int16 *)((char *)&unk_104157E8 + 34 * (unsigned __int8)byte_104158F4[dword_1099A15C]); /*0x100cebb0*/
v39 = 0; /*0x100cebb5*/
for ( i27 = 17; i27 != 0; --i27 ) /*0x100cebb7*/
{
v41 = (unsigned __int8)byte_104162CC[v39]; /*0x100cebc0*/
byte_1099A376[v41] = byte_1041504C[v39]; /*0x100cebcd*/
v42 = *v38++; /*0x100cebd3*/
++v39; /*0x100cebd9*/
word_1099A3B6[v41] = v42; /*0x100cebdb*/
}
if ( (a2 & 1) != 0 ) /*0x100cebea*/
{
v43 = 0; /*0x100cebec*/
v44 = &word_1099A456; /*0x100cebee*/
for ( i28 = 16; i28 != 0; --i28 ) /*0x100cebf3*/
*v44++ = word_10415C38[16 * dword_1099A15C + v43++]; /*0x100cec13*/
}
}
if ( (dword_1099A4A6 & 0x10000) != 0 ) /*0x100cec24*/
LOWORD(dword_1099A468) = 127; /*0x100cec2a*/
}
LABEL_123:
if ( (_BYTE)a2 == 0xFB ) /*0x100cf16a*/
return 0; /*0x100cf16a*/
LOBYTE(a2) = -1; /*0x100cf170*/
LABEL_125:
if ( a1 == 11 ) /*0x100cf17b*/
{
if ( byte_1099A158 != 0 ) /*0x100cf188*/
{
if ( byte_1099A158 == 1 ) /*0x100cf1cb*/
{
if ( dword_1099A150 != 0 && (unsigned int)dword_1099A150 <= 4 ) /*0x100cf1dd*/
sub_100DAF20(a1: a2); /*0x100cf1e8*/
}
else if ( byte_1099A158 == 2 ) /*0x100cf1f4*/
{
switch ( dword_1099A154 ) /*0x100cf20f*/
{
case 0: /*0x100cf20f*/
case 1: /*0x100cf20f*/
case 4: /*0x100cf20f*/
case 5: /*0x100cf20f*/
case 6: /*0x100cf20f*/
case 7: /*0x100cf20f*/
case 8: /*0x100cf20f*/
LABEL_128:
sub_100DB1E0(a1: a2); /*0x100cf1ab*/
break; /*0x100cf1b5*/
case 2: /*0x100cf20f*/
case 3: /*0x100cf20f*/
case 9: /*0x100cf20f*/
LABEL_129:
sub_100DB840(a1: a2); /*0x100cf1ba*/
break; /*0x100cf1c4*/
default:
goto LABEL_182;
}
}
}
else
{
switch ( dword_1099A150 ) /*0x100cf1a4*/
{
case 1: /*0x100cf1a4*/
case 2: /*0x100cf1a4*/
case 3: /*0x100cf1a4*/
case 4: /*0x100cf1a4*/
case 5: /*0x100cf1a4*/
case 6: /*0x100cf1a4*/
case 7: /*0x100cf1a4*/
case 8: /*0x100cf1a4*/
goto LABEL_128;
case 9: /*0x100cf1a4*/
case 10: /*0x100cf1a4*/
case 11: /*0x100cf1a4*/
goto LABEL_129;
default:
goto LABEL_182;
}
}
goto LABEL_182;
}
if ( a1 == 2 ) /*0x100cf236*/
{
switch ( byte_1099A159 ) /*0x100cf243*/
{
case 0: /*0x100cf243*/
switch ( dword_1099A15C ) /*0x100cf25f*/
{
case 1: /*0x100cf25f*/
sub_100DA1B0(a1: a2); /*0x100cf26b*/
break; /*0x100cf270*/
case 2: /*0x100cf25f*/
case 3: /*0x100cf25f*/
case 4: /*0x100cf25f*/
case 5: /*0x100cf25f*/
case 6: /*0x100cf25f*/
case 7: /*0x100cf25f*/
case 8: /*0x100cf25f*/
case 9: /*0x100cf25f*/
sub_100DA2A0(a1: a2); /*0x100cf27a*/
break; /*0x100cf27f*/
case 10: /*0x100cf25f*/
case 11: /*0x100cf25f*/
case 12: /*0x100cf25f*/
sub_100DA7D0(a1: a2); /*0x100cf289*/
break; /*0x100cf28e*/
case 13: /*0x100cf25f*/
sub_100DABF0(a1: a2); /*0x100cf298*/
break; /*0x100cf29d*/
case 14: /*0x100cf25f*/
sub_100DAD20(a1: a2); /*0x100cf2a7*/
break; /*0x100cf2ac*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 1: /*0x100cf243*/
switch ( dword_1099A15C ) /*0x100cf2c8*/
{
case 1: /*0x100cf2c8*/
sub_100D9630(a1: a2); /*0x100cf2d4*/
break; /*0x100cf2d9*/
case 2: /*0x100cf2c8*/
sub_100D9980(a1: a2); /*0x100cf2e3*/
break; /*0x100cf2e8*/
case 3: /*0x100cf2c8*/
sub_100D9CF0(a1: a2); /*0x100cf2f2*/
break; /*0x100cf2f7*/
case 4: /*0x100cf2c8*/
sub_100D9F20(a1: a2); /*0x100cf301*/
break; /*0x100cf306*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 2: /*0x100cf243*/
if ( dword_1099A15C == 1 ) /*0x100cf315*/
sub_100D8FC0(a1: a2); /*0x100cf320*/
goto LABEL_182; /*0x100cf325*/
case 3: /*0x100cf243*/
switch ( dword_1099A15C ) /*0x100cf341*/
{
case 1: /*0x100cf341*/
case 2: /*0x100cf341*/
sub_100D81F0(a1: a2); /*0x100cf34d*/
break; /*0x100cf352*/
case 3: /*0x100cf341*/
sub_100D8730(a1: a2); /*0x100cf35c*/
break; /*0x100cf361*/
case 4: /*0x100cf341*/
sub_100D8C80(a1: a2); /*0x100cf36b*/
break; /*0x100cf370*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 4: /*0x100cf243*/
if ( dword_1099A15C == 1 ) /*0x100cf37f*/
{
sub_100D7A50(a1: a2); /*0x100cf39c*/
}
else if ( dword_1099A15C == 2 ) /*0x100cf382*/
{
sub_100D7DB0(a1: a2); /*0x100cf38d*/
}
goto LABEL_182; /*0x100cf392*/
case 5: /*0x100cf243*/
if ( dword_1099A15C == 1 ) /*0x100cf3b0*/
{
sub_100D70E0(a1: a2); /*0x100cf3cd*/
}
else if ( dword_1099A15C == 2 ) /*0x100cf3b3*/
{
sub_100D75D0(a1: a2); /*0x100cf3be*/
}
goto LABEL_182; /*0x100cf3c3*/
case 6: /*0x100cf243*/
if ( dword_1099A15C == 1 ) /*0x100cf3e1*/
sub_100DCE10(a1: a2, a2: 2); /*0x100cf3ee*/
goto LABEL_182; /*0x100cf3f6*/
case 7: /*0x100cf243*/
if ( dword_1099A15C == 1 ) /*0x100cf405*/
sub_100D6BE0(a1: a2); /*0x100cf410*/
goto LABEL_182; /*0x100cf415*/
case 8: /*0x100cf243*/
if ( dword_1099A15C == 1 ) /*0x100cf428*/
sub_100D64D0(a1: a2); /*0x100cf433*/
goto LABEL_182; /*0x100cf438*/
default:
LABEL_181:
sub_100D5F10(a1: a2); /*0x100cf462*/
goto LABEL_182; /*0x100cf467*/
}
}
if ( a1 != 14 || byte_1099A160 != 0 ) /*0x100cf447*/
goto LABEL_181; /*0x100cf447*/
if ( dword_1099A164 == 0 ) /*0x100cf44f*/
sub_100DCE10(a1: a2, a2: 1); /*0x100cf458*/
LABEL_182:
sub_100D5E90(); /*0x100cf46f*/
if ( (_BYTE)a2 == 0xFF ) /*0x100cf479*/
return sub_100D58B0(a1, a2: v129); /*0x100cf487*/
return 0; /*0x100cf47f*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019CF80
// address: 0x1019cf80
// end: 0x1019daa1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1019CF80(char a1, int a2)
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

v129 = 1; /*0x1019cf8a*/
if ( (unsigned __int8)a2 < 0xF9u ) /*0x1019cf8f*/
goto LABEL_125; /*0x1019cf8f*/
v129 = (_BYTE)a2 != 0xF9; /*0x1019cf97*/
if ( a1 == 11 ) /*0x1019cfa4*/
{
if ( byte_10A1A628 != 0 ) /*0x1019cfb1*/
{
if ( byte_10A1A628 == 1 ) /*0x1019d054*/
{
v13 = (unsigned __int8 *)&unk_105AF988; /*0x1019d05a*/
for ( i = 87; i != 0; --i ) /*0x1019d05f*/
{
v15 = *v13++; /*0x1019d064*/
word_10A1A646[v15] = 0; /*0x1019d069*/
}
v16 = (__int16 *)((char *)&unk_105AF04C + 14 * (unsigned __int8)byte_105AF0A0[dword_10A1A620]); /*0x1019d082*/
v17 = "./1479>"; /*0x1019d087*/
for ( j = 7; j != 0; --j ) /*0x1019d08c*/
{
v19 = *(unsigned __int8 *)v17; /*0x1019d091*/
v20 = *v16++; /*0x1019d094*/
++v17; /*0x1019d09a*/
byte_10A1A846[v19] = 2; /*0x1019d09c*/
word_10A1A886[v19] = v20; /*0x1019d0a3*/
}
if ( (a2 & 1) != 0 ) /*0x1019d0b2*/
{
v21 = 0; /*0x1019d0b8*/
v22 = &word_10A1A906; /*0x1019d0ba*/
for ( k = 16; k != 0; --k ) /*0x1019d0bf*/
*v22++ = word_105AF8C8[16 * dword_10A1A620 + v21++]; /*0x1019d0d7*/
}
}
else if ( byte_10A1A628 == 2 ) /*0x1019d0e8*/
{
v24 = (unsigned __int8 *)&unk_105AF988; /*0x1019d0ee*/
for ( m = 87; m != 0; --m ) /*0x1019d0f3*/
{
v26 = *v24++; /*0x1019d0f8*/
word_10A1A646[v26] = 0; /*0x1019d0fd*/
}
v27 = (__int16 *)((char *)&unk_105AEEA8 + 52 * (unsigned __int8)byte_105AF074[dword_10A1A624]); /*0x1019d116*/
v28 = 0; /*0x1019d11b*/
for ( n = 26; n != 0; --n ) /*0x1019d11d*/
{
v30 = (unsigned __int8)byte_105AFA40[v28]; /*0x1019d122*/
byte_10A1A846[v30] = byte_105AE7C0[v28]; /*0x1019d12f*/
v31 = *v27++; /*0x1019d135*/
++v28; /*0x1019d13b*/
word_10A1A886[v30] = v31; /*0x1019d13d*/
}
if ( (a2 & 1) != 0 ) /*0x1019d14c*/
{
v32 = 0; /*0x1019d152*/
v33 = &word_10A1A906; /*0x1019d154*/
for ( ii = 16; ii != 0; --ii ) /*0x1019d159*/
*v33++ = word_105AF228[16 * dword_10A1A624 + v32++]; /*0x1019d173*/
}
}
}
else
{
v2 = (unsigned __int8 *)&unk_105AF988; /*0x1019cfb7*/
for ( jj = 87; jj != 0; --jj ) /*0x1019cfbc*/
{
v4 = *v2++; /*0x1019cfc1*/
word_10A1A646[v4] = 0; /*0x1019cfc6*/
}
v5 = (__int16 *)((char *)&unk_105AEEA8 + 52 * (unsigned __int8)byte_105AF068[dword_10A1A620]); /*0x1019cfdf*/
v6 = 0; /*0x1019cfe4*/
for ( kk = 26; kk != 0; --kk ) /*0x1019cfe6*/
{
v8 = (unsigned __int8)byte_105AFA40[v6]; /*0x1019cff0*/
byte_10A1A846[v8] = byte_105AE7C0[v6]; /*0x1019cffd*/
v9 = *v5++; /*0x1019d003*/
++v6; /*0x1019d009*/
word_10A1A886[v8] = v9; /*0x1019d00b*/
}
if ( (a2 & 1) != 0 ) /*0x1019d01a*/
{
v10 = 0; /*0x1019d020*/
v11 = &word_10A1A906; /*0x1019d022*/
for ( mm = 16; mm != 0; --mm ) /*0x1019d027*/
*v11++ = word_105AF0A8[16 * dword_10A1A620 + v10++]; /*0x1019d043*/
}
}
}
else
{
if ( a1 != 2 ) /*0x1019d185*/
{
if ( a1 == 14 ) /*0x1019d6b5*/
{
if ( byte_10A1A630 == 0 && (a2 & 1) != 0 ) /*0x1019d6c9*/
{
v125 = 0; /*0x1019d6cf*/
v126 = &word_10A1A946; /*0x1019d6d1*/
for ( nn = 16; nn != 0; --nn ) /*0x1019d6d6*/
*v126++ = word_105AF8A8[16 * dword_10A1A634 + v125++]; /*0x1019d6f3*/
sub_101AB580(a1: 253, a2: 1); /*0x1019d704*/
}
}
else if ( (a2 & 1) != 0 ) /*0x1019d713*/
{
dword_10A1A966 = 4194431; /*0x1019d72a*/
dword_10A1A96A = 4194431; /*0x1019d734*/
dword_10A1A96E = 0; /*0x1019d740*/
dword_10A1A972 = 0; /*0x1019d74c*/
dword_10A1A976 = 0; /*0x1019d756*/
dword_10A1A97A = 0; /*0x1019d762*/
dword_10A1A97E = 0; /*0x1019d768*/
dword_10A1A982 = 0; /*0x1019d76d*/
}
goto LABEL_123; /*0x1019d70c*/
}
if ( byte_10A1A629 != 0 ) /*0x1019d192*/
{
if ( byte_10A1A629 == 1 ) /*0x1019d24a*/
{
v46 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d250*/
for ( i1 = 96; i1 != 0; --i1 ) /*0x1019d255*/
{
v48 = *v46++; /*0x1019d260*/
word_10A1A646[v48] = 0; /*0x1019d265*/
}
v49 = (__int16 *)((char *)&unk_105AEFC0 + 34 * (unsigned __int8)byte_105AF094[dword_10A1A62C]); /*0x1019d27e*/
v50 = 0; /*0x1019d283*/
for ( i2 = 17; i2 != 0; --i2 ) /*0x1019d285*/
{
v52 = (unsigned __int8)byte_105AFA5C[v50]; /*0x1019d290*/
byte_10A1A846[v52] = byte_105AE7F0[v50]; /*0x1019d29d*/
v53 = *v49++; /*0x1019d2a3*/
++v50; /*0x1019d2a9*/
word_10A1A886[v52] = v53; /*0x1019d2ab*/
}
if ( (a2 & 1) != 0 ) /*0x1019d2ba*/
{
v54 = 0; /*0x1019d2c0*/
v55 = &word_10A1A926; /*0x1019d2c2*/
for ( i3 = 16; i3 != 0; --i3 ) /*0x1019d2c7*/
*v55++ = word_105AF5A8[16 * dword_10A1A62C + v54++]; /*0x1019d2e3*/
}
}
else if ( byte_10A1A629 == 2 ) /*0x1019d2f4*/
{
v57 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d2fa*/
for ( i4 = 96; i4 != 0; --i4 ) /*0x1019d2ff*/
{
v59 = *v57++; /*0x1019d304*/
word_10A1A646[v59] = 0; /*0x1019d309*/
}
v60 = byte_105AFA5C; /*0x1019d313*/
for ( i5 = 17; i5 != 0; --i5 ) /*0x1019d318*/
{
v62 = (unsigned __int8)*v60++; /*0x1019d320*/
byte_10A1A846[v62] = 0; /*0x1019d325*/
word_10A1A886[v62] = 0; /*0x1019d32b*/
}
if ( (a2 & 1) != 0 ) /*0x1019d33a*/
{
v63 = 0; /*0x1019d340*/
v64 = &word_10A1A926; /*0x1019d342*/
for ( i6 = 16; i6 != 0; --i6 ) /*0x1019d347*/
*v64++ = word_105AF648[16 * dword_10A1A62C + v63++]; /*0x1019d363*/
}
}
else if ( byte_10A1A629 == 3 ) /*0x1019d374*/
{
v66 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d37a*/
for ( i7 = 96; i7 != 0; --i7 ) /*0x1019d37f*/
{
v68 = *v66++; /*0x1019d384*/
word_10A1A646[v68] = 0; /*0x1019d389*/
}
v69 = byte_105AFA5C; /*0x1019d393*/
for ( i8 = 17; i8 != 0; --i8 ) /*0x1019d398*/
{
v71 = (unsigned __int8)*v69++; /*0x1019d3a0*/
byte_10A1A846[v71] = 0; /*0x1019d3a5*/
word_10A1A886[v71] = 0; /*0x1019d3ab*/
}
if ( (a2 & 1) != 0 ) /*0x1019d3ba*/
{
v72 = 0; /*0x1019d3c0*/
v73 = &word_10A1A926; /*0x1019d3c2*/
for ( i9 = 16; i9 != 0; --i9 ) /*0x1019d3c7*/
*v73++ = word_105AF688[16 * dword_10A1A62C + v72++]; /*0x1019d3e3*/
}
}
else if ( byte_10A1A629 == 4 ) /*0x1019d3f4*/
{
v75 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d3fa*/
for ( i10 = 96; i10 != 0; --i10 ) /*0x1019d3ff*/
{
v77 = *v75++; /*0x1019d404*/
word_10A1A646[v77] = 0; /*0x1019d409*/
}
v78 = byte_105AFA5C; /*0x1019d413*/
for ( i11 = 17; i11 != 0; --i11 ) /*0x1019d418*/
{
v80 = (unsigned __int8)*v78++; /*0x1019d420*/
byte_10A1A846[v80] = 0; /*0x1019d425*/
word_10A1A886[v80] = 0; /*0x1019d42b*/
}
if ( (a2 & 1) != 0 ) /*0x1019d43a*/
{
v81 = 0; /*0x1019d440*/
v82 = &word_10A1A926; /*0x1019d442*/
for ( i12 = 16; i12 != 0; --i12 ) /*0x1019d447*/
*v82++ = word_105AF728[16 * dword_10A1A62C + v81++]; /*0x1019d463*/
}
}
else if ( byte_10A1A629 == 5 ) /*0x1019d474*/
{
v84 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d47a*/
for ( i13 = 96; i13 != 0; --i13 ) /*0x1019d47f*/
{
v86 = *v84++; /*0x1019d484*/
word_10A1A646[v86] = 0; /*0x1019d489*/
}
v87 = (__int16 *)((char *)&unk_105AF008 + 34 * (unsigned __int8)byte_105AF09C[dword_10A1A62C]); /*0x1019d4a2*/
v88 = 0; /*0x1019d4a7*/
for ( i14 = 17; i14 != 0; --i14 ) /*0x1019d4a9*/
{
v90 = (unsigned __int8)byte_105AFA5C[v88]; /*0x1019d4b0*/
byte_10A1A846[v90] = byte_105AE804[v88]; /*0x1019d4bd*/
v91 = *v87++; /*0x1019d4c3*/
++v88; /*0x1019d4c9*/
word_10A1A886[v90] = v91; /*0x1019d4cb*/
}
if ( (a2 & 1) != 0 ) /*0x1019d4da*/
{
v92 = 0; /*0x1019d4e0*/
v93 = &word_10A1A926; /*0x1019d4e2*/
for ( i15 = 16; i15 != 0; --i15 ) /*0x1019d4e7*/
*v93++ = word_105AF788[16 * dword_10A1A62C + v92++]; /*0x1019d503*/
}
}
else if ( byte_10A1A629 == 6 ) /*0x1019d514*/
{
v95 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d51a*/
for ( i16 = 96; i16 != 0; --i16 ) /*0x1019d51f*/
{
v97 = *v95++; /*0x1019d524*/
word_10A1A646[v97] = 0; /*0x1019d529*/
}
v98 = byte_105AFA5C; /*0x1019d533*/
for ( i17 = 17; i17 != 0; --i17 ) /*0x1019d538*/
{
v100 = (unsigned __int8)*v98++; /*0x1019d540*/
byte_10A1A846[v100] = 0; /*0x1019d545*/
word_10A1A886[v100] = 0; /*0x1019d54b*/
}
if ( (a2 & 1) != 0 ) /*0x1019d55a*/
{
v101 = 0; /*0x1019d560*/
v102 = &word_10A1A926; /*0x1019d562*/
for ( i18 = 16; i18 != 0; --i18 ) /*0x1019d567*/
*v102++ = word_105AF7E8[16 * dword_10A1A62C + v101++]; /*0x1019d583*/
}
}
else
{
if ( byte_10A1A629 != 7 ) /*0x1019d594*/
{
if ( byte_10A1A629 == 8 ) /*0x1019d614*/
{
v113 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d61a*/
for ( i19 = 96; i19 != 0; --i19 ) /*0x1019d61f*/
{
v115 = *v113++; /*0x1019d624*/
word_10A1A646[v115] = 0; /*0x1019d629*/
}
v116 = (unsigned __int8 *)&unk_105AF988; /*0x1019d633*/
for ( i20 = 87; i20 != 0; --i20 ) /*0x1019d638*/
{
v118 = *v116++; /*0x1019d640*/
word_10A1A646[v118] = 0; /*0x1019d645*/
}
v119 = byte_105AFA5C; /*0x1019d64f*/
for ( i21 = 17; i21 != 0; --i21 ) /*0x1019d654*/
{
v121 = (unsigned __int8)*v119++; /*0x1019d660*/
byte_10A1A846[v121] = 0; /*0x1019d665*/
word_10A1A886[v121] = 0; /*0x1019d66b*/
}
if ( (a2 & 1) != 0 ) /*0x1019d67a*/
{
v122 = 0; /*0x1019d680*/
v123 = &word_10A1A926; /*0x1019d682*/
for ( i22 = 16; i22 != 0; --i22 ) /*0x1019d687*/
*v123++ = word_105AF868[16 * dword_10A1A62C + v122++]; /*0x1019d6a3*/
}
}
goto LABEL_123; /*0x1019d6ab*/
}
v104 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d59a*/
for ( i23 = 96; i23 != 0; --i23 ) /*0x1019d59f*/
{
v106 = *v104++; /*0x1019d5a4*/
word_10A1A646[v106] = 0; /*0x1019d5a9*/
}
v107 = byte_105AFA5C; /*0x1019d5b3*/
for ( i24 = 17; i24 != 0; --i24 ) /*0x1019d5b8*/
{
v109 = (unsigned __int8)*v107++; /*0x1019d5c0*/
byte_10A1A846[v109] = 0; /*0x1019d5c5*/
word_10A1A886[v109] = 0; /*0x1019d5cb*/
}
if ( (a2 & 1) != 0 ) /*0x1019d5da*/
{
v110 = 0; /*0x1019d5e0*/
v111 = &word_10A1A926; /*0x1019d5e2*/
for ( i25 = 16; i25 != 0; --i25 ) /*0x1019d5e7*/
*v111++ = word_105AF828[16 * dword_10A1A62C + v110++]; /*0x1019d603*/
}
}
}
else
{
v35 = (unsigned __int8 *)&unk_105AF9E0; /*0x1019d198*/
for ( i26 = 96; i26 != 0; --i26 ) /*0x1019d19d*/
{
v37 = *v35++; /*0x1019d1a2*/
word_10A1A646[v37] = 0; /*0x1019d1a7*/
}
v38 = (__int16 *)((char *)&unk_105AEF78 + 34 * (unsigned __int8)byte_105AF084[dword_10A1A62C]); /*0x1019d1c0*/
v39 = 0; /*0x1019d1c5*/
for ( i27 = 17; i27 != 0; --i27 ) /*0x1019d1c7*/
{
v41 = (unsigned __int8)byte_105AFA5C[v39]; /*0x1019d1d0*/
byte_10A1A846[v41] = byte_105AE7DC[v39]; /*0x1019d1dd*/
v42 = *v38++; /*0x1019d1e3*/
++v39; /*0x1019d1e9*/
word_10A1A886[v41] = v42; /*0x1019d1eb*/
}
if ( (a2 & 1) != 0 ) /*0x1019d1fa*/
{
v43 = 0; /*0x1019d1fc*/
v44 = &word_10A1A926; /*0x1019d1fe*/
for ( i28 = 16; i28 != 0; --i28 ) /*0x1019d203*/
*v44++ = word_105AF3C8[16 * dword_10A1A62C + v43++]; /*0x1019d223*/
}
}
if ( (dword_10A1A976 & 0x10000) != 0 ) /*0x1019d234*/
LOWORD(dword_10A1A938) = 127; /*0x1019d23a*/
}
LABEL_123:
if ( (_BYTE)a2 == 0xFB ) /*0x1019d77a*/
return 0; /*0x1019d77a*/
LOBYTE(a2) = -1; /*0x1019d780*/
LABEL_125:
if ( a1 == 11 ) /*0x1019d78b*/
{
if ( byte_10A1A628 != 0 ) /*0x1019d798*/
{
if ( byte_10A1A628 == 1 ) /*0x1019d7db*/
{
if ( dword_10A1A620 != 0 && (unsigned int)dword_10A1A620 <= 4 ) /*0x1019d7ed*/
sub_101A9750(a1: a2); /*0x1019d7f8*/
}
else if ( byte_10A1A628 == 2 ) /*0x1019d804*/
{
switch ( dword_10A1A624 ) /*0x1019d81f*/
{
case 0: /*0x1019d81f*/
case 1: /*0x1019d81f*/
case 4: /*0x1019d81f*/
case 5: /*0x1019d81f*/
case 6: /*0x1019d81f*/
case 7: /*0x1019d81f*/
case 8: /*0x1019d81f*/
LABEL_128:
sub_101A9A10(a1: a2); /*0x1019d7bb*/
break; /*0x1019d7c5*/
case 2: /*0x1019d81f*/
case 3: /*0x1019d81f*/
case 9: /*0x1019d81f*/
LABEL_129:
sub_101AA010(a1: a2); /*0x1019d7ca*/
break; /*0x1019d7d4*/
default:
goto LABEL_182;
}
}
}
else
{
switch ( dword_10A1A620 ) /*0x1019d7b4*/
{
case 1: /*0x1019d7b4*/
case 2: /*0x1019d7b4*/
case 3: /*0x1019d7b4*/
case 4: /*0x1019d7b4*/
case 5: /*0x1019d7b4*/
case 6: /*0x1019d7b4*/
case 7: /*0x1019d7b4*/
case 8: /*0x1019d7b4*/
goto LABEL_128;
case 9: /*0x1019d7b4*/
case 10: /*0x1019d7b4*/
case 11: /*0x1019d7b4*/
goto LABEL_129;
default:
goto LABEL_182;
}
}
goto LABEL_182;
}
if ( a1 == 2 ) /*0x1019d846*/
{
switch ( byte_10A1A629 ) /*0x1019d853*/
{
case 0: /*0x1019d853*/
switch ( dword_10A1A62C ) /*0x1019d86f*/
{
case 1: /*0x1019d86f*/
sub_101A89E0(a1: a2); /*0x1019d87b*/
break; /*0x1019d880*/
case 2: /*0x1019d86f*/
case 3: /*0x1019d86f*/
case 4: /*0x1019d86f*/
case 5: /*0x1019d86f*/
case 6: /*0x1019d86f*/
case 7: /*0x1019d86f*/
case 8: /*0x1019d86f*/
case 9: /*0x1019d86f*/
sub_101A8AD0(a1: a2); /*0x1019d88a*/
break; /*0x1019d88f*/
case 10: /*0x1019d86f*/
case 11: /*0x1019d86f*/
case 12: /*0x1019d86f*/
sub_101A9000(a1: a2); /*0x1019d899*/
break; /*0x1019d89e*/
case 13: /*0x1019d86f*/
sub_101A9420(a1: a2); /*0x1019d8a8*/
break; /*0x1019d8ad*/
case 14: /*0x1019d86f*/
sub_101A9550(a1: a2); /*0x1019d8b7*/
break; /*0x1019d8bc*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 1: /*0x1019d853*/
switch ( dword_10A1A62C ) /*0x1019d8d8*/
{
case 1: /*0x1019d8d8*/
sub_101A7E60(a1: a2); /*0x1019d8e4*/
break; /*0x1019d8e9*/
case 2: /*0x1019d8d8*/
sub_101A81B0(a1: a2); /*0x1019d8f3*/
break; /*0x1019d8f8*/
case 3: /*0x1019d8d8*/
sub_101A8520(a1: a2); /*0x1019d902*/
break; /*0x1019d907*/
case 4: /*0x1019d8d8*/
sub_101A8750(a1: a2); /*0x1019d911*/
break; /*0x1019d916*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 2: /*0x1019d853*/
if ( dword_10A1A62C == 1 ) /*0x1019d925*/
sub_101A77F0(a1: a2); /*0x1019d930*/
goto LABEL_182; /*0x1019d935*/
case 3: /*0x1019d853*/
switch ( dword_10A1A62C ) /*0x1019d951*/
{
case 1: /*0x1019d951*/
case 2: /*0x1019d951*/
sub_101A6AC0(a1: a2); /*0x1019d95d*/
break; /*0x1019d962*/
case 3: /*0x1019d951*/
sub_101A6FB0(a1: a2); /*0x1019d96c*/
break; /*0x1019d971*/
case 4: /*0x1019d951*/
sub_101A74B0(a1: a2); /*0x1019d97b*/
break; /*0x1019d980*/
default:
goto LABEL_182;
}
goto LABEL_182;
case 4: /*0x1019d853*/
if ( dword_10A1A62C == 1 ) /*0x1019d98f*/
{
sub_101A6320(a1: a2); /*0x1019d9ac*/
}
else if ( dword_10A1A62C == 2 ) /*0x1019d992*/
{
sub_101A6680(a1: a2); /*0x1019d99d*/
}
goto LABEL_182; /*0x1019d9a2*/
case 5: /*0x1019d853*/
if ( dword_10A1A62C == 1 ) /*0x1019d9c0*/
{
sub_101A59B0(a1: a2); /*0x1019d9dd*/
}
else if ( dword_10A1A62C == 2 ) /*0x1019d9c3*/
{
sub_101A5EA0(a1: a2); /*0x1019d9ce*/
}
goto LABEL_182; /*0x1019d9d3*/
case 6: /*0x1019d853*/
if ( dword_10A1A62C == 1 ) /*0x1019d9f1*/
sub_101AB580(a1: a2, a2: 2); /*0x1019d9fe*/
goto LABEL_182; /*0x1019da06*/
case 7: /*0x1019d853*/
if ( dword_10A1A62C == 1 ) /*0x1019da15*/
sub_101A54B0(a1: a2); /*0x1019da20*/
goto LABEL_182; /*0x1019da25*/
case 8: /*0x1019d853*/
if ( dword_10A1A62C == 1 ) /*0x1019da38*/
sub_101A4DA0(a1: a2); /*0x1019da43*/
goto LABEL_182; /*0x1019da48*/
default:
LABEL_181:
sub_101A47E0(a1: a2); /*0x1019da72*/
goto LABEL_182; /*0x1019da77*/
}
}
if ( a1 != 14 || byte_10A1A630 != 0 ) /*0x1019da57*/
goto LABEL_181; /*0x1019da57*/
if ( dword_10A1A634 == 0 ) /*0x1019da5f*/
sub_101AB580(a1: a2, a2: 1); /*0x1019da68*/
LABEL_182:
sub_101A4760(); /*0x1019da7f*/
if ( (_BYTE)a2 == 0xFF ) /*0x1019da89*/
return sub_101A4180(a1, a2: v129); /*0x1019da97*/
return 0; /*0x1019da8f*/
}

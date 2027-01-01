// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10017F10
// address: 0x10017f10
// end: 0x100182c1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10017F10@<eax>(char a1@<al>, int a2@<ecx>, int a3, int a4)
{
int v5; // ebp
char *v7; // ebx
char v8; // al
int (*v9)(); // eax
int result; // eax
int (*v11)(); // ecx
int v12; // eax
int v13; // eax
int v14; // eax
int (*v15)(); // esi
int v16; // eax
int v17; // ecx
int v18; // eax
int v19; // edi
unsigned __int8 *v20; // esi
int i; // ebp
unsigned __int8 v22; // al
unsigned int v23; // ecx
int v24; // eax
int v25; // [esp+10h] [ebp-1Ch]
int v26; // [esp+10h] [ebp-1Ch]
_DWORD *v27; // [esp+14h] [ebp-18h]
int v28; // [esp+14h] [ebp-18h]
int v29; // [esp+18h] [ebp-14h] BYREF
_BYTE v30[16]; // [esp+1Ch] [ebp-10h] BYREF

v25 = (unsigned __int8)byte_10295B20[a2]; /*0x10017f28*/
v5 = dword_107CBBA0 + 552 * v25; /*0x10017f3c*/
v7 = (char *)dword_107CBBA4 + 140 * v25; /*0x10017f45*/
if ( *(_DWORD *)(v5 + 4) != 0 && *((_DWORD *)v7 + 24) != 0 && *((_DWORD *)v7 + 27) != 0 ) /*0x10017f5f*/
{
if ( *(_BYTE *)(v5 + 29) == 0xFF ) /*0x10017f69*/
goto LABEL_7; /*0x10017f69*/
v27 = (_DWORD *)((char *)dword_107CBBA4 + 2616); /*0x10017f71*/
sub_10059E00(a1: (char *)dword_107CBBA4 + 2616); /*0x10017f75*/
if ( *v27 != 0 ) /*0x10017f85*/
{
sub_10024430(a1: 29, a2: 127); /*0x10017f8f*/
LABEL_7:
sub_10024430(a1: 1, a2: 80); /*0x10017f97*/
sub_10024430(a1: 1, a2: 0); /*0x10017fa4*/
sub_10024430(a1: 11, a2: 16); /*0x10017fad*/
sub_10024430(a1: 8, a2: 4); /*0x10017fb6*/
v8 = *(_BYTE *)(v5 + 31); /*0x10017fbb*/
if ( v8 == -1 ) /*0x10017fc3*/
{
if ( v7[44] == 5 ) /*0x10017fc9*/
{
sub_10050690(a1: a2, a2: 2, a3: 0, a4: a1, a5: 0); /*0x10017fd3*/
}
else if ( (a4 & 0x2000000) != 0 ) /*0x10017fe3*/
{
sub_10050690(a1: a2, a2: 4, a3: 0, a4: a1, a5: 1); /*0x10017fed*/
}
else if ( (a4 & 0x1000000) != 0 ) /*0x10017ff9*/
{
sub_10050690(a1: a2, a2: 5, a3: 0, a4: a1, a5: 1); /*0x10018003*/
}
else if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x1001800f*/
{
sub_10050690(a1: a2, a2: 0, a3: 0, a4: a1, a5: 1); /*0x10018019*/
}
else
{
sub_10050690(a1: a2, a2: 0, a3: 0, a4: a1, a5: 0); /*0x10018028*/
}
}
else
{
if ( ((unsigned int)&_ImageBase & a4) != 0 ) /*0x10018037*/
sub_10050690(a1: a2, a2: 3, a3: v8, a4: a1, a5: 1); /*0x10018040*/
else
sub_10050690(a1: a2, a2: 3, a3: v8, a4: a1, a5: 0); /*0x1001804c*/
v7[44] = 3; /*0x10018051*/
}
sub_10017270(a1: a2); /*0x10018058*/
sub_10059AF0(a1: (unsigned __int8)v7[44]); /*0x10018062*/
sub_1004DFD0(a1: a2); /*0x10018068*/
v9 = off_102972A4[10 * a3]; /*0x10018077*/
if ( v9 != nullptr ) /*0x10018082*/
{
result = ((int (__cdecl *)(int *))v9)(a1: &dword_107CBBA8[2 * v25]); /*0x10018090*/
if ( result < 0 ) /*0x10018097*/
return result; /*0x10018097*/
}
v11 = off_102972A8[10 * a3]; /*0x1001809d*/
v12 = 0; /*0x100180a3*/
if ( v11 != nullptr ) /*0x100180a7*/
v12 = ((int (__cdecl *)(int *))v11)(a1: &dword_107CBBA8[2 * v25]); /*0x100180b5*/
v13 = v12 - 4; /*0x100180ba*/
if ( v13 != 0 ) /*0x100180bd*/
{
v14 = v13 - 1; /*0x100180bf*/
if ( v14 == 0 ) /*0x100180c0*/
{
sub_10024430(a1: 9, a2: 18); /*0x10018185*/
sub_10024430(a1: 10, a2: 0); /*0x1001818e*/
v26 = 5; /*0x10018193*/
goto LABEL_31; /*0x1001819b*/
}
if ( v14 == 5 ) /*0x100180c9*/
{
sub_10024430(a1: 9, a2: 36); /*0x10018169*/
sub_10024430(a1: 10, a2: 0); /*0x10018172*/
v26 = 10; /*0x10018177*/
goto LABEL_31; /*0x1001817f*/
}
v15 = off_102972AC[10 * a3]; /*0x100180cf*/
if ( v15 != nullptr ) /*0x100180d7*/
((void (__cdecl *)(int *, int))v15)(a1: &dword_107CBBA8[2 * v25], a2: 4); /*0x100180e7*/
}
sub_10024430(a1: 9, a2: 14); /*0x100180f0*/
sub_10024430(a1: 10, a2: 102); /*0x100180f9*/
v26 = 4; /*0x100180fe*/
LABEL_31:
result = sub_10024530(a1: &unk_102964B8, a2: 384); /*0x10018106*/
if ( result < 0 ) /*0x1001811d*/
return result; /*0x1001811d*/
if ( v7[54] >= 0 ) /*0x10018128*/
{
v16 = sub_1004E300(a1: a2, a2: 0, a3: *((_DWORD *)v7 + 24)); /*0x100181a7*/
}
else
{
v29 = a2; /*0x1001812c*/
result = sub_10054E60(a1: 1, a2: 179, a3: v7[54] & 3, a4: &v29); /*0x10018143*/
if ( result < 0 ) /*0x1001814d*/
return result; /*0x1001814d*/
v16 = sub_1004E300(a1: a2, a2: (v7[54] & 3) + 2, a3: *((_DWORD *)v7 + 24)); /*0x10018163*/
}
result = sub_10024530(a1: *((_DWORD *)v7 + 24), a2: v16); /*0x100181b4*/
if ( result >= 0 ) /*0x100181be*/
{
v17 = sub_100156E0(a1: 100, a2: 127); /*0x100181d3*/
v18 = *(_DWORD *)(v5 + 36); /*0x100181d5*/
v28 = v17; /*0x100181da*/
if ( v18 == 0 ) /*0x100181de*/
goto LABEL_49; /*0x100181de*/
v19 = 0; /*0x100181e4*/
v20 = (unsigned __int8 *)(v18 + 24); /*0x100181e6*/
for ( i = 2; i != 0; --i ) /*0x100181e9*/
{
v22 = *v20; /*0x100181f0*/
if ( *v20 < 4u ) /*0x100181f4*/
{
v23 = v17 & 0xFFFFFF7C; /*0x100181fa*/
if ( (a4 & 0x13000000) != 0 ) /*0x10018206*/
sub_10024430(a1: v22 + 168, a2: v23); /*0x10018222*/
else
sub_10024430(a1: v22 + 168, a2: v23 | 2); /*0x10018216*/
v24 = sub_100B5AC0(a1: *v20 + 4, a2: 64, a3: &v30[v19]); /*0x10018238*/
v17 = v28; /*0x1001823d*/
v19 += v24; /*0x10018244*/
}
v20 += 20; /*0x10018246*/
}
if ( v19 <= 0 || (result = sub_10024530(a1: v30, a2: v19)) >= 0 ) /*0x10018260*/
{
LABEL_49:
if ( (a4 & 0x13000000) != 0 ) /*0x1001826a*/
sub_10024430(a1: 27, a2: 124); /*0x10018274*/
else
sub_10024430(a1: 27, a2: 126); /*0x1001826e*/
sub_10024430(a1: 12, a2: 0); /*0x10018280*/
sub_10024430(a1: 13, a2: 0); /*0x10018289*/
sub_10024430(a1: 14, a2: 0); /*0x10018292*/
sub_10024430(a1: 15, a2: 0); /*0x1001829b*/
*((_DWORD *)v7 + 15) = v26; /*0x100182aa*/
return 0; /*0x100182ad*/
}
}
return result; /*0x100182a7*/
}
}
return -3; /*0x100182b4*/
}

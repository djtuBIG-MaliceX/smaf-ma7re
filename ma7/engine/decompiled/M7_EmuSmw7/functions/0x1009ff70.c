// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1009FF70
// address: 0x1009ff70
// end: 0x100a055f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1009FF70(int a1)
{
__int16 v2; // dx
int *v3; // ecx
__int16 *v4; // eax
unsigned __int8 *v5; // esi
unsigned __int8 v6; // al
int v7; // ecx
int v8; // eax
bool v9; // zf
int *v10; // eax
unsigned __int16 v11; // ax
unsigned int v12; // eax
int v13; // eax
int v14; // ecx
unsigned __int8 *v15; // ebp
unsigned int v16; // edx
unsigned int v17; // eax
int v18; // eax
__int16 v19; // ax
int v20; // eax
__int16 v21; // dx
unsigned int v22; // eax
int i; // edi
unsigned int v24; // ecx
unsigned int v25; // eax
int v26; // eax
int v27; // ebx
int v28; // edi
char *v29; // ebp
unsigned __int8 *v30; // eax
_UNKNOWN **v31; // ecx
unsigned int v32; // esi
int v33; // esi
unsigned __int8 v34; // dl
int v35; // esi
unsigned __int8 v36; // dl
int v37; // esi
unsigned __int8 v38; // dl
unsigned int v39; // esi
unsigned int v40; // edx
int v41; // esi
int v42; // [esp+4h] [ebp-1Ch]
char *v43; // [esp+8h] [ebp-18h]
int v44; // [esp+Ch] [ebp-14h]
int v45; // [esp+10h] [ebp-10h]
int v46; // [esp+14h] [ebp-Ch]
char *v47; // [esp+18h] [ebp-8h]
int v48; // [esp+1Ch] [ebp-4h]

if ( dword_10772BB0 != 0 ) /*0x1009ff7d*/
return -1; /*0x1009ff86*/
if ( a1 != 20 ) /*0x1009ff92*/
return -2; /*0x1009ff9d*/
dword_10772BB8 = 20; /*0x1009ffa6*/
dword_10772BBC = 0; /*0x1009ffac*/
dword_10772BC0 = 0; /*0x1009ffb2*/
dword_10772BC4 = 0; /*0x1009ffb8*/
dword_10772BC8 = 1; /*0x1009ffbe*/
dword_10772BCC = 0; /*0x1009ffc4*/
sub_1009DE50(); /*0x1009ffca*/
dword_10773708 = 109; /*0x1009ffe3*/
dword_1077370C = 5065; /*0x1009ffe9*/
dword_10773724 = 109; /*0x1009ffee*/
dword_10773728 = 5065; /*0x1009fff4*/
byte_107736A1 = 0; /*0x1009fff9*/
byte_107736A2 = 0; /*0x1009ffff*/
byte_107736A0 = 0; /*0x100a0005*/
byte_107736E4 = 0; /*0x100a000b*/
word_107736E8 = 200; /*0x100a0011*/
dword_107736EC = 0; /*0x100a001a*/
word_107736F0 = 1200; /*0x100a0020*/
word_10773864 = 0; /*0x100a0029*/
byte_10773866 = 0; /*0x100a0030*/
byte_10773867 = 1; /*0x100a0036*/
dword_107736F4[0] = (int)"HVTD"; /*0x100a003d*/
word_107736F8 = v2; /*0x100a0047*/
dword_107736FC = 8; /*0x100a004e*/
word_10773704 = 3769; /*0x100a0054*/
word_10773706 = 17; /*0x100a005d*/
dword_10773700 = 134993; /*0x100a0064*/
dword_10773710 = (int)"HVTD"; /*0x100a006e*/
word_10773714 = v2; /*0x100a0078*/
dword_10773718 = 8; /*0x100a007f*/
word_10773720 = 4654; /*0x100a0085*/
word_10773722 = 17; /*0x100a008e*/
dword_1077371C = 144041; /*0x100a0095*/
dword_1077372C = 0; /*0x100a009f*/
word_1077373E = 0; /*0x100a00a5*/
dword_10773734 = 0; /*0x100a00ac*/
dword_10773740 = 0; /*0x100a00b2*/
dword_10773744 = 0; /*0x100a00b8*/
dword_10773738 = 0; /*0x100a00be*/
word_10773730 = 0; /*0x100a00c4*/
word_1077373C = 0; /*0x100a00cb*/
dword_10773758 = 0; /*0x100a00d2*/
word_10773752 = 0; /*0x100a00d8*/
word_10773750 = 0; /*0x100a00df*/
word_1077374E = 0; /*0x100a00e6*/
word_1077374C = 0; /*0x100a00ed*/
word_10773754 = 0; /*0x100a00f4*/
dword_10773748 = (int)dword_107736F4; /*0x100a00fb*/
dword_10772BB0 = 1; /*0x100a0105*/
dword_10772BB4 = 0; /*0x100a010b*/
v3 = dword_10773790; /*0x100a0111*/
v4 = (__int16 *)&unk_103E9390; /*0x100a0116*/
do /*0x100a012d*/
{
*v3 = (int)v4; /*0x100a0120*/
v4 += 23; /*0x100a0122*/
++v3; /*0x100a0125*/
}
while ( (int)v4 < (int)word_103E9670 ); /*0x100a012d*/
dword_107737D0 = 0; /*0x100a0131*/
dword_107737D4 = 0; /*0x100a0136*/
dword_107737D8 = 0; /*0x100a013b*/
dword_107737DC = 0; /*0x100a0140*/
dword_107737E0 = 0; /*0x100a0145*/
dword_107737E4 = 0; /*0x100a014a*/
dword_107737E8 = 0; /*0x100a014f*/
dword_107737EC = 0; /*0x100a0154*/
dword_107737F0 = 0; /*0x100a0159*/
dword_107737F4 = 0; /*0x100a015e*/
dword_107737F8 = 0; /*0x100a0163*/
dword_107737FC = 0; /*0x100a0168*/
dword_10773800 = 0; /*0x100a016d*/
dword_10773804 = 0; /*0x100a0172*/
dword_10773808 = 0; /*0x100a0177*/
dword_1077380C = 0; /*0x100a017c*/
byte_10773810 = 0; /*0x100a0188*/
if ( dword_10772BB0 == 1 || dword_10772BB0 == 2 )
{
v5 = (unsigned __int8 *)dword_10773790[0]; /*0x100a0199*/
if ( dword_10773790[0] != 0 )
{
v6 = *(_BYTE *)dword_10773790[0]; /*0x100a01a7*/
if ( *(_BYTE *)dword_10773790[0] <= 2u && (*(_BYTE *)dword_10773790[0] != 2 || dword_1077372C != 0) )
{
v7 = (unsigned __int8)byte_1077375C; /*0x100a01bf*/
byte_1077375C = *(_BYTE *)dword_10773790[0]; /*0x100a01c6*/
v8 = 7 * v6; /*0x100a01ce*/
v9 = &dword_107736F4[v8] == nullptr; /*0x100a01d1*/
v10 = &dword_107736F4[v8]; /*0x100a01d1*/
v48 = v7; /*0x100a01d6*/
dword_10773748 = (int)v10; /*0x100a01da*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x100a01e5*/
if ( v11 != 0 )
{
v12 = dword_10772BB8 / (unsigned int)v11; /*0x100a01fc*/
if ( v12 == 0 ) /*0x100a0200*/
v12 = 1; /*0x100a0202*/
dword_10772BC8 = v12; /*0x100a0204*/
v13 = sub_1016EC30(); /*0x100a020c*/
if ( v13 >= 0 )
{
word_1077375E = v13 - 0x2000; /*0x100a021e*/
v14 = 0; /*0x100a0224*/
v15 = v5 + 3; /*0x100a0226*/
while ( 2 )
{
v16 = *v15; /*0x100a0230*/
v17 = v15[1]; /*0x100a0237*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x100a024d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_10773760[v14] = v19 - 0x2000; /*0x100a026f*/
if ( v5[v14 + 19] != 0 ) /*0x100a027e*/
{
v20 = v5[v14 + 19] - 64; /*0x100a0280*/
if ( v20 >= 0 ) /*0x100a0283*/
{
v21 = 1; /*0x100a028c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x100a0285*/
v21 = -1; /*0x100a0287*/
}
word_10773770[v14] = v21 * ((43688 * v20) >> 15); /*0x100a029d*/
}
else
{
word_10773770[v14] = 0x8000; /*0x100a02a7*/
}
v22 = v5[v14 + 27]; /*0x100a02b1*/
if ( v22 <= 0x1F ) /*0x100a02b9*/
{
for ( i = 0; i < 3; ++i ) /*0x100a02bf*/
{
if ( v22 == (unsigned __int8)byte_103E9A30[i] ) /*0x100a02ca*/
goto LABEL_52; /*0x100a02ca*/
}
byte_10773780[v14++] = v22; /*0x100a02d6*/
v15 += 2; /*0x100a02dd*/
if ( v14 < 8 ) /*0x100a02e3*/
continue; /*0x100a02e3*/
v24 = v5[35]; /*0x100a02e9*/
v25 = v5[36]; /*0x100a02f0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x100a02fd*/
{
v26 = v24 | (v25 << 7); /*0x100a0306*/
if ( v26 <= 0x3FFF ) /*0x100a030d*/
{
if ( v26 < 0 ) /*0x100a0311*/
{
v26 = 0; /*0x100a0313*/
LABEL_40:
byte_1077378C = 0; /*0x100a0315*/
dword_10773788 = v26; /*0x100a031b*/
goto LABEL_41; /*0x100a031b*/
}
if ( v26 != 0x3FFF ) /*0x100a0387*/
goto LABEL_40; /*0x100a0387*/
}
byte_1077378C = 1; /*0x100a0389*/
LABEL_41:
v44 = (char *)&dword_107737EC + 1 - (char *)v5; /*0x100a0320*/
v45 = (char *)&dword_107737F4 + 1 - (char *)v5; /*0x100a0338*/
v46 = (char *)&dword_107737EC + 2 - (char *)v5; /*0x100a0343*/
v27 = (char *)&dword_107737F4 - (char *)v5; /*0x100a0356*/
v28 = (char *)&dword_107737F0 + 3 - (char *)v5; /*0x100a035d*/
v29 = (char *)((char *)&dword_107737EC - (char *)v5); /*0x100a035f*/
byte_1077378D = v5[37] == 0; /*0x100a0363*/
v30 = v5 + 38; /*0x100a0368*/
v31 = &off_10773844; /*0x100a036b*/
v43 = (char *)((char *)&dword_107737F4 - (char *)v5); /*0x100a0370*/
v47 = (char *)((char *)&dword_107737F4 + 2 - (char *)v5); /*0x100a0374*/
v42 = 2; /*0x100a0378*/
while ( 1 ) /*0x100a0398*/
{
v32 = *v30; /*0x100a0398*/
v30[v28 - 8] = (*v30 & 0x20) != 0; /*0x100a03a1*/
v33 = 4 * (v32 >> 6); /*0x100a03ac*/
*(v31 - 8) = (_UNKNOWN *)((char *)&unk_103E8F10 + 24 * v33 + 24 * ((*v30 >> 3) & 3)); /*0x100a03c1*/
v30[v28] = (*v30 & 4) != 0; /*0x100a03cc*/
*v31 = (_UNKNOWN *)((char *)&unk_103E9090 + 48 * v33 + 48 * (*v30 & 3)); /*0x100a03e4*/
v34 = v30[1]; /*0x100a03e6*/
v29[(_DWORD)v30] = (v34 & 0x20) != 0; /*0x100a03f2*/
v35 = 4 * (v34 >> 6); /*0x100a03fd*/
*(v31 - 7) = (_UNKNOWN *)((char *)&unk_103E8F10 + 24 * v35 + 24 * ((v30[1] >> 3) & 3)); /*0x100a0412*/
v30[v27] = (v30[1] & 4) != 0; /*0x100a041e*/
v31[1] = (_UNKNOWN *)((char *)&unk_103E9090 + 48 * v35 + 48 * (v30[1] & 3)); /*0x100a043b*/
v36 = v30[2]; /*0x100a043e*/
v30[v44] = (v36 & 0x20) != 0; /*0x100a044a*/
v37 = 4 * (v36 >> 6); /*0x100a0459*/
*(v31 - 6) = (_UNKNOWN *)((char *)&unk_103E8F10 + 24 * v37 + 24 * ((v30[2] >> 3) & 3)); /*0x100a046e*/
v30[v45] = (v30[2] & 4) != 0; /*0x100a047a*/
v31[2] = (_UNKNOWN *)((char *)&unk_103E9090 + 48 * v37 + 48 * (v30[2] & 3)); /*0x100a0497*/
v38 = v30[3]; /*0x100a049a*/
v39 = v38; /*0x100a049d*/
v30[v46] = (v38 & 0x20) != 0; /*0x100a04a6*/
v40 = v30[3]; /*0x100a04ab*/
v41 = 4 * (v39 >> 6); /*0x100a04b5*/
v30 += 4; /*0x100a04b8*/
v31 += 4; /*0x100a04bb*/
*(v31 - 9) = (_UNKNOWN *)((char *)&unk_103E8F10 + 24 * v41 + 24 * ((v40 >> 3) & 3)); /*0x100a04d0*/
v30[(_DWORD)v47 - 4] = (*(v30 - 1) & 4) != 0; /*0x100a04dc*/
*(v31 - 1) = (_UNKNOWN *)((char *)&unk_103E9090 + 48 * v41 + 48 * (*(v30 - 1) & 3)); /*0x100a04f6*/
if ( --v42 == 0 ) /*0x100a04fd*/
break; /*0x100a04fd*/
v27 = (int)v43; /*0x100a0392*/
}
dword_10772BCC = 0; /*0x100a050c*/
if ( (unsigned int)dword_10772BB4 >= 2 ) /*0x100a0512*/
dword_10772BB4 = 2; /*0x100a0519*/
if ( dword_10772BB0 == 2 && v48 != (unsigned __int8)byte_1077375C ) /*0x100a0537*/
sub_1009E960(); /*0x100a0539*/
byte_10773810 = 0; /*0x100a0541*/
return 0; /*0x100a054d*/
}
}
}
break;
}
}
}
}
}
}
}
LABEL_52:
dword_10772BB0 = 0; /*0x100a054e*/
return -1; /*0x1009ff82*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10109780
// address: 0x10109780
// end: 0x10109d73
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10109780(int a1)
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
int v27; // edi
char *v28; // ebp
unsigned __int8 *v29; // eax
_UNKNOWN **v30; // ecx
unsigned __int8 v31; // bl
int v32; // esi
unsigned __int8 v33; // bl
int v34; // esi
unsigned __int8 v35; // bl
int v36; // esi
unsigned __int8 v37; // bl
int v38; // esi
unsigned __int8 v39; // dl
int j; // [esp+4h] [ebp-1Ch]
int v41; // [esp+8h] [ebp-18h]
int v42; // [esp+Ch] [ebp-14h]
int v43; // [esp+10h] [ebp-10h]
int v44; // [esp+14h] [ebp-Ch]
int v45; // [esp+18h] [ebp-8h]
int v46; // [esp+1Ch] [ebp-4h]

if ( dword_1077BB40 != 0 ) /*0x1010978d*/
return -1; /*0x10109796*/
if ( a1 != 20 ) /*0x101097a2*/
return -2; /*0x101097ad*/
dword_1077BB48 = 20; /*0x101097b6*/
dword_1077BB4C = 0; /*0x101097bc*/
dword_1077BB50 = 0; /*0x101097c2*/
dword_1077BB54 = 0; /*0x101097c8*/
dword_1077BB58 = 1; /*0x101097ce*/
dword_1077BB5C = 0; /*0x101097d4*/
sub_10107C50(); /*0x101097da*/
dword_1077C644 = 134; /*0x101097f3*/
dword_1077C648 = 2220; /*0x101097f9*/
dword_1077C660 = 134; /*0x101097fe*/
dword_1077C664 = 2220; /*0x10109804*/
byte_1077C620 = 0; /*0x10109809*/
byte_1077C621 = 0; /*0x1010980f*/
byte_1077C622 = 0; /*0x10109815*/
word_1077C624 = 200; /*0x1010981b*/
dword_1077C628 = 0; /*0x10109824*/
word_1077C62C = 1200; /*0x1010982a*/
word_1077C7A0 = 0; /*0x10109833*/
byte_1077C7A2 = 0; /*0x1010983a*/
byte_1077C7A3 = 1; /*0x10109840*/
dword_1077C630[0] = (int)"HVTD"; /*0x10109847*/
word_1077C634 = v2; /*0x10109851*/
dword_1077C638 = 8; /*0x10109858*/
word_1077C640 = 3976; /*0x1010985e*/
word_1077C642 = 22; /*0x10109867*/
dword_1077C63C = 37148; /*0x1010986e*/
dword_1077C64C = (int)"HVTD"; /*0x10109878*/
word_1077C650 = v2; /*0x10109882*/
dword_1077C654 = 8; /*0x10109889*/
word_1077C65C = 4979; /*0x1010988f*/
word_1077C65E = 22; /*0x10109898*/
dword_1077C658 = 37798; /*0x1010989f*/
dword_1077C668 = 0; /*0x101098a9*/
word_1077C67A = 0; /*0x101098af*/
dword_1077C670 = 0; /*0x101098b6*/
dword_1077C67C = 0; /*0x101098bc*/
dword_1077C680 = 0; /*0x101098c2*/
dword_1077C674 = 0; /*0x101098c8*/
word_1077C66C = 0; /*0x101098ce*/
word_1077C678 = 0; /*0x101098d5*/
dword_1077C694 = 0; /*0x101098dc*/
word_1077C68E = 0; /*0x101098e2*/
word_1077C68C = 0; /*0x101098e9*/
word_1077C68A = 0; /*0x101098f0*/
word_1077C688 = 0; /*0x101098f7*/
word_1077C690 = 0; /*0x101098fe*/
dword_1077C684 = (int)dword_1077C630; /*0x10109905*/
dword_1077BB40 = 1; /*0x1010990f*/
dword_1077BB44 = 0; /*0x10109915*/
v3 = dword_1077C6CC; /*0x1010991b*/
v4 = (__int16 *)&unk_104C8DF0; /*0x10109920*/
do /*0x10109932*/
{
*v3 = (int)v4; /*0x10109925*/
v4 += 23; /*0x10109927*/
++v3; /*0x1010992a*/
}
while ( (int)v4 < (int)word_104C90D0 ); /*0x10109932*/
dword_1077C70C = 0; /*0x10109936*/
dword_1077C710 = 0; /*0x1010993b*/
dword_1077C714 = 0; /*0x10109940*/
dword_1077C718 = 0; /*0x10109945*/
dword_1077C71C = 0; /*0x1010994a*/
dword_1077C720 = 0; /*0x1010994f*/
dword_1077C724 = 0; /*0x10109954*/
dword_1077C728 = 0; /*0x10109959*/
dword_1077C72C = 0; /*0x1010995e*/
dword_1077C730 = 0; /*0x10109963*/
dword_1077C734 = 0; /*0x10109968*/
dword_1077C738 = 0; /*0x1010996d*/
dword_1077C73C = 0; /*0x10109972*/
dword_1077C740 = 0; /*0x10109977*/
dword_1077C744 = 0; /*0x1010997c*/
dword_1077C748 = 0; /*0x10109981*/
byte_1077C74C = 0; /*0x1010998d*/
if ( dword_1077BB40 == 1 || dword_1077BB40 == 2 )
{
v5 = (unsigned __int8 *)dword_1077C6CC[0]; /*0x1010999e*/
if ( dword_1077C6CC[0] != 0 )
{
v6 = *(_BYTE *)dword_1077C6CC[0]; /*0x101099ac*/
if ( *(_BYTE *)dword_1077C6CC[0] <= 2u && (*(_BYTE *)dword_1077C6CC[0] != 2 || dword_1077C668 != 0) )
{
v7 = (unsigned __int8)byte_1077C698; /*0x101099c4*/
byte_1077C698 = *(_BYTE *)dword_1077C6CC[0]; /*0x101099cb*/
v8 = 7 * v6; /*0x101099d3*/
v9 = &dword_1077C630[v8] == nullptr; /*0x101099d6*/
v10 = &dword_1077C630[v8]; /*0x101099d6*/
v46 = v7; /*0x101099db*/
dword_1077C684 = (int)v10; /*0x101099df*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x101099ea*/
if ( v11 != 0 )
{
v12 = dword_1077BB48 / (unsigned int)v11; /*0x10109a01*/
if ( v12 == 0 ) /*0x10109a05*/
v12 = 1; /*0x10109a07*/
dword_1077BB58 = v12; /*0x10109a09*/
v13 = sub_1016EC30(); /*0x10109a11*/
if ( v13 >= 0 )
{
word_1077C69A = v13 - 0x2000; /*0x10109a23*/
v14 = 0; /*0x10109a29*/
v15 = v5 + 3; /*0x10109a2b*/
while ( 2 )
{
v16 = *v15; /*0x10109a30*/
v17 = v15[1]; /*0x10109a37*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x10109a4d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_1077C69C[v14] = v19 - 0x2000; /*0x10109a6f*/
if ( v5[v14 + 19] != 0 ) /*0x10109a7e*/
{
v20 = v5[v14 + 19] - 64; /*0x10109a80*/
if ( v20 >= 0 ) /*0x10109a83*/
{
v21 = 1; /*0x10109a8c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x10109a85*/
v21 = -1; /*0x10109a87*/
}
word_1077C6AC[v14] = v21 * ((43688 * v20) >> 15); /*0x10109a9d*/
}
else
{
word_1077C6AC[v14] = 0x8000; /*0x10109aa7*/
}
v22 = v5[v14 + 27]; /*0x10109ab1*/
if ( v22 <= 0x1F ) /*0x10109ab9*/
{
for ( i = 0; i < 3; ++i ) /*0x10109abf*/
{
if ( v22 == (unsigned __int8)byte_104C9490[i] ) /*0x10109aca*/
goto LABEL_51; /*0x10109aca*/
}
byte_1077C6BC[v14++] = v22; /*0x10109ad6*/
v15 += 2; /*0x10109add*/
if ( v14 < 8 ) /*0x10109ae3*/
continue; /*0x10109ae3*/
v24 = v5[35]; /*0x10109ae9*/
v25 = v5[36]; /*0x10109af0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x10109afd*/
{
v26 = v24 | (v25 << 7); /*0x10109b06*/
if ( v26 <= 0x3FFF ) /*0x10109b0d*/
{
if ( v26 < 0 ) /*0x10109b15*/
{
v26 = 0; /*0x10109b1b*/
LABEL_40:
byte_1077C6C8 = 0; /*0x10109b1d*/
dword_1077C6C4 = v26; /*0x10109b23*/
goto LABEL_41; /*0x10109b23*/
}
if ( v26 != 0x3FFF ) /*0x10109d50*/
goto LABEL_40; /*0x10109d50*/
}
byte_1077C6C8 = 1; /*0x10109d56*/
LABEL_41:
v41 = (char *)&dword_1077C730 - (char *)v5; /*0x10109b28*/
v42 = (char *)&dword_1077C728 + 1 - (char *)v5; /*0x10109b40*/
v43 = (char *)&dword_1077C730 + 1 - (char *)v5; /*0x10109b4b*/
v44 = (char *)&dword_1077C728 + 2 - (char *)v5; /*0x10109b56*/
v27 = (char *)&dword_1077C72C + 3 - (char *)v5; /*0x10109b69*/
v28 = (char *)((char *)&dword_1077C728 - (char *)v5); /*0x10109b6b*/
byte_1077C6C9 = v5[37] == 0; /*0x10109b6f*/
v29 = v5 + 38; /*0x10109b74*/
v30 = &off_1077C780; /*0x10109b77*/
v45 = (char *)&dword_1077C730 + 2 - (char *)v5; /*0x10109b7c*/
for ( j = 2; j != 0; --j ) /*0x10109b80*/
{
v31 = *v29; /*0x10109b8a*/
v29[v27 - 8] = (*v29 & 0x20) != 0; /*0x10109b92*/
v32 = 4 * (v31 >> 6); /*0x10109ba0*/
*(v30 - 8) = (_UNKNOWN *)((char *)&unk_104C97C0 + 24 * v32 + 24 * ((*v29 >> 3) & 3)); /*0x10109bb5*/
v29[v27] = (*v29 & 4) != 0; /*0x10109bc0*/
*v30 = (_UNKNOWN *)((char *)&unk_104C9940 + 48 * v32 + 48 * (*v29 & 3)); /*0x10109bd8*/
v33 = v29[1]; /*0x10109bdd*/
v28[(_DWORD)v29] = (v33 & 0x20) != 0; /*0x10109be5*/
v34 = 4 * (v33 >> 6); /*0x10109bf7*/
*(v30 - 7) = (_UNKNOWN *)((char *)&unk_104C97C0 + 24 * v34 + 24 * ((v29[1] >> 3) & 3)); /*0x10109c0c*/
v29[v41] = (v29[1] & 4) != 0; /*0x10109c18*/
v30[1] = (_UNKNOWN *)((char *)&unk_104C9940 + 48 * v34 + 48 * (v29[1] & 3)); /*0x10109c35*/
v35 = v29[2]; /*0x10109c3b*/
v29[v42] = (v35 & 0x20) != 0; /*0x10109c43*/
v36 = 4 * (v35 >> 6); /*0x10109c55*/
*(v30 - 6) = (_UNKNOWN *)((char *)&unk_104C97C0 + 24 * v36 + 24 * ((v29[2] >> 3) & 3)); /*0x10109c6a*/
v29[v43] = (v29[2] & 4) != 0; /*0x10109c76*/
v30[2] = (_UNKNOWN *)((char *)&unk_104C9940 + 48 * v36 + 48 * (v29[2] & 3)); /*0x10109c93*/
v37 = v29[3]; /*0x10109c99*/
v29[v44] = (v37 & 0x20) != 0; /*0x10109ca1*/
v38 = 4 * (v37 >> 6); /*0x10109cb3*/
*(v30 - 5) = (_UNKNOWN *)((char *)&unk_104C97C0 + 24 * v38 + 24 * ((v29[3] >> 3) & 3)); /*0x10109cc8*/
v29[v45] = (v29[3] & 4) != 0; /*0x10109cd4*/
v39 = v29[3]; /*0x10109cd9*/
v29 += 4; /*0x10109cdc*/
v30 += 4; /*0x10109cdf*/
*(v30 - 1) = (_UNKNOWN *)((char *)&unk_104C9940 + 48 * v38 + 48 * (v39 & 3)); /*0x10109cf3*/
}
dword_1077BB5C = 0; /*0x10109d09*/
if ( (unsigned int)dword_1077BB44 >= 2 ) /*0x10109d0f*/
dword_1077BB44 = 2; /*0x10109d16*/
if ( dword_1077BB40 == 2 && v46 != (unsigned __int8)byte_1077C698 ) /*0x10109d34*/
sub_10108590(); /*0x10109d36*/
byte_1077C74C = 0; /*0x10109d3e*/
return 0; /*0x10109d4a*/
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
LABEL_51:
dword_1077BB40 = 0; /*0x10109d62*/
return -1; /*0x10109792*/
}

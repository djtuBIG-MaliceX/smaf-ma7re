// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002FE40
// address: 0x1002fe40
// end: 0x10030433
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1002FE40(int a1)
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

if ( dword_1076B590 != 0 ) /*0x1002fe4d*/
return -1; /*0x1002fe56*/
if ( a1 != 20 ) /*0x1002fe62*/
return -2; /*0x1002fe6d*/
dword_1076B598 = 20; /*0x1002fe76*/
dword_1076B59C = 0; /*0x1002fe7c*/
dword_1076B5A0 = 0; /*0x1002fe82*/
dword_1076B5A4 = 0; /*0x1002fe88*/
dword_1076B5A8 = 1; /*0x1002fe8e*/
dword_1076B5AC = 0; /*0x1002fe94*/
sub_1002E1C0(); /*0x1002fe9a*/
dword_1076C094 = 134; /*0x1002feb3*/
dword_1076C098 = 2220; /*0x1002feb9*/
dword_1076C0B0 = 134; /*0x1002febe*/
dword_1076C0B4 = 2220; /*0x1002fec4*/
byte_1076C070 = 0; /*0x1002fec9*/
byte_1076C071 = 0; /*0x1002fecf*/
byte_1076C072 = 0; /*0x1002fed5*/
word_1076C074 = 200; /*0x1002fedb*/
dword_1076C078 = 0; /*0x1002fee4*/
word_1076C07C = 1200; /*0x1002feea*/
word_1076C1F0 = 0; /*0x1002fef3*/
byte_1076C1F2 = 0; /*0x1002fefa*/
byte_1076C1F3 = 1; /*0x1002ff00*/
dword_1076C080[0] = (int)"HVTD"; /*0x1002ff07*/
word_1076C084 = v2; /*0x1002ff11*/
dword_1076C088 = 8; /*0x1002ff18*/
word_1076C090 = 3976; /*0x1002ff1e*/
word_1076C092 = 22; /*0x1002ff27*/
dword_1076C08C = 37148; /*0x1002ff2e*/
dword_1076C09C = (int)"HVTD"; /*0x1002ff38*/
word_1076C0A0 = v2; /*0x1002ff42*/
dword_1076C0A4 = 8; /*0x1002ff49*/
word_1076C0AC = 4979; /*0x1002ff4f*/
word_1076C0AE = 22; /*0x1002ff58*/
dword_1076C0A8 = 37798; /*0x1002ff5f*/
dword_1076C0B8 = 0; /*0x1002ff69*/
word_1076C0CA = 0; /*0x1002ff6f*/
dword_1076C0C0 = 0; /*0x1002ff76*/
dword_1076C0CC = 0; /*0x1002ff7c*/
dword_1076C0D0 = 0; /*0x1002ff82*/
dword_1076C0C4 = 0; /*0x1002ff88*/
word_1076C0BC = 0; /*0x1002ff8e*/
word_1076C0C8 = 0; /*0x1002ff95*/
dword_1076C0E4 = 0; /*0x1002ff9c*/
word_1076C0DE = 0; /*0x1002ffa2*/
word_1076C0DC = 0; /*0x1002ffa9*/
word_1076C0DA = 0; /*0x1002ffb0*/
word_1076C0D8 = 0; /*0x1002ffb7*/
word_1076C0E0 = 0; /*0x1002ffbe*/
dword_1076C0D4 = (int)dword_1076C080; /*0x1002ffc5*/
dword_1076B590 = 1; /*0x1002ffcf*/
dword_1076B594 = 0; /*0x1002ffd5*/
v3 = dword_1076C11C; /*0x1002ffdb*/
v4 = (__int16 *)&unk_1032E068; /*0x1002ffe0*/
do /*0x1002fff2*/
{
*v3 = (int)v4; /*0x1002ffe5*/
v4 += 23; /*0x1002ffe7*/
++v3; /*0x1002ffea*/
}
while ( (int)v4 < (int)word_1032E348 ); /*0x1002fff2*/
dword_1076C15C = 0; /*0x1002fff6*/
dword_1076C160 = 0; /*0x1002fffb*/
dword_1076C164 = 0; /*0x10030000*/
dword_1076C168 = 0; /*0x10030005*/
dword_1076C16C = 0; /*0x1003000a*/
dword_1076C170 = 0; /*0x1003000f*/
dword_1076C174 = 0; /*0x10030014*/
dword_1076C178 = 0; /*0x10030019*/
dword_1076C17C = 0; /*0x1003001e*/
dword_1076C180 = 0; /*0x10030023*/
dword_1076C184 = 0; /*0x10030028*/
dword_1076C188 = 0; /*0x1003002d*/
dword_1076C18C = 0; /*0x10030032*/
dword_1076C190 = 0; /*0x10030037*/
dword_1076C194 = 0; /*0x1003003c*/
dword_1076C198 = 0; /*0x10030041*/
byte_1076C19C = 0; /*0x1003004d*/
if ( dword_1076B590 == 1 || dword_1076B590 == 2 )
{
v5 = (unsigned __int8 *)dword_1076C11C[0]; /*0x1003005e*/
if ( dword_1076C11C[0] != 0 )
{
v6 = *(_BYTE *)dword_1076C11C[0]; /*0x1003006c*/
if ( *(_BYTE *)dword_1076C11C[0] <= 2u && (*(_BYTE *)dword_1076C11C[0] != 2 || dword_1076C0B8 != 0) )
{
v7 = (unsigned __int8)byte_1076C0E8; /*0x10030084*/
byte_1076C0E8 = *(_BYTE *)dword_1076C11C[0]; /*0x1003008b*/
v8 = 7 * v6; /*0x10030093*/
v9 = &dword_1076C080[v8] == nullptr; /*0x10030096*/
v10 = &dword_1076C080[v8]; /*0x10030096*/
v46 = v7; /*0x1003009b*/
dword_1076C0D4 = (int)v10; /*0x1003009f*/
if ( !v9 )
{
v11 = *((_WORD *)v10 + 2); /*0x100300aa*/
if ( v11 != 0 )
{
v12 = dword_1076B598 / (unsigned int)v11; /*0x100300c1*/
if ( v12 == 0 ) /*0x100300c5*/
v12 = 1; /*0x100300c7*/
dword_1076B5A8 = v12; /*0x100300c9*/
v13 = sub_1016EC30(); /*0x100300d1*/
if ( v13 >= 0 )
{
word_1076C0EA = v13 - 0x2000; /*0x100300e3*/
v14 = 0; /*0x100300e9*/
v15 = v5 + 3; /*0x100300eb*/
while ( 2 )
{
v16 = *v15; /*0x100300f0*/
v17 = v15[1]; /*0x100300f7*/
if ( v16 <= 0x7F && v17 <= 0x7F )
{
v18 = v16 | (v17 << 7); /*0x1003010d*/
v19 = v18 <= 0x3FFF ? (v18 < 0 ? 0 : v18) : 0x3FFF;
word_1076C0EC[v14] = v19 - 0x2000; /*0x1003012f*/
if ( v5[v14 + 19] != 0 ) /*0x1003013e*/
{
v20 = v5[v14 + 19] - 64; /*0x10030140*/
if ( v20 >= 0 ) /*0x10030143*/
{
v21 = 1; /*0x1003014c*/
}
else
{
v20 = 64 - v5[v14 + 19]; /*0x10030145*/
v21 = -1; /*0x10030147*/
}
word_1076C0FC[v14] = v21 * ((43688 * v20) >> 15); /*0x1003015d*/
}
else
{
word_1076C0FC[v14] = 0x8000; /*0x10030167*/
}
v22 = v5[v14 + 27]; /*0x10030171*/
if ( v22 <= 0x1F ) /*0x10030179*/
{
for ( i = 0; i < 3; ++i ) /*0x1003017f*/
{
if ( v22 == (unsigned __int8)byte_1032E708[i] ) /*0x1003018a*/
goto LABEL_51; /*0x1003018a*/
}
byte_1076C10C[v14++] = v22; /*0x10030196*/
v15 += 2; /*0x1003019d*/
if ( v14 < 8 ) /*0x100301a3*/
continue; /*0x100301a3*/
v24 = v5[35]; /*0x100301a9*/
v25 = v5[36]; /*0x100301b0*/
if ( v24 <= 0x7F && v25 <= 0x7F ) /*0x100301bd*/
{
v26 = v24 | (v25 << 7); /*0x100301c6*/
if ( v26 <= 0x3FFF ) /*0x100301cd*/
{
if ( v26 < 0 ) /*0x100301d5*/
{
v26 = 0; /*0x100301db*/
LABEL_40:
byte_1076C118 = 0; /*0x100301dd*/
dword_1076C114 = v26; /*0x100301e3*/
goto LABEL_41; /*0x100301e3*/
}
if ( v26 != 0x3FFF ) /*0x10030410*/
goto LABEL_40; /*0x10030410*/
}
byte_1076C118 = 1; /*0x10030416*/
LABEL_41:
v41 = (char *)&dword_1076C180 - (char *)v5; /*0x100301e8*/
v42 = (char *)&dword_1076C178 + 1 - (char *)v5; /*0x10030200*/
v43 = (char *)&dword_1076C180 + 1 - (char *)v5; /*0x1003020b*/
v44 = (char *)&dword_1076C178 + 2 - (char *)v5; /*0x10030216*/
v27 = (char *)&dword_1076C17C + 3 - (char *)v5; /*0x10030229*/
v28 = (char *)((char *)&dword_1076C178 - (char *)v5); /*0x1003022b*/
byte_1076C119 = v5[37] == 0; /*0x1003022f*/
v29 = v5 + 38; /*0x10030234*/
v30 = &off_1076C1D0; /*0x10030237*/
v45 = (char *)&dword_1076C180 + 2 - (char *)v5; /*0x1003023c*/
for ( j = 2; j != 0; --j ) /*0x10030240*/
{
v31 = *v29; /*0x1003024a*/
v29[v27 - 8] = (*v29 & 0x20) != 0; /*0x10030252*/
v32 = 4 * (v31 >> 6); /*0x10030260*/
*(v30 - 8) = (_UNKNOWN *)((char *)&unk_1032EA38 + 24 * v32 + 24 * ((*v29 >> 3) & 3)); /*0x10030275*/
v29[v27] = (*v29 & 4) != 0; /*0x10030280*/
*v30 = (_UNKNOWN *)((char *)&unk_1032EBB8 + 48 * v32 + 48 * (*v29 & 3)); /*0x10030298*/
v33 = v29[1]; /*0x1003029d*/
v28[(_DWORD)v29] = (v33 & 0x20) != 0; /*0x100302a5*/
v34 = 4 * (v33 >> 6); /*0x100302b7*/
*(v30 - 7) = (_UNKNOWN *)((char *)&unk_1032EA38 + 24 * v34 + 24 * ((v29[1] >> 3) & 3)); /*0x100302cc*/
v29[v41] = (v29[1] & 4) != 0; /*0x100302d8*/
v30[1] = (_UNKNOWN *)((char *)&unk_1032EBB8 + 48 * v34 + 48 * (v29[1] & 3)); /*0x100302f5*/
v35 = v29[2]; /*0x100302fb*/
v29[v42] = (v35 & 0x20) != 0; /*0x10030303*/
v36 = 4 * (v35 >> 6); /*0x10030315*/
*(v30 - 6) = (_UNKNOWN *)((char *)&unk_1032EA38 + 24 * v36 + 24 * ((v29[2] >> 3) & 3)); /*0x1003032a*/
v29[v43] = (v29[2] & 4) != 0; /*0x10030336*/
v30[2] = (_UNKNOWN *)((char *)&unk_1032EBB8 + 48 * v36 + 48 * (v29[2] & 3)); /*0x10030353*/
v37 = v29[3]; /*0x10030359*/
v29[v44] = (v37 & 0x20) != 0; /*0x10030361*/
v38 = 4 * (v37 >> 6); /*0x10030373*/
*(v30 - 5) = (_UNKNOWN *)((char *)&unk_1032EA38 + 24 * v38 + 24 * ((v29[3] >> 3) & 3)); /*0x10030388*/
v29[v45] = (v29[3] & 4) != 0; /*0x10030394*/
v39 = v29[3]; /*0x10030399*/
v29 += 4; /*0x1003039c*/
v30 += 4; /*0x1003039f*/
*(v30 - 1) = (_UNKNOWN *)((char *)&unk_1032EBB8 + 48 * v38 + 48 * (v39 & 3)); /*0x100303b3*/
}
dword_1076B5AC = 0; /*0x100303c9*/
if ( (unsigned int)dword_1076B594 >= 2 ) /*0x100303cf*/
dword_1076B594 = 2; /*0x100303d6*/
if ( dword_1076B590 == 2 && v46 != (unsigned __int8)byte_1076C0E8 ) /*0x100303f4*/
sub_1002EB00(); /*0x100303f6*/
byte_1076C19C = 0; /*0x100303fe*/
return 0; /*0x1003040a*/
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
dword_1076B590 = 0; /*0x10030422*/
return -1; /*0x1002fe52*/
}

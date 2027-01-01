// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A14C0
// address: 0x100a14c0
// end: 0x100a1860
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A14C0(unsigned int a1)
{
unsigned int v1; // eax
unsigned __int8 *v3; // esi
unsigned __int8 v4; // al
int v5; // eax
_BYTE *v6; // edi
int v7; // eax
int v8; // edx
int v9; // eax
__int16 v10; // cx
unsigned int v11; // ecx
int v12; // eax
int v13; // eax
int v14; // edi
char *v15; // ebp
unsigned __int8 *v16; // eax
_UNKNOWN **v17; // ecx
unsigned __int8 v18; // bl
int v19; // esi
unsigned __int8 v20; // bl
int v21; // esi
unsigned __int8 v22; // bl
int v23; // esi
unsigned __int8 v24; // bl
int v25; // esi
unsigned __int8 v26; // dl
int i; // [esp+0h] [ebp-1Ch]
int v28; // [esp+4h] [ebp-18h]
int v29; // [esp+8h] [ebp-14h]
int v30; // [esp+Ch] [ebp-10h]
int v31; // [esp+10h] [ebp-Ch]
int v32; // [esp+14h] [ebp-8h]
int v33; // [esp+18h] [ebp-4h]

v1 = a1; /*0x100a14c6*/
if ( dword_10773868 != 1 && dword_10773868 != 2 ) /*0x100a14d5*/
return -1; /*0x100a14d7*/
if ( a1 > 0xF && a1 < 0x80 || a1 > 0x8F ) /*0x100a14ef*/
return -2; /*0x100a14f1*/
if ( a1 >= 0x80 ) /*0x100a14ff*/
{
v1 = a1 - 112; /*0x100a1501*/
LOBYTE(a1) = a1 - 112; /*0x100a1504*/
}
v3 = (unsigned __int8 *)dword_107743F4[v1]; /*0x100a1509*/
if ( v3 == nullptr ) /*0x100a1512*/
return -6; /*0x100a1512*/
v4 = *v3; /*0x100a151e*/
if ( *v3 > 2u || *v3 == 2 && dword_10774390 == 0 ) /*0x100a152e*/
return -6; /*0x100a152e*/
v33 = (unsigned __int8)byte_107743C0; /*0x100a1543*/
byte_107743C0 = *v3; /*0x100a1547*/
dword_107743AC = (int)&dword_10774358[7 * v4]; /*0x100a154c*/
if ( sub_100A0910() < 0 ) /*0x100a1559*/
return -6; /*0x100a1559*/
v5 = sub_1016EC30(); /*0x100a155e*/
if ( v5 < 0 ) /*0x100a1565*/
return -6; /*0x100a1514*/
word_107743C2 = v5 - 0x2000; /*0x100a156e*/
v6 = v3 + 3; /*0x100a1576*/
LABEL_18:
v7 = sub_1016EC30(); /*0x100a1580*/
if ( v7 >= 0 ) /*0x100a1589*/
{
word_107743C4[v8] = v7 - 0x2000; /*0x100a1594*/
if ( v3[v8 + 19] != 0 ) /*0x100a15a3*/
{
v9 = v3[v8 + 19] - 64; /*0x100a15a5*/
if ( v9 >= 0 ) /*0x100a15a8*/
{
v10 = 1; /*0x100a15b1*/
}
else
{
v9 = 64 - v3[v8 + 19]; /*0x100a15aa*/
v10 = -1; /*0x100a15ac*/
}
word_107743D4[v8] = v10 * ((43688 * v9) >> 15); /*0x100a15c2*/
}
else
{
word_107743D4[v8] = 0x8000; /*0x100a15cc*/
}
v11 = v3[v8 + 27]; /*0x100a15d4*/
if ( v11 <= 0x1F ) /*0x100a15dc*/
{
v12 = 0; /*0x100a15de*/
while ( v11 != (unsigned __int8)byte_103FC8C8[v12] ) /*0x100a15e9*/
{
if ( ++v12 >= 3 ) /*0x100a15ef*/
{
byte_107743E4[v8] = v11; /*0x100a15f1*/
v6 += 2; /*0x100a15f8*/
if ( v8 + 1 < 8 ) /*0x100a15fe*/
goto LABEL_18; /*0x100a15fe*/
v13 = sub_1016EC30(); /*0x100a1603*/
if ( v13 >= 0 ) /*0x100a160a*/
{
if ( v13 == 0x3FFF ) /*0x100a1611*/
{
byte_107743F0 = 1; /*0x100a1613*/
}
else
{
byte_107743F0 = 0; /*0x100a1629*/
dword_107743EC = v13; /*0x100a1630*/
}
v28 = (char *)&dword_10774458 - (char *)v3; /*0x100a1644*/
v29 = (char *)&dword_10774450 + 1 - (char *)v3; /*0x100a164f*/
v30 = (char *)&dword_10774458 + 1 - (char *)v3; /*0x100a165a*/
v31 = (char *)&dword_10774450 + 2 - (char *)v3; /*0x100a1665*/
v14 = (char *)&dword_10774454 + 3 - (char *)v3; /*0x100a1678*/
v15 = (char *)((char *)&dword_10774450 - (char *)v3); /*0x100a167a*/
byte_107743F1 = v3[37] == 0; /*0x100a167e*/
v16 = v3 + 38; /*0x100a1683*/
v17 = &off_107744A8; /*0x100a1686*/
v32 = (char *)&dword_10774458 + 2 - (char *)v3; /*0x100a168b*/
for ( i = 2; i != 0; --i ) /*0x100a168f*/
{
v18 = *v16; /*0x100a1699*/
v16[v14 - 8] = (*v16 & 0x20) != 0; /*0x100a16a1*/
v19 = 4 * (v18 >> 6); /*0x100a16af*/
*(v17 - 8) = (_UNKNOWN *)((char *)&unk_103FCBF8 + 24 * v19 + 24 * ((*v16 >> 3) & 3)); /*0x100a16c4*/
v16[v14] = (*v16 & 4) != 0; /*0x100a16cf*/
*v17 = (_UNKNOWN *)((char *)&unk_103FCD78 + 48 * v19 + 48 * (*v16 & 3)); /*0x100a16e7*/
v20 = v16[1]; /*0x100a16ec*/
v15[(_DWORD)v16] = (v20 & 0x20) != 0; /*0x100a16f4*/
v21 = 4 * (v20 >> 6); /*0x100a1706*/
*(v17 - 7) = (_UNKNOWN *)((char *)&unk_103FCBF8 + 24 * v21 + 24 * ((v16[1] >> 3) & 3)); /*0x100a171b*/
v16[v28] = (v16[1] & 4) != 0; /*0x100a1727*/
v17[1] = (_UNKNOWN *)((char *)&unk_103FCD78 + 48 * v21 + 48 * (v16[1] & 3)); /*0x100a1744*/
v22 = v16[2]; /*0x100a174a*/
v16[v29] = (v22 & 0x20) != 0; /*0x100a1752*/
v23 = 4 * (v22 >> 6); /*0x100a1764*/
*(v17 - 6) = (_UNKNOWN *)((char *)&unk_103FCBF8 + 24 * v23 + 24 * ((v16[2] >> 3) & 3)); /*0x100a1779*/
v16[v30] = (v16[2] & 4) != 0; /*0x100a1785*/
v17[2] = (_UNKNOWN *)((char *)&unk_103FCD78 + 48 * v23 + 48 * (v16[2] & 3)); /*0x100a17a2*/
v24 = v16[3]; /*0x100a17a8*/
v16[v31] = (v24 & 0x20) != 0; /*0x100a17b0*/
v25 = 4 * (v24 >> 6); /*0x100a17c2*/
*(v17 - 5) = (_UNKNOWN *)((char *)&unk_103FCBF8 + 24 * v25 + 24 * ((v16[3] >> 3) & 3)); /*0x100a17d7*/
v16[v32] = (v16[3] & 4) != 0; /*0x100a17e3*/
v26 = v16[3]; /*0x100a17e8*/
v16 += 4; /*0x100a17eb*/
v17 += 4; /*0x100a17ee*/
*(v17 - 1) = (_UNKNOWN *)((char *)&unk_103FCD78 + 48 * v25 + 48 * (v26 & 3)); /*0x100a1802*/
}
dword_10773884 = 0; /*0x100a1816*/
if ( (unsigned int)dword_1077386C >= 2 ) /*0x100a1820*/
dword_1077386C = 2; /*0x100a1827*/
if ( dword_10773868 == 2 && v33 != (unsigned __int8)byte_107743C0 ) /*0x100a1845*/
sub_100A1290(); /*0x100a1847*/
byte_10774474 = a1; /*0x100a1853*/
return 0; /*0x100a1859*/
}
return -6; /*0x100a160a*/
}
}
}
}
return -6; /*0x100a14da*/
}

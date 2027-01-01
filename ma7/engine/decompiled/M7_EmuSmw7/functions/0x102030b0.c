// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102030B0
// address: 0x102030b0
// end: 0x10203638
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102030B0(_BYTE *a1, unsigned int a2)
{
int v2; // edi
char *v3; // eax
unsigned int v4; // ebx
unsigned __int16 v5; // dx
char v6; // cl
char v7; // cl
int v8; // edx
char v9; // cl
char v10; // cl
char v11; // cl
char v12; // dl
char *v13; // ecx
int v14; // esi
char *v15; // ecx
char v16; // dl
char *v17; // ecx
unsigned int v18; // edi
unsigned int v19; // edx
char *v20; // esi
int v21; // ebp
int v22; // edx
char *v23; // eax
char *v24; // eax
char v25; // cl
unsigned __int8 v26; // bl
char *v27; // eax
int v28; // eax
char v29; // dl
char *v30; // ecx
char v31; // cl
char *v32; // eax
char v33; // al
char v34; // cl
_DWORD *v35; // ecx
char *v36; // eax
unsigned int v37; // edi
unsigned int v38; // esi
unsigned int v39; // ecx
bool v40; // zf
unsigned int v41; // eax
int result; // eax
int v43; // [esp+8h] [ebp-Ch]
unsigned int v44; // [esp+Ch] [ebp-8h]
unsigned int v45; // [esp+10h] [ebp-4h]

v2 = 1; /*0x102030c4*/
v43 = 1; /*0x102030c9*/
dword_10A71DE0 = 0; /*0x102030cd*/
dword_10A71DE4 = 0; /*0x102030d3*/
byte_10A71DE8 = 0; /*0x102030d9*/
byte_10A71DE9 = 0; /*0x102030df*/
byte_10A71DEA = 0; /*0x102030e5*/
byte_10A71DEB = 0; /*0x102030eb*/
byte_10A71FF0 = 0; /*0x102030f1*/
byte_10A71DEF = 0; /*0x102030f7*/
byte_10A721F2 = 0; /*0x102030fd*/
byte_10A711DA = 0; /*0x10203103*/
byte_10A717DC = 0; /*0x10203109*/
byte_10A711D8 = 0; /*0x1020310f*/
dword_1078DA58 = 0; /*0x10203115*/
if ( (unsigned __int8)byte_1078DA4C >= (unsigned __int8)byte_1078CF3C ) /*0x1020311b*/
return 0; /*0x1020311b*/
v3 = (char *)&unk_1078CF44 + 28 * (unsigned __int8)byte_1078DA4C; /*0x10203127*/
LOBYTE(v4) = ++byte_1078DA4C; /*0x1020312c*/
if ( v3 == nullptr ) /*0x10203136*/
return 0; /*0x10203136*/
v5 = *((_WORD *)v3 + 6); /*0x1020313c*/
if ( v5 >= 0x19Au ) /*0x10203145*/
return 0; /*0x10203630*/
byte_10A71DE8 = v3[5]; /*0x1020314e*/
v6 = v3[4]; /*0x10203154*/
word_10A71DEC = v5; /*0x10203157*/
byte_10A71DE9 = v6; /*0x1020315e*/
dword_10A71DE0 = *((_DWORD *)v3 + 2); /*0x1020316a*/
v7 = v3[16]; /*0x10203170*/
v8 = 32 * v5; /*0x10203173*/
byte_10A71DEA = 1; /*0x10203179*/
byte_10A711D8 = 1; /*0x10203180*/
byte_10A71DEE = v7; /*0x10203187*/
if ( v7 == 1 ) /*0x1020318d*/
v9 = byte_1066F1AC[v8]; /*0x1020318f*/
else
v9 = byte_1066F1B7[v8]; /*0x10203197*/
byte_10A71DEB = v9; /*0x1020319d*/
v10 = v3[14]; /*0x102031a3*/
byte_10A711DA = 0; /*0x102031a9*/
byte_10A717DC = 0; /*0x102031b0*/
byte_10A711D9 = v10; /*0x102031b7*/
if ( v10 == 3 ) /*0x102031bd*/
{
v11 = v3[15]; /*0x102031bf*/
if ( v11 == 3 || v11 == 12 ) /*0x102031ca*/
byte_10A711D9 = 5; /*0x102031cc*/
}
if ( v3[21] == 0 && byte_1078CF38 != 5 ) /*0x102031e1*/
{
byte_10A711DC[0] = 0; /*0x102031e3*/
dword_10A711E0 = 0; /*0x102031ea*/
byte_10A711E4 = 0; /*0x102031f4*/
byte_10A711DA = 1; /*0x102031fb*/
}
if ( v3[22] == 0 ) /*0x10203207*/
{
byte_10A717E0[0] = 0; /*0x10203209*/
dword_10A717E4 = 0; /*0x10203210*/
byte_10A717E8 = 0; /*0x1020321a*/
byte_10A717DC = 1; /*0x10203221*/
}
v12 = v3[17]; /*0x10203228*/
if ( (unsigned __int8)v12 < 7u ) /*0x1020322e*/
{
v13 = &byte_10A711DC[12 * (unsigned __int8)byte_10A711DA]; /*0x1020323a*/
*v13 = v12; /*0x10203241*/
v2 = 0; /*0x10203246*/
v13[8] = v3[18]; /*0x10203248*/
*((_DWORD *)v13 + 1) = 0; /*0x1020324b*/
++byte_10A711DA; /*0x1020324e*/
}
if ( byte_1078CF38 == 5 ) /*0x1020325c*/
{
v14 = ((_BYTE)v4 + byte_1078CF3C) & 0x1F; /*0x10203271*/
if ( v2 == 0 ) /*0x10203273*/
--byte_10A711DA; /*0x10203275*/
v15 = &byte_10A711DC[12 * (unsigned __int8)byte_10A711DA]; /*0x1020328c*/
*v15 = byte_1066EAE8[2 * v14]; /*0x10203293*/
v15[8] = byte_1066EAE9[2 * v14]; /*0x1020329c*/
*((_DWORD *)v15 + 1) = 0; /*0x1020329f*/
++byte_10A711DA; /*0x102032a6*/
}
v16 = v3[19]; /*0x102032ac*/
if ( (unsigned __int8)v16 < 6u ) /*0x102032b2*/
{
v17 = &byte_10A717E0[12 * (unsigned __int8)byte_10A717DC]; /*0x102032c1*/
v17[8] = v3[20]; /*0x102032c8*/
*v17 = v16; /*0x102032cb*/
*((_DWORD *)v17 + 1) = 0; /*0x102032cd*/
++byte_10A717DC; /*0x102032d4*/
}
v18 = (unsigned __int8)byte_1078CF3C; /*0x102032e0*/
v4 = (unsigned __int8)v4; /*0x102032e7*/
++byte_1078DA56; /*0x102032ee*/
v44 = (unsigned __int8)v4; /*0x102032f4*/
if ( (unsigned __int8)v4 < (unsigned int)(unsigned __int8)byte_1078CF3C ) /*0x102032f8*/
{
v19 = (unsigned __int8)v4 + 1; /*0x10203303*/
v45 = v19; /*0x10203306*/
v20 = (char *)&unk_1078CF55 + 28 * (unsigned __int8)v4; /*0x1020330a*/
do /*0x10203311*/
{
v21 = *(_DWORD *)(v20 - 17); /*0x10203311*/
if ( v21 == 0 ) /*0x10203316*/
break; /*0x10203316*/
if ( v21 != 1 ) /*0x1020331f*/
{
if ( v19 < v18 ) /*0x102034bc*/
{
v35 = v20 + 11; /*0x102034be*/
while ( *v35 != 0 ) /*0x102034c5*/
{
if ( *v35 == 1 ) /*0x102034ca*/
{
if ( v21 != 2 ) /*0x102034d9*/
{
*(_DWORD *)(v20 - 9) = dword_10A71DE0 * (unsigned __int8)byte_10A711D8; /*0x102034e9*/
goto LABEL_67; /*0x102034ec*/
}
if ( (unsigned __int8)byte_10A717DC < 0x80u ) /*0x102034f5*/
{
v36 = &byte_10A717E0[12 * (unsigned __int8)byte_10A717DC]; /*0x102034fd*/
*v36 = 3; /*0x10203504*/
v36[8] = 1; /*0x10203507*/
*((_DWORD *)v36 + 1) = (unsigned __int8)byte_10A711D8; /*0x10203512*/
++byte_10A717DC; /*0x10203515*/
}
*(_DWORD *)(v20 - 9) = 0; /*0x1020351b*/
goto LABEL_66; /*0x1020351b*/
}
++v19; /*0x102034cc*/
v35 += 7; /*0x102034cd*/
if ( v19 >= v18 ) /*0x102034d2*/
goto LABEL_67; /*0x102034d2*/
}
}
goto LABEL_67; /*0x102034c5*/
}
v22 = 1; /*0x1020332a*/
if ( v20[4] == 0 && byte_1078CF38 != 5 && (unsigned __int8)byte_10A711DA < 0x80u ) /*0x1020333e*/
{
v23 = &byte_10A711DC[12 * (unsigned __int8)byte_10A711DA]; /*0x10203346*/
*v23 = 0; /*0x1020334d*/
v23[8] = 0; /*0x10203350*/
*((_DWORD *)v23 + 1) = (unsigned __int8)byte_10A711D8; /*0x1020335b*/
++byte_10A711DA; /*0x1020335e*/
}
if ( v20[5] == 0 && (unsigned __int8)byte_10A717DC < 0x80u ) /*0x10203372*/
{
v24 = &byte_10A717E0[12 * (unsigned __int8)byte_10A717DC]; /*0x1020337a*/
*v24 = 0; /*0x10203381*/
v24[8] = 0; /*0x10203384*/
*((_DWORD *)v24 + 1) = (unsigned __int8)byte_10A711D8; /*0x1020338f*/
++byte_10A717DC; /*0x10203392*/
}
v25 = *v20; /*0x10203398*/
v26 = byte_10A711DA; /*0x1020339d*/
if ( (unsigned __int8)*v20 < 7u && (unsigned __int8)byte_10A711DA < 0x80u ) /*0x102033a8*/
{
v27 = &byte_10A711DC[12 * (unsigned __int8)byte_10A711DA]; /*0x102033b3*/
v27[8] = v20[1]; /*0x102033ba*/
*v27 = v25; /*0x102033bd*/
*((_DWORD *)v27 + 1) = (unsigned __int8)byte_10A711D8; /*0x102033c6*/
v26 = ++byte_10A711DA; /*0x102033cf*/
v22 = 0; /*0x102033d7*/
}
if ( byte_1078CF38 == 5 ) /*0x102033e0*/
{
v28 = ((_BYTE)v18 + (_BYTE)v44 + 1) & 0x1F; /*0x102033ea*/
if ( v22 == 0 ) /*0x102033ef*/
byte_10A711DA = --v26; /*0x102033f3*/
if ( v26 < 0x80u ) /*0x102033fc*/
{
v29 = byte_1066EAE8[2 * v28]; /*0x102033fe*/
v30 = &byte_10A711DC[12 * v26]; /*0x10203412*/
v30[8] = byte_1066EAE9[2 * v28]; /*0x10203419*/
*v30 = v29; /*0x1020341c*/
*((_DWORD *)v30 + 1) = (unsigned __int8)byte_10A711D8; /*0x10203425*/
++byte_10A711DA; /*0x10203428*/
}
}
v31 = v20[2]; /*0x1020342e*/
if ( (unsigned __int8)v31 < 6u && (unsigned __int8)byte_10A717DC < 0x80u ) /*0x1020343d*/
{
v32 = &byte_10A717E0[12 * (unsigned __int8)byte_10A717DC]; /*0x10203445*/
*v32 = v31; /*0x1020344c*/
v32[8] = v20[3]; /*0x10203451*/
*((_DWORD *)v32 + 1) = (unsigned __int8)byte_10A711D8; /*0x1020345b*/
++byte_10A717DC; /*0x1020345e*/
}
if ( (unsigned __int8)byte_10A721F2 < 0x80u ) /*0x1020346d*/
{
v33 = *(v20 - 12); /*0x1020346f*/
if ( v33 == 1 && v43 == 1 ) /*0x1020347b*/
{
v43 = 0; /*0x1020347d*/
LABEL_53:
v34 = byte_10A721F2 + 1; /*0x1020349b*/
dword_10A70FD8[(unsigned __int8)byte_10A721F2] = (unsigned __int8)byte_10A711D8; /*0x102034a7*/
byte_10A721F2 = v34; /*0x102034ae*/
goto LABEL_54; /*0x102034ae*/
}
if ( v33 == 0 && v43 == 0 ) /*0x10203491*/
{
v43 = 1; /*0x10203493*/
goto LABEL_53; /*0x10203493*/
}
}
LABEL_54:
v4 = v44; /*0x102034b4*/
LABEL_66:
++byte_10A711D8; /*0x10203522*/
LABEL_67:
v18 = (unsigned __int8)byte_1078CF3C; /*0x10203528*/
++v4; /*0x10203533*/
v19 = v45 + 1; /*0x10203534*/
v20 += 28; /*0x10203535*/
v44 = v4; /*0x1020353a*/
++v45; /*0x1020353e*/
}
while ( v4 < (unsigned __int8)byte_1078CF3C ); /*0x10203311*/
}
dword_10A71DE0 *= (unsigned __int8)byte_10A711D8; /*0x10203549*/
sub_10202B10(a1: (unsigned __int8 *)&byte_10A711D8, a2: (int)&dword_10A71DE0); /*0x10203567*/
if ( dword_10A71DE0 != 0 ) /*0x10203576*/
{
v37 = 0; /*0x10203581*/
if ( byte_10A721F2 != 0 ) /*0x10203585*/
{
v38 = (unsigned __int8)byte_10A711D8; /*0x10203587*/
while ( 1 ) /*0x10203597*/
{
v39 = 127 * dword_10A70FD8[v37]; /*0x10203597*/
v40 = v38 == 1; /*0x1020359a*/
if ( v38 > 1 ) /*0x1020359d*/
{
if ( v38 <= 0x80 ) /*0x102035a5*/
{
v41 = (v39 * dword_1066EB2C[v38]) >> 15; /*0x102035b1*/
goto LABEL_74; /*0x102035b1*/
}
v40 = v38 == 1; /*0x102035d2*/
}
if ( v40 ) /*0x102035d5*/
break; /*0x102035d5*/
if ( v38 > 0x80 ) /*0x102035e1*/
{
v41 = v39 / v38; /*0x102035e7*/
LABEL_74:
if ( v41 > 0x7F ) /*0x102035b7*/
LOBYTE(v41) = 127; /*0x102035b9*/
goto LABEL_76; /*0x102035b9*/
}
LOBYTE(v41) = 0; /*0x102035eb*/
LABEL_76:
byte_10A721F3[v37++] = v41; /*0x102035be*/
if ( v37 >= (unsigned __int8)byte_10A721F2 ) /*0x102035ce*/
goto LABEL_85; /*0x102035ce*/
}
v41 = 127 * dword_10A70FD8[v37]; /*0x102035d7*/
goto LABEL_74; /*0x102035d9*/
}
}
else
{
byte_10A721F2 = 0; /*0x102035ef*/
}
LABEL_85:
result = sub_10202720(a1: (int)&dword_10A71DE0, a2: a1, a3: a2); /*0x102035f6*/
dword_1078DA5C = dword_10A71DE0; /*0x10203615*/
byte_10A71DEB = 0; /*0x1020361b*/
if ( result == 0 ) /*0x10203623*/
return -3; /*0x10203626*/
return result; /*0x10203625*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100362D0
// address: 0x100362d0
// end: 0x10036537
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100362D0@<eax>(unsigned __int8 a1@<al>, int a2@<edx>, int a3@<ecx>, int *a4, int a5)
{
unsigned __int8 *v5; // ebp
int result; // eax
int v7; // edx
unsigned int v8; // eax
int v9; // edx
int v10; // edi
char v11; // cl
int v12; // edx
unsigned __int8 v13; // al
int v14; // edi
int v15; // eax
int v16; // edx
unsigned __int8 v17; // cl
unsigned __int8 v18; // al
int v19; // edx
unsigned __int8 v20; // cl

v5 = (unsigned __int8 *)a4[1]; /*0x100362d6*/
if ( v5[31852] != 4 || (v5[32059] & 0x40) != 0 ) /*0x100362ee*/
return -1; /*0x100362f2*/
switch ( a2 )
{
case 0:
v7 = a1 >> 6; /*0x10036317*/
v8 = a1 & 0x3F; /*0x1003631a*/
v9 = v7 + 4 * a3; /*0x10036320*/
if ( v8 >= 0x20 ) /*0x10036323*/
goto LABEL_6; /*0x10036323*/
v5[v9 + 407] = v8; /*0x10036330*/
if ( a5 == -4 )
{
v5[v9 + 31959] |= 2u; /*0x10036343*/
v5[31856] = 1; /*0x1003634b*/
result = 0; /*0x10036353*/
}
else if ( a5 == -3 )
{
v10 = *(_DWORD *)&v5[24 * v8 + 32072]; /*0x1003635f*/
v11 = 0; /*0x1003636d*/
if ( v10 != 1 )
v11 = v10 != 2 ? -1 : 64;
if ( (v5[24 * v8 + 32060] & 4) != 0 ) /*0x10036386*/
v11 |= 0x80u; /*0x10036388*/
byte_107CFA60 = v8; /*0x1003638e*/
byte_107CFA61 = v11; /*0x10036393*/
sub_10033C00( /*0x100363ac*/
a1: (unsigned __int8 *)&byte_107CFA60,
a2: a4,
a3: 13,
a4: v9 + 16,
a5: *(_DWORD *)&v5[24 * v8 + 32076]);
result = 0; /*0x100363b7*/
}
else
{
if ( a5 < 0 || *(_DWORD *)&v5[24 * v8 + 32072] == 2 && v5[31854] == 1 ) /*0x100363d7*/
goto LABEL_35; /*0x100363d7*/
sub_10032F60(result: a5, a2: v9 + 16, a3: (int)v5, a4: v8, a5: 2 * v5[v9 + 343]); /*0x100363f0*/
result = 0; /*0x100363fb*/
}
break; /*0x10036356*/
case 1:
if ( a5 < 0 ) /*0x10036401*/
goto LABEL_35; /*0x10036401*/
if ( (a1 & 0x3Fu) >= 0x20 ) /*0x1003640f*/
{
LABEL_6:
result = -1; /*0x10036325*/
}
else
{
sub_101D9390(a1: (a1 >> 6) + 4 * a3 + 16, a2: a1 & 0x3F); /*0x10036423*/
result = 0; /*0x1003642e*/
}
break; /*0x10036431*/
case 128:
v12 = a1 >> 6; /*0x10036437*/
v13 = a1 & 0x3F; /*0x1003643a*/
v14 = v12 + 4 * a3; /*0x1003643e*/
v5[v14 + 375] = v13; /*0x10036441*/
if ( a5 < 0 ) /*0x10036448*/
goto LABEL_35; /*0x10036448*/
v15 = sub_10032BC0(a1: v5[2], a2: 2 * v13, a3: 0); /*0x10036459*/
sub_10033230(a1: (int)v5, a2: a5, a3: v14 + 16, a4: v15); /*0x10036465*/
result = 0; /*0x10036470*/
break; /*0x10036473*/
case 129:
v16 = (a1 >> 6) + 4 * a3; /*0x1003647c*/
if ( (v5[v16 + 31959] & 2) == 0 ) /*0x1003648d*/
goto LABEL_35; /*0x1003648d*/
v17 = v5[v16 + 407]; /*0x10036493*/
if ( v17 >= 0x20u || *(_DWORD *)&v5[24 * v17 + 32072] == 2 ) /*0x100364b0*/
goto LABEL_35; /*0x100364b0*/
v18 = a1 & 0x3F; /*0x100364b2*/
v5[v17 + 311] = v18; /*0x100364b4*/
sub_10032BF0(result: v5[3], a2: (unsigned __int8)(2 * v18)); /*0x100364c4*/
sub_101D9640(a1: v5); /*0x100364d0*/
result = 0; /*0x100364d8*/
break; /*0x100364db*/
case 144:
v19 = v5[4 * a3 + 39 + (a1 >> 6)]; /*0x100364e8*/
if ( (a1 & 0x20) != 0 ) /*0x100364ed*/
v19 += 16; /*0x100364ef*/
v20 = a1 & 0x1F; /*0x100364f4*/
v5[v19 + 31991] = a1 & 0x1F; /*0x100364fa*/
if ( (a1 & 0x1F) != 0x1F && v20 < 4u ) /*0x10036506*/
v5[11] |= byte_1032FEBC[v20]; /*0x10036516*/
if ( v5[32056] == 1 ) /*0x10036520*/
sub_100335D0(a1: a1 & 0x1F, a2: v19, a3: (int)v5, a4: a5); /*0x10036528*/
default:
LABEL_35:
result = 0; /*0x10036530*/
break; /*0x10036533*/
}
return result; /*0x100362f0*/
}

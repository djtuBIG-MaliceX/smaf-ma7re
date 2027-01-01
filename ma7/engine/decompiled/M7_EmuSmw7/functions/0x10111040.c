// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10111040
// address: 0x10111040
// end: 0x1011148e
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10111040@<al>(int a1@<edi>)
{
unsigned int v1; // ecx
unsigned int v2; // edx
char v3; // al
char *v4; // ecx
unsigned __int8 v5; // bl
int v6; // ecx
int v7; // eax
int v8; // ecx
int v9; // ecx
int v10; // ecx
int v11; // esi
_BYTE *v12; // ebx
char v13; // dl
unsigned int v14; // esi
char v15; // bl
int v16; // ecx
int v17; // ecx
int v18; // ecx
unsigned int v19; // esi
unsigned __int8 v20; // bl
int v21; // ecx
int v22; // ecx
unsigned int v23; // esi
unsigned __int8 v24; // bl
unsigned int v25; // esi
unsigned int v26; // esi
char v28; // [esp+0h] [ebp-2h]
char v29; // [esp+0h] [ebp-2h]
char v30; // [esp+0h] [ebp-2h]
char v31; // [esp+0h] [ebp-2h]
char v32; // [esp+1h] [ebp-1h]
char v33; // [esp+1h] [ebp-1h]

v1 = *(_DWORD *)(a1 + 1008); /*0x10111047*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x1011104d*/
*(_DWORD *)(a1 + 1012) = v2; /*0x10111052*/
if ( v2 <= v1 ) /*0x10111058*/
{
v4 = *(char **)(a1 + 3064); /*0x1011105e*/
v3 = *v4; /*0x10111066*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x10111069*/
}
else
{
v3 = 0; /*0x1011105a*/
}
v5 = v3 & 0xF; /*0x1011107a*/
switch ( v3 & 0xF0 ) /*0x1011108e*/
{
case 0x80: /*0x1011108e*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10111097*/
sub_10178120(a1); /*0x101110a1*/
LOBYTE(v7) = sub_10178150(a1: v6); /*0x101110ab*/
return v7; /*0x101110ab*/
case 0x90: /*0x1011108e*/
*(_DWORD *)(a1 + 7276) = -1; /*0x101110b2*/
sub_10178120(a1); /*0x101110bc*/
v28 = sub_10178120(a1: v8) & 0x7F; /*0x101110c8*/
LOBYTE(v7) = sub_10178150(a1: v9); /*0x101110cc*/
*(_BYTE *)(32 * v5 + a1 + 8604) = v28; /*0x101110dc*/
return v7; /*0x101110e5*/
case 0xA0: /*0x1011108e*/
sub_10178120(a1); /*0x101110e8*/
goto LABEL_8; /*0x101110e8*/
case 0xB0: /*0x1011108e*/
v29 = sub_10178120(a1) & 0x7F; /*0x10111102*/
LOBYTE(v7) = sub_10178120(a1: v10) & 0x7F; /*0x10111110*/
switch ( v29 ) /*0x10111122*/
{
case 0: /*0x10111122*/
*(_BYTE *)(32 * v5 + a1 + 8588) = v7; /*0x10111130*/
break; /*0x10111139*/
case 1: /*0x10111122*/
if ( *(_BYTE *)(a1 + 7282) != v5 ) /*0x10111151*/
{
if ( (_BYTE)v7 != 0 ) /*0x10111159*/
{
if ( (unsigned __int8)v7 > 0x1Fu ) /*0x1011116e*/
{
if ( (unsigned __int8)v7 > 0x3Fu ) /*0x10111185*/
{
LOBYTE(v7) = ((unsigned __int8)v7 > 0x5Fu) + 3; /*0x101111a2*/
*(_BYTE *)(32 * v5 + a1 + 8594) = v7; /*0x101111a8*/
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 2; /*0x10111190*/
LOBYTE(v7) = 2; /*0x1011118a*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 1; /*0x10111179*/
LOBYTE(v7) = 1; /*0x10111173*/
}
}
else
{
*(_BYTE *)(32 * v5 + a1 + 8594) = 0; /*0x10111162*/
}
}
break; /*0x1011116b*/
case 7: /*0x10111122*/
*(_BYTE *)(32 * v5 + a1 + 8595) = v7; /*0x101111b9*/
break; /*0x101111c2*/
case 10: /*0x10111122*/
*(_BYTE *)(32 * v5 + a1 + 8596) = v7; /*0x101111ca*/
break; /*0x101111d3*/
case 11: /*0x10111122*/
*(_BYTE *)(32 * v5 + a1 + 8597) = v7; /*0x101111db*/
break; /*0x101111e4*/
case 15: /*0x10111122*/
if ( (unsigned __int8)v7 <= 0x18u ) /*0x101111fd*/
*(_BYTE *)(32 * v5 + a1 + 8601) = v7; /*0x1011120a*/
break; /*0x10111213*/
case 32: /*0x10111122*/
*(_BYTE *)(32 * v5 + a1 + 8589) = v7; /*0x10111141*/
break; /*0x1011114a*/
case 64: /*0x10111122*/
LOBYTE(v7) = (unsigned __int8)v7 > 0x3Fu; /*0x101111ea*/
*(_BYTE *)(32 * v5 + a1 + 8598) = v7; /*0x101111f1*/
break; /*0x101111fa*/
case 71: /*0x10111122*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x1011121a*/
*(_BYTE *)(32 * v5 + a1 + 8611) = v7; /*0x10111227*/
break; /*0x10111230*/
case 74: /*0x10111122*/
if ( v5 == *(_BYTE *)(a1 + 7281) ) /*0x10111237*/
*(_BYTE *)(32 * v5 + a1 + 8612) = v7; /*0x10111244*/
break; /*0x1011124d*/
case 121: /*0x10111122*/
if ( (_BYTE)v7 == 0 ) /*0x10111250*/
{
v7 = 32 * v5 + a1 + 8588; /*0x1011125c*/
*(_BYTE *)(v7 + 6) = 0; /*0x10111264*/
*(_BYTE *)(v7 + 9) = 127; /*0x10111268*/
*(_BYTE *)(v7 + 10) = 0; /*0x1011126c*/
*(_BYTE *)(v7 + 12) = 64; /*0x10111270*/
*(_BYTE *)(v7 + 16) = 100; /*0x10111274*/
}
break; /*0x1011127a*/
case 126: /*0x10111122*/
if ( (_BYTE)v7 == 1 ) /*0x1011127d*/
{
v7 = 1 << v5; /*0x10111291*/
if ( ((1 << v5) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x10111295*/
{
*(_BYTE *)(32 * v5 + a1 + 8599) = 0; /*0x1011129e*/
*(_DWORD *)(a1 + 7276) |= v7; /*0x101112af*/
}
}
break; /*0x101112b7*/
default:
return v7;
}
return v7;
case 0xC0: /*0x1011108e*/
v11 = v5; /*0x101112b8*/
v12 = (_BYTE *)(32 * v5 + a1 + 8588); /*0x101112c2*/
v12[3] = sub_10178120(a1) & 0x7F; /*0x101112d0*/
LOBYTE(v7) = (unsigned __int8)sub_1010FB80(result: v12, a2: nullptr, a3: v11); /*0x101112d7*/
return v7; /*0x101112df*/
case 0xD0: /*0x1011108e*/
LABEL_8:
LOBYTE(v7) = sub_10178120(a1); /*0x101110ed*/
return v7; /*0x101110f4*/
case 0xE0: /*0x1011108e*/
sub_10178120(a1); /*0x101112e2*/
LOBYTE(v7) = sub_10178120(a1); /*0x101112f6*/
v13 = *(_BYTE *)(32 * v5 + a1 + 8601); /*0x101112fb*/
LOBYTE(v7) = v7 & 0x7F; /*0x101112fe*/
*(_BYTE *)(32 * v5 + a1 + 8600) = v7; /*0x10111300*/
*(_BYTE *)(32 * v5 + a1 + 8602) = v13; /*0x10111303*/
return v7; /*0x10111309*/
case 0xF0: /*0x1011108e*/
if ( v5 == 15 ) /*0x1011130f*/
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x10111316*/
if ( (_BYTE)v7 == 47 ) /*0x1011131a*/
{
LABEL_39:
v7 = *(_DWORD *)(a1 + 1008); /*0x1011131c*/
*(_DWORD *)(a1 + 1012) = v7; /*0x10111322*/
}
}
else
{
v14 = sub_10178150(a1); /*0x10111333*/
v15 = sub_10178120(a1); /*0x1011133a*/
v32 = sub_10178120(a1: v16); /*0x10111341*/
v30 = sub_10178120(a1: v17); /*0x1011134a*/
LOBYTE(v7) = sub_10178120(a1: v18); /*0x1011134e*/
if ( v15 == 67 && v32 == 121 && v30 == 7 && (_BYTE)v7 == 127 ) /*0x10111374*/
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x10111381*/
if ( (_BYTE)v7 != 0 ) /*0x10111383*/
{
if ( (_BYTE)v7 == 11 ) /*0x1011138b*/
{
v20 = sub_10178120(a1) & 0x7F; /*0x101113ac*/
v31 = sub_10178120(a1: v21) & 0x7F; /*0x101113b6*/
LOBYTE(v7) = sub_10178120(a1: v22) & 0x7F; /*0x101113bf*/
v33 = v7; /*0x101113c4*/
if ( v14 > 8 ) /*0x101113c8*/
{
v23 = v14 - 8; /*0x101113ca*/
do /*0x101113d8*/
{
sub_10178120(a1); /*0x101113d2*/
--v23; /*0x101113d7*/
}
while ( v23 != 0 ); /*0x101113d8*/
LOBYTE(v7) = v33; /*0x101113da*/
}
if ( v20 != 0 && v20 <= 0x20u ) /*0x101113ea*/
{
v24 = v20 - 1; /*0x101113f5*/
if ( v31 != 0 ) /*0x101113fa*/
{
if ( v31 == 1 ) /*0x101113fd*/
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = -1; /*0x10111424*/
LOBYTE(v7) = v24; /*0x10111419*/
}
else if ( v31 == 2 ) /*0x10111400*/
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = 0x80; /*0x10111411*/
LOBYTE(v7) = v24; /*0x10111406*/
}
}
else
{
*(_BYTE *)(v24 + a1 + 2 * v24 + 8332 + 2) = v7; /*0x10111437*/
}
}
}
else if ( v14 > 5 ) /*0x10111390*/
{
v19 = v14 - 5; /*0x10111392*/
do /*0x1011139d*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x10111397*/
--v19; /*0x1011139c*/
}
while ( v19 != 0 ); /*0x1011139d*/
}
}
else
{
LOBYTE(v7) = sub_10178120(a1) & 0x7F; /*0x10111445*/
*(_BYTE *)(a1 + 3149) = v7; /*0x1011144a*/
if ( v14 > 6 ) /*0x10111450*/
{
v25 = v14 - 6; /*0x10111456*/
do /*0x10111468*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x10111462*/
--v25; /*0x10111467*/
}
while ( v25 != 0 ); /*0x10111468*/
}
}
}
else if ( v14 > 4 ) /*0x10111471*/
{
v26 = v14 - 4; /*0x10111477*/
do /*0x10111488*/
{
LOBYTE(v7) = sub_10178120(a1); /*0x10111482*/
--v26; /*0x10111487*/
}
while ( v26 != 0 ); /*0x10111488*/
}
}
return v7; /*0x101110e5*/
default:
goto LABEL_39;
}
}

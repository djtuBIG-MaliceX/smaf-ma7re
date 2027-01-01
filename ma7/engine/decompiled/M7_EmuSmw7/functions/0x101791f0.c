// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101791F0
// address: 0x101791f0
// end: 0x10179870
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101791F0@<al>(int a1@<edi>)
{
unsigned int v1; // ecx
unsigned int v2; // edx
char v3; // al
char *v4; // ecx
unsigned __int8 v5; // al
unsigned __int8 v6; // bl
_DWORD *v7; // ecx
int v8; // eax
unsigned int *v9; // ecx
_DWORD *v10; // ecx
unsigned int *v11; // ecx
__int16 v12; // dx
__int16 v13; // dx
_WORD *v14; // ecx
int v15; // esi
_BYTE *v16; // ebx
char v17; // dl
unsigned int v18; // esi
char v19; // bl
unsigned int *v20; // ecx
unsigned int *v21; // ecx
unsigned int *v22; // ecx
unsigned __int8 v23; // bl
unsigned int *v24; // ecx
unsigned int *v25; // ecx
unsigned int v26; // esi
unsigned __int8 v27; // bl
unsigned int v28; // esi
int v29; // ebx
unsigned int v30; // esi
unsigned int v31; // esi
unsigned __int8 v32; // bl
unsigned int *v33; // ecx
unsigned int v34; // esi
unsigned int v35; // esi
unsigned __int8 v36; // bl
unsigned int v37; // esi
unsigned int v38; // esi
unsigned int v39; // esi
char v41; // [esp+2h] [ebp-6h]
char v42; // [esp+2h] [ebp-6h]
char v43; // [esp+2h] [ebp-6h]
char v44; // [esp+2h] [ebp-6h]
char v45; // [esp+3h] [ebp-5h]
char v46; // [esp+3h] [ebp-5h]
char v47; // [esp+4h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 1008); /*0x101791f6*/
v2 = *(_DWORD *)(a1 + 1012) + 1; /*0x101791ff*/
*(_DWORD *)(a1 + 1012) = v2; /*0x10179204*/
if ( v2 <= v1 ) /*0x1017920a*/
{
v4 = *(char **)(a1 + 3064); /*0x10179210*/
v3 = *v4; /*0x10179216*/
*(_DWORD *)(a1 + 3064) = v4 + 1; /*0x10179219*/
}
else
{
v3 = 0; /*0x1017920c*/
}
v47 = v3; /*0x10179222*/
if ( v3 >= 0 ) /*0x10179227*/
{
v5 = v3 & 0xF; /*0x10179232*/
v6 = v5; /*0x10179234*/
}
else
{
v5 = v3 & 0xF; /*0x10179229*/
v6 = v5 + 16; /*0x1017922d*/
}
switch ( v47 & 0xF0 ) /*0x10179253*/
{
case 0: /*0x10179253*/
case 0x80: /*0x10179253*/
*(_DWORD *)(a1 + 7276) = -1; /*0x1017925c*/
sub_10178120(this: (unsigned int *)a1); /*0x10179266*/
LOBYTE(v8) = sub_10178150(this: v7); /*0x10179270*/
return v8; /*0x10179270*/
case 0x10: /*0x10179253*/
case 0x90: /*0x10179253*/
*(_DWORD *)(a1 + 7276) = -1; /*0x10179277*/
sub_10178120(this: (unsigned int *)a1); /*0x10179281*/
v41 = sub_10178120(this: v9) & 0x7F; /*0x1017928d*/
sub_10178150(this: v10); /*0x10179291*/
*(_BYTE *)(32 * v6 + a1 + 8604) = v41; /*0x101792a1*/
LOBYTE(v8) = v41; /*0x10179296*/
return v8; /*0x101792ac*/
case 0x20: /*0x10179253*/
case 0x70: /*0x10179253*/
case 0xA0: /*0x10179253*/
sub_10178120(this: (unsigned int *)a1); /*0x101792af*/
goto LABEL_11; /*0x101792af*/
case 0x30: /*0x10179253*/
case 0xB0: /*0x10179253*/
v42 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101792c9*/
LOBYTE(v8) = sub_10178120(this: v11) & 0x7F; /*0x101792d7*/
switch ( v42 ) /*0x101792e9*/
{
case 0: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8588) = v8; /*0x101792f7*/
break; /*0x10179302*/
case 1: /*0x101792e9*/
if ( *(_BYTE *)(a1 + 7282) != v6 ) /*0x1017931c*/
{
if ( (_BYTE)v8 != 0 ) /*0x10179324*/
{
if ( (unsigned __int8)v8 > 0x1Fu ) /*0x1017933b*/
{
if ( (unsigned __int8)v8 > 0x3Fu ) /*0x10179354*/
{
LOBYTE(v8) = ((unsigned __int8)v8 > 0x5Fu) + 3; /*0x10179373*/
*(_BYTE *)(32 * v6 + a1 + 8594) = v8; /*0x10179379*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 2; /*0x1017935f*/
LOBYTE(v8) = 2; /*0x10179359*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 1; /*0x10179346*/
LOBYTE(v8) = 1; /*0x10179340*/
}
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8594) = 0; /*0x1017932d*/
}
}
break; /*0x10179338*/
case 7: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8595) = v8; /*0x1017938c*/
break; /*0x10179397*/
case 10: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8596) = v8; /*0x1017939f*/
break; /*0x101793aa*/
case 11: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8597) = v8; /*0x101793b2*/
break; /*0x101793bd*/
case 15: /*0x101792e9*/
if ( (unsigned __int8)v8 <= 0x18u ) /*0x101793d8*/
*(_BYTE *)(32 * v6 + a1 + 8601) = v8; /*0x101793e5*/
break; /*0x101793f0*/
case 30: /*0x101792e9*/
v12 = v8 & 0x7F; /*0x101793f3*/
v8 = 32 * v6; /*0x101793ff*/
*(_WORD *)(v8 + a1 + 8618) = v12 << 7; /*0x10179402*/
break; /*0x1017940d*/
case 31: /*0x101792e9*/
v13 = v8 & 0x7F; /*0x10179416*/
v14 = (_WORD *)(32 * v6 + a1 + 8618); /*0x1017941a*/
LOWORD(v8) = *v14 & 0x3F80; /*0x10179428*/
*v14 = v8 | v13; /*0x1017942f*/
break; /*0x10179435*/
case 32: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8589) = v8; /*0x1017930a*/
break; /*0x10179315*/
case 47: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8610) = v8; /*0x1017943d*/
break; /*0x10179448*/
case 64: /*0x101792e9*/
LOBYTE(v8) = (unsigned __int8)v8 > 0x3Fu; /*0x101793c3*/
*(_BYTE *)(32 * v6 + a1 + 8598) = v8; /*0x101793ca*/
break; /*0x101793d5*/
case 71: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8611) = v8; /*0x10179489*/
break; /*0x10179494*/
case 74: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8612) = v8; /*0x1017949c*/
break; /*0x101794a7*/
case 79: /*0x101792e9*/
if ( (_BYTE)v8 != 0 && ((unsigned __int8)v8 <= 1u || (unsigned __int8)v8 > 5u) ) /*0x101794b2*/
{
v8 = 32 * v6; /*0x101794b7*/
*(_BYTE *)(v8 + a1 + 8616) = 0; /*0x101794bb*/
}
else
{
*(_BYTE *)(32 * v6 + a1 + 8616) = v8; /*0x101794cf*/
}
break; /*0x101794c7*/
case 90: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8613) = v8; /*0x10179450*/
break; /*0x1017945b*/
case 91: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8614) = v8; /*0x10179463*/
break; /*0x1017946e*/
case 93: /*0x101792e9*/
*(_BYTE *)(32 * v6 + a1 + 8615) = v8; /*0x10179476*/
break; /*0x10179481*/
case 121: /*0x101792e9*/
if ( (_BYTE)v8 == 0 ) /*0x101794dd*/
{
v8 = 32 * v6 + a1 + 8588; /*0x101794e9*/
*(_BYTE *)(v8 + 6) = 0; /*0x101794f1*/
*(_BYTE *)(v8 + 9) = 127; /*0x101794f5*/
*(_BYTE *)(v8 + 10) = 0; /*0x101794f9*/
*(_BYTE *)(v8 + 12) = 64; /*0x101794fd*/
*(_BYTE *)(v8 + 16) = 100; /*0x10179501*/
}
break; /*0x10179509*/
case 126: /*0x101792e9*/
if ( (_BYTE)v8 == 1 ) /*0x1017950c*/
{
v8 = 1 << v6; /*0x10179520*/
if ( ((1 << v6) & *(_DWORD *)(a1 + 7276)) == 0 ) /*0x10179524*/
{
*(_BYTE *)(32 * v6 + a1 + 8599) = 0; /*0x1017952d*/
*(_DWORD *)(a1 + 7276) |= v8; /*0x1017953e*/
}
}
break; /*0x10179548*/
default:
return v8;
}
return v8;
case 0x40: /*0x10179253*/
case 0xC0: /*0x10179253*/
v15 = v6; /*0x10179549*/
v16 = (_BYTE *)(32 * v6 + a1 + 8588); /*0x10179553*/
v16[3] = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x10179561*/
LOBYTE(v8) = (unsigned __int8)sub_1010FB80(result: v16, a2: nullptr, a3: v15); /*0x10179568*/
return v8; /*0x10179572*/
case 0x50: /*0x10179253*/
case 0xD0: /*0x10179253*/
LABEL_11:
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101792b4*/
return v8; /*0x101792bb*/
case 0x60: /*0x10179253*/
case 0xE0: /*0x10179253*/
sub_10178120(this: (unsigned int *)a1); /*0x10179575*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x10179589*/
v17 = *(_BYTE *)(32 * v6 + a1 + 8601); /*0x1017958e*/
LOBYTE(v8) = v8 & 0x7F; /*0x10179591*/
*(_BYTE *)(32 * v6 + a1 + 8600) = v8; /*0x10179593*/
*(_BYTE *)(32 * v6 + a1 + 8602) = v17; /*0x10179596*/
return v8; /*0x1017959e*/
case 0xF0: /*0x10179253*/
if ( v5 == 15 ) /*0x101795a3*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101795aa*/
if ( (_BYTE)v8 == 47 ) /*0x101795ae*/
{
LABEL_51:
v8 = *(_DWORD *)(a1 + 1008); /*0x101795b0*/
*(_DWORD *)(a1 + 1012) = v8; /*0x101795b6*/
}
}
else
{
v18 = sub_10178150(this: (_DWORD *)a1); /*0x101795c9*/
v19 = sub_10178120(this: (unsigned int *)a1); /*0x101795d0*/
v45 = sub_10178120(this: v20); /*0x101795d7*/
v43 = sub_10178120(this: v21); /*0x101795e0*/
LOBYTE(v8) = sub_10178120(this: v22); /*0x101795e4*/
if ( v19 == 67 && v45 == 121 && v43 == 8 && (_BYTE)v8 == 127 ) /*0x1017960a*/
{
v8 = (sub_10178120(this: (unsigned int *)a1) & 0x7F) - 11; /*0x1017961a*/
switch ( v8 ) /*0x1017962d*/
{
case 0: /*0x1017962d*/
v23 = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x1017963d*/
v44 = sub_10178120(this: v24) & 0x7F; /*0x10179647*/
LOBYTE(v8) = sub_10178120(this: v25) & 0x7F; /*0x10179650*/
v46 = v8; /*0x10179655*/
if ( v18 > 8 ) /*0x10179659*/
{
v26 = v18 - 8; /*0x1017965b*/
do /*0x10179668*/
{
sub_10178120(this: (unsigned int *)a1); /*0x10179662*/
--v26; /*0x10179667*/
}
while ( v26 != 0 ); /*0x10179668*/
LOBYTE(v8) = v46; /*0x1017966a*/
}
if ( v23 != 0 && v23 <= 0x20u ) /*0x1017967a*/
{
v27 = v23 - 1; /*0x10179685*/
if ( v44 != 0 ) /*0x1017968a*/
{
if ( v44 == 1 ) /*0x1017968d*/
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = -1; /*0x101796b6*/
LOBYTE(v8) = v27; /*0x101796ab*/
}
else if ( v44 == 2 ) /*0x10179690*/
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = 0x80; /*0x101796a1*/
LOBYTE(v8) = v27; /*0x10179696*/
}
}
else
{
*(_BYTE *)(v27 + a1 + 2 * v27 + 8332 + 2) = v8; /*0x101796cb*/
}
}
break; /*0x101796aa*/
case 21: /*0x1017962d*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1) & 0x7F; /*0x101796db*/
*(_BYTE *)(a1 + 3149) = v8; /*0x101796e0*/
if ( v18 > 6 ) /*0x101796e6*/
{
v28 = v18 - 6; /*0x101796ec*/
do /*0x101796f8*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101796f2*/
--v28; /*0x101796f7*/
}
while ( v28 != 0 ); /*0x101796f8*/
}
break; /*0x101796f8*/
case 30: /*0x1017962d*/
v29 = *(_DWORD *)(a1 + 3064); /*0x10179700*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x10179708*/
if ( (unsigned __int8)v8 <= 3u ) /*0x1017970f*/
{
*(_DWORD *)(a1 + 4 * (unsigned __int8)v8 + 7252) = v29; /*0x10179736*/
if ( v18 > 6 ) /*0x1017973d*/
{
v31 = v18 - 6; /*0x10179743*/
do /*0x1017974e*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x10179748*/
--v31; /*0x1017974d*/
}
while ( v31 != 0 ); /*0x1017974e*/
}
}
else if ( v18 > 6 ) /*0x10179714*/
{
v30 = v18 - 6; /*0x1017971a*/
do /*0x10179728*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x10179722*/
--v30; /*0x10179727*/
}
while ( v30 != 0 ); /*0x10179728*/
}
break; /*0x10179728*/
case 31: /*0x1017962d*/
v32 = sub_10178120(this: (unsigned int *)a1); /*0x1017975d*/
LOBYTE(v8) = sub_10178120(this: v33) & 0x7F; /*0x10179764*/
*(_WORD *)(a1 + 7268) = (v32 << 7) | (unsigned __int8)v8; /*0x10179776*/
if ( v18 > 7 ) /*0x1017977d*/
{
v34 = v18 - 7; /*0x10179783*/
do /*0x1017978e*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x10179788*/
--v34; /*0x1017978d*/
}
while ( v34 != 0 ); /*0x1017978e*/
}
break; /*0x1017978e*/
case 32: /*0x1017962d*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x10179798*/
*(_BYTE *)(a1 + 7270) = v8; /*0x101797a0*/
if ( v18 > 6 ) /*0x101797a6*/
{
v35 = v18 - 6; /*0x101797ac*/
do /*0x101797b8*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101797b2*/
--v35; /*0x101797b7*/
}
while ( v35 != 0 ); /*0x101797b8*/
}
break; /*0x101797b8*/
case 34: /*0x1017962d*/
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101797c2*/
v36 = v8; /*0x101797ca*/
if ( v18 > 6 ) /*0x101797cc*/
{
v37 = v18 - 6; /*0x101797ce*/
do /*0x101797d9*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x101797d3*/
--v37; /*0x101797d8*/
}
while ( v37 != 0 ); /*0x101797d9*/
}
if ( v36 > 0x1Fu ) /*0x101797de*/
{
if ( v36 >= 0x40u && v36 <= 0x5Fu ) /*0x1017980f*/
{
v8 = *(_DWORD *)(a1 + 7332); /*0x10179815*/
if ( v8 != 0 ) /*0x1017981d*/
*(_BYTE *)(a1 + 7273) = v36; /*0x10179820*/
else
*(_BYTE *)(a1 + 7273) = -1; /*0x1017982c*/
}
}
else
{
v8 = *(_DWORD *)(a1 + 7320); /*0x101797e0*/
if ( v8 != 0 ) /*0x101797e8*/
*(_BYTE *)(a1 + 7272) = v36; /*0x101797eb*/
else
*(_BYTE *)(a1 + 7272) = -1; /*0x101797f7*/
}
break; /*0x101797f5*/
default:
if ( v18 > 5 ) /*0x1017983b*/
{
v38 = v18 - 5; /*0x10179841*/
do /*0x1017984c*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x10179846*/
--v38; /*0x1017984b*/
}
while ( v38 != 0 ); /*0x1017984c*/
}
break; /*0x1017984c*/
}
}
else if ( v18 > 4 ) /*0x10179857*/
{
v39 = v18 - 4; /*0x1017985d*/
do /*0x10179868*/
{
LOBYTE(v8) = sub_10178120(this: (unsigned int *)a1); /*0x10179862*/
--v39; /*0x10179867*/
}
while ( v39 != 0 ); /*0x10179868*/
}
}
return v8; /*0x1017926d*/
default:
goto LABEL_51;
}
}

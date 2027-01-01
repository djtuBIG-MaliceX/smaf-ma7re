// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249390
// address: 0x10249390
// end: 0x10249617
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10249390(int a1, _BYTE *a2, unsigned int a3)
{
int v3; // ecx
_BYTE *v4; // ebx
int result; // eax
unsigned int v6; // eax
unsigned __int8 v7; // cl
unsigned __int8 v8; // al
unsigned int v9; // ebx
int v10; // edx
unsigned int v11; // eax
_DWORD *v12; // ecx
int v13; // [esp+4h] [ebp-40h]
unsigned int v14; // [esp+8h] [ebp-3Ch]
int v15; // [esp+Ch] [ebp-38h]
unsigned int v16; // [esp+10h] [ebp-34h]
_BYTE v17[44]; // [esp+14h] [ebp-30h] BYREF
unsigned int v18; // [esp+50h] [ebp+Ch]

if ( a3 < 0x19 ) /*0x102493a8*/
return 0; /*0x102493a8*/
v3 = (unsigned __int8)a2[2]; /*0x102493ae*/
if ( v3 + 3 > a3 || *a2 != 0xFF || a2[1] != 0xF0 || a2[3] != 67 || a2[4] != 5 || a2[v3 + 2] != 0xF7 ) /*0x102493ea*/
return 0; /*0x1024960b*/
v18 = 0; /*0x102493f9*/
if ( v3 == 22 )
{
if ( a2[5] != 2 ) /*0x1024944a*/
return 0; /*0x1024944a*/
HIWORD(v6) = 0; /*0x10249450*/
BYTE1(v6) = a2[8]; /*0x10249452*/
v4 = a2 + 8; /*0x10249455*/
v18 = (unsigned __int8)a2[23]; /*0x10249458*/
v15 = 1; /*0x10249460*/
v14 = 14; /*0x10249468*/
LOBYTE(v6) = a2[9]; /*0x10249470*/
LOWORD(v16) = v6; /*0x10249473*/
if ( (a2[10] & 4) != 0 || (a2[11] & 3) != 0 || v6 == 0 || v6 > 0xBB80 ) /*0x10249489*/
return 0; /*0x10249489*/
}
else
{
if ( v3 != 23 && v3 != 37 ) /*0x10249405*/
return 0; /*0x10249405*/
if ( a2[5] != 1 ) /*0x1024940b*/
return 0; /*0x1024940b*/
v4 = a2 + 8; /*0x10249419*/
v16 = (unsigned __int8)a2[8]; /*0x1024941c*/
v15 = 0; /*0x10249420*/
v14 = v3 != 23 ? 42 : 22;
if ( v16 > 0x7F ) /*0x10249432*/
return 0; /*0x10249432*/
}
v7 = a2[6]; /*0x1024948b*/
if ( v7 != 1 ) /*0x10249491*/
{
if ( v7 == 0x81 ) /*0x10249496*/
goto LABEL_23; /*0x10249496*/
return 0; /*0x10249445*/
}
if ( a2[7] > 0x7Fu ) /*0x102494a1*/
return 0; /*0x102494a1*/
LABEL_23:
if ( v7 == 0x81 ) /*0x102494a6*/
{
v8 = a2[7]; /*0x102494a8*/
if ( v8 == 0 || v8 > 0x2Fu ) /*0x102494b1*/
return 0; /*0x102494b1*/
}
v13 = *(_DWORD *)(a1 + 4) + 20; /*0x102494c2*/
if ( sub_100A3C40(result: (_DWORD *)(*(_DWORD *)(a1 + 4) + 4324), a2: (unsigned __int8)a2[7], a3: v7) != nullptr ) /*0x102494d5*/
return 0; /*0x102494d5*/
switch ( a2[2] ) /*0x102494de*/
{
case 0x16: /*0x102494de*/
sub_101E3010(a1: v4, a2: v17); /*0x10249514*/
break;
case 0x17: /*0x102494de*/
sub_1010C480(a1: v17, a2: a2 + 9, a3: 2); /*0x10249507*/
break;
case 0x25: /*0x102494de*/
sub_1010C480(a1: v17, a2: a2 + 9, a3: 4); /*0x102494f4*/
break; /*0x102494f9*/
default:
return 0; /*0x10249532*/
}
if ( v15 != 1 ) /*0x10249520*/
{
sub_10231EC0(a1: (int)v17, a2: v14); /*0x1024957f*/
v9 = v18; /*0x10249584*/
LABEL_42:
v10 = v13; /*0x1024958b*/
goto LABEL_43; /*0x1024958b*/
}
if ( (v18 & 0x80u) != 0 ) /*0x10249528*/
{
v9 = v18 & 0x7F; /*0x1024952a*/
if ( v9 > 6 ) /*0x10249530*/
return 0; /*0x10249530*/
goto LABEL_42; /*0x10249530*/
}
v10 = v13; /*0x10249545*/
if ( *(_DWORD *)(v13 + 8 * v18 + 4432) == 0 ) /*0x10249552*/
return 0; /*0x10249552*/
v9 = v18 | 0x80; /*0x10249554*/
if ( (v18 | 0x80) > 0xBF ) /*0x10249560*/
return 0; /*0x10249574*/
LABEL_43:
v11 = 0; /*0x1024958f*/
v12 = (_DWORD *)(v10 + 4304); /*0x10249591*/
while ( *v12 != -1 ) /*0x1024959a*/
{
++v11; /*0x1024959c*/
v12 += 2; /*0x1024959d*/
if ( v11 >= 0x10 ) /*0x102495a3*/
goto LABEL_48; /*0x102495a3*/
}
*(_DWORD *)(v10 + 8 * v11 + 4304) = (unsigned __int8)a2[6]; /*0x102495ab*/
*(_DWORD *)(v10 + 8 * v11 + 4308) = (unsigned __int8)a2[7]; /*0x102495b6*/
LABEL_48:
result = sub_102312E0( /*0x102495bd*/
a1,
a2: (unsigned __int8)a2[6],
a3: (unsigned __int8)a2[7],
a4: v15,
a5: v16,
a6: v9,
a7: 0,
a8: 0,
a9: (int)v17,
a10: v14);
if ( result == 0 ) /*0x102495eb*/
return 1; /*0x102495f4*/
return result; /*0x10249438*/
}

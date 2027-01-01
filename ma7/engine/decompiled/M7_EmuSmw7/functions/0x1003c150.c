// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003C150
// address: 0x1003c150
// end: 0x1003c427
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1003C150@<al>(_DWORD *a1@<edx>, int a2, int a3)
{
int v3; // ecx
int v4; // ebx
unsigned __int8 v5; // al
int v6; // edi
int v7; // ecx
unsigned int v8; // esi
unsigned int v9; // eax
int v10; // edi
_DWORD *v11; // edx
unsigned int v12; // esi
int v13; // eax
BOOL v14; // ebx
unsigned int *v15; // esi
_DWORD *v16; // esi
_DWORD *v17; // ecx

v3 = a1[5]; /*0x1003c151*/
v4 = a1[12]; /*0x1003c155*/
v5 = *(_BYTE *)(v3 + v4); /*0x1003c158*/
v6 = v3 + 1; /*0x1003c163*/
v7 = v5 >> 6; /*0x1003c16d*/
v8 = v5 & 0xF; /*0x1003c170*/
v9 = v5 & 0x30; /*0x1003c173*/
a1[5] = v6; /*0x1003c176*/
if ( v9 != 0 ) /*0x1003c179*/
{
if ( v9 == 32 ) /*0x1003c182*/
{
if ( *a1 != 2 || v8 != 0 && v8 < 0xF ) /*0x1003c3ef*/
*(_BYTE *)(26 * v7 + a2 + 12) = dword_103306F8[v8]; /*0x1003c3fd*/
}
else if ( v9 == 48 ) /*0x1003c18b*/
{
v9 = *(unsigned __int8 *)(v6 + v4); /*0x1003c191*/
a1[5] = v6 + 1; /*0x1003c199*/
switch ( v8 ) /*0x1003c1a2*/
{
case 0u: /*0x1003c1a2*/
if ( *a1 == 2 ) /*0x1003c1ac*/
{
if ( v9 >= 0x80 ) /*0x1003c1b3*/
return v9; /*0x1003c1b3*/
v10 = 26 * v7 + a2; /*0x1003c1be*/
*(_BYTE *)(v10 + 10) = a1[10 * v7 + 13]; /*0x1003c1cc*/
if ( *(_BYTE *)(v7 + a3) == 0 ) /*0x1003c1d3*/
{
v11 = a1 + 1076; /*0x1003c1d9*/
if ( v11 == nullptr ) /*0x1003c1df*/
{
LABEL_14:
*(_BYTE *)(v10 + 10) = 0; /*0x1003c201*/
*(_BYTE *)(v10 + 11) = 0; /*0x1003c207*/
LOBYTE(v9) = 0; /*0x1003c201*/
return v9; /*0x1003c20f*/
}
v12 = 0; /*0x1003c1e1*/
while ( *v11 != 1 || v11[1] != v9 ) /*0x1003c1ed*/
{
if ( *v11 != -1 ) /*0x1003c1f6*/
{
++v12; /*0x1003c1f8*/
v11 += 2; /*0x1003c1f9*/
if ( v12 < 0x10 ) /*0x1003c1ff*/
continue; /*0x1003c1ff*/
}
goto LABEL_14; /*0x1003c1ff*/
}
}
goto LABEL_21; /*0x1003c1ed*/
}
v13 = v9 & 3; /*0x1003c210*/
v14 = a1[2 * v13 + 1076] == 1; /*0x1003c221*/
v10 = 26 * v7 + a2; /*0x1003c230*/
*(_BYTE *)(v10 + 10) = v14; /*0x1003c233*/
if ( v14 ) /*0x1003c236*/
{
LABEL_20:
v9 = a1[2 * v13 + 1077]; /*0x1003c293*/
LABEL_21:
*(_BYTE *)(v10 + 11) = v9; /*0x1003c29a*/
return v9; /*0x1003c2a2*/
}
switch ( a1[2 * v13 + 1077] ) /*0x1003c24b*/
{
case 0: /*0x1003c24b*/
case 1: /*0x1003c24b*/
a1[2 * v13 + 1077] = 2; /*0x1003c252*/
v9 = a1[2 * v13 + 1077]; /*0x1003c25d*/
*(_BYTE *)(v10 + 11) = v9; /*0x1003c264*/
break; /*0x1003c26c*/
case 0x2C: /*0x1003c24b*/
case 0x30: /*0x1003c24b*/
case 0x31: /*0x1003c24b*/
a1[2 * v13 + 1077] = 50; /*0x1003c26d*/
v9 = a1[2 * v13 + 1077]; /*0x1003c278*/
*(_BYTE *)(v10 + 11) = v9; /*0x1003c27f*/
break; /*0x1003c287*/
case 0x75: /*0x1003c24b*/
a1[2 * v13 + 1077] = 116; /*0x1003c288*/
goto LABEL_20; /*0x1003c288*/
default:
goto LABEL_20;
}
break; /*0x1003c288*/
case 1u: /*0x1003c1a2*/
if ( *a1 == 2 && (v9 < 2 || v9 == 128 || v9 == 129) ) /*0x1003c2c1*/
{
a1[10 * v7 + 13] = v9; /*0x1003c2cb*/
*(_BYTE *)(v7 + a3) = 1; /*0x1003c2d5*/
}
return v9; /*0x1003c2db*/
case 2u: /*0x1003c1a2*/
v15 = &a1[10 * v7 + 20]; /*0x1003c2e0*/
v9 = sub_1010B3B0(a1: *a1, a2: *v15); /*0x1003c2e9*/
*v15 = v9; /*0x1003c2f2*/
return v9; /*0x1003c2f8*/
case 3u: /*0x1003c1a2*/
if ( *a1 == 2 && v9 < 0x80 ) /*0x1003c307*/
{
LOBYTE(v9) = dword_10330738[v9]; /*0x1003c30d*/
*(_BYTE *)(26 * v7 + a2 + 12) = v9; /*0x1003c319*/
}
return v9; /*0x1003c320*/
case 4u: /*0x1003c1a2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x1003c32b*/
{
v16 = &a1[10 * v7]; /*0x1003c334*/
if ( v16[22] == 1 ) /*0x1003c33b*/
{
*(_BYTE *)(26 * v7 + a2 + 17) = *((_BYTE *)v16 + 72); /*0x1003c345*/
v16[22] = 0; /*0x1003c349*/
}
LOWORD(v9) = (v9 & 0x7F) << 7; /*0x1003c353*/
*(_WORD *)(26 * v7 + a2 + 28) = v9; /*0x1003c35b*/
}
return v9; /*0x1003c363*/
case 5u: /*0x1003c1a2*/
if ( *a1 == 2 && v9 <= 0x18 ) /*0x1003c370*/
{
v17 = &a1[10 * v7]; /*0x1003c37b*/
v17[22] = 1; /*0x1003c37f*/
v17[18] = v9; /*0x1003c386*/
}
return v9; /*0x1003c38b*/
case 6u: /*0x1003c1a2*/
if ( *a1 == 2 && v9 < 0x80 ) /*0x1003c39a*/
a1[10 * v7 + 19] = v9; /*0x1003c3a6*/
return v9; /*0x1003c3ac*/
case 0xAu: /*0x1003c1a2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x1003c3b7*/
{
LOBYTE(v9) = v9 & 0x7F; /*0x1003c3b9*/
*(_BYTE *)(26 * v7 + a2 + 24) = v9; /*0x1003c3c0*/
}
return v9; /*0x1003c3c7*/
case 0xBu: /*0x1003c1a2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x1003c3d2*/
{
LOBYTE(v9) = v9 & 0x7F; /*0x1003c3d4*/
*(_BYTE *)(26 * v7 + a2 + 13) = v9; /*0x1003c3db*/
}
return v9; /*0x1003c3e2*/
default:
return v9;
}
}
}
else if ( *a1 != 2 || v8 != 0 && v8 < 0xF ) /*0x1003c411*/
{
LOBYTE(v9) = dword_103306B8[v8]; /*0x1003c413*/
*(_BYTE *)(26 * v7 + a2 + 13) = v9; /*0x1003c41d*/
}
return v9; /*0x1003c20a*/
}

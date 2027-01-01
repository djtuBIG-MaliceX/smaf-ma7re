// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2080
// address: 0x101e2080
// end: 0x101e2357
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101E2080@<al>(int *a1@<edx>, int a2, int a3)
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
int *v15; // esi
int *v16; // esi
int *v17; // ecx

v3 = a1[5]; /*0x101e2081*/
v4 = a1[12]; /*0x101e2085*/
v5 = *(_BYTE *)(v3 + v4); /*0x101e2088*/
v6 = v3 + 1; /*0x101e2093*/
v7 = v5 >> 6; /*0x101e209d*/
v8 = v5 & 0xF; /*0x101e20a0*/
v9 = v5 & 0x30; /*0x101e20a3*/
a1[5] = v6; /*0x101e20a6*/
if ( v9 != 0 ) /*0x101e20a9*/
{
if ( v9 == 32 ) /*0x101e20b2*/
{
if ( *a1 != 2 || v8 != 0 && v8 < 0xF ) /*0x101e231f*/
*(_BYTE *)(26 * v7 + a2 + 12) = dword_10664A90[v8]; /*0x101e232d*/
}
else if ( v9 == 48 ) /*0x101e20bb*/
{
v9 = *(unsigned __int8 *)(v6 + v4); /*0x101e20c1*/
a1[5] = v6 + 1; /*0x101e20c9*/
switch ( v8 ) /*0x101e20d2*/
{
case 0u: /*0x101e20d2*/
if ( *a1 == 2 ) /*0x101e20dc*/
{
if ( v9 >= 0x80 ) /*0x101e20e3*/
return v9; /*0x101e20e3*/
v10 = 26 * v7 + a2; /*0x101e20ee*/
*(_BYTE *)(v10 + 10) = a1[10 * v7 + 13]; /*0x101e20fc*/
if ( *(_BYTE *)(v7 + a3) == 0 ) /*0x101e2103*/
{
v11 = a1 + 1076; /*0x101e2109*/
if ( v11 == nullptr ) /*0x101e210f*/
{
LABEL_14:
*(_BYTE *)(v10 + 10) = 0; /*0x101e2131*/
*(_BYTE *)(v10 + 11) = 0; /*0x101e2137*/
LOBYTE(v9) = 0; /*0x101e2131*/
return v9; /*0x101e213f*/
}
v12 = 0; /*0x101e2111*/
while ( *v11 != 1 || v11[1] != v9 ) /*0x101e211d*/
{
if ( *v11 != -1 ) /*0x101e2126*/
{
++v12; /*0x101e2128*/
v11 += 2; /*0x101e2129*/
if ( v12 < 0x10 ) /*0x101e212f*/
continue; /*0x101e212f*/
}
goto LABEL_14; /*0x101e212f*/
}
}
goto LABEL_21; /*0x101e211d*/
}
v13 = v9 & 3; /*0x101e2140*/
v14 = a1[2 * v13 + 1076] == 1; /*0x101e2151*/
v10 = 26 * v7 + a2; /*0x101e2160*/
*(_BYTE *)(v10 + 10) = v14; /*0x101e2163*/
if ( v14 ) /*0x101e2166*/
{
LABEL_20:
v9 = a1[2 * v13 + 1077]; /*0x101e21c3*/
LABEL_21:
*(_BYTE *)(v10 + 11) = v9; /*0x101e21ca*/
return v9; /*0x101e21d2*/
}
switch ( a1[2 * v13 + 1077] ) /*0x101e217b*/
{
case 0: /*0x101e217b*/
case 1: /*0x101e217b*/
a1[2 * v13 + 1077] = 2; /*0x101e2182*/
v9 = a1[2 * v13 + 1077]; /*0x101e218d*/
*(_BYTE *)(v10 + 11) = v9; /*0x101e2194*/
break; /*0x101e219c*/
case 44: /*0x101e217b*/
case 48: /*0x101e217b*/
case 49: /*0x101e217b*/
a1[2 * v13 + 1077] = 50; /*0x101e219d*/
v9 = a1[2 * v13 + 1077]; /*0x101e21a8*/
*(_BYTE *)(v10 + 11) = v9; /*0x101e21af*/
break; /*0x101e21b7*/
case 117: /*0x101e217b*/
a1[2 * v13 + 1077] = 116; /*0x101e21b8*/
goto LABEL_20; /*0x101e21b8*/
default:
goto LABEL_20;
}
break; /*0x101e21b8*/
case 1u: /*0x101e20d2*/
if ( *a1 == 2 && (v9 < 2 || v9 == 128 || v9 == 129) ) /*0x101e21f1*/
{
a1[10 * v7 + 13] = v9; /*0x101e21fb*/
*(_BYTE *)(v7 + a3) = 1; /*0x101e2205*/
}
return v9; /*0x101e220b*/
case 2u: /*0x101e20d2*/
v15 = &a1[10 * v7 + 20]; /*0x101e2210*/
v9 = sub_1010B3B0(result: v9, a2: *a1, a3: *v15); /*0x101e2219*/
*v15 = v9; /*0x101e2222*/
return v9; /*0x101e2228*/
case 3u: /*0x101e20d2*/
if ( *a1 == 2 && v9 < 0x80 ) /*0x101e2237*/
{
LOBYTE(v9) = dword_10664AD0[v9]; /*0x101e223d*/
*(_BYTE *)(26 * v7 + a2 + 12) = v9; /*0x101e2249*/
}
return v9; /*0x101e2250*/
case 4u: /*0x101e20d2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x101e225b*/
{
v16 = &a1[10 * v7]; /*0x101e2264*/
if ( v16[22] == 1 ) /*0x101e226b*/
{
*(_BYTE *)(26 * v7 + a2 + 17) = *((_BYTE *)v16 + 72); /*0x101e2275*/
v16[22] = 0; /*0x101e2279*/
}
LOWORD(v9) = (v9 & 0x7F) << 7; /*0x101e2283*/
*(_WORD *)(26 * v7 + a2 + 28) = v9; /*0x101e228b*/
}
return v9; /*0x101e2293*/
case 5u: /*0x101e20d2*/
if ( *a1 == 2 && v9 <= 0x18 ) /*0x101e22a0*/
{
v17 = &a1[10 * v7]; /*0x101e22ab*/
v17[22] = 1; /*0x101e22af*/
v17[18] = v9; /*0x101e22b6*/
}
return v9; /*0x101e22bb*/
case 6u: /*0x101e20d2*/
if ( *a1 == 2 && v9 < 0x80 ) /*0x101e22ca*/
a1[10 * v7 + 19] = v9; /*0x101e22d6*/
return v9; /*0x101e22dc*/
case 0xAu: /*0x101e20d2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x101e22e7*/
{
LOBYTE(v9) = v9 & 0x7F; /*0x101e22e9*/
*(_BYTE *)(26 * v7 + a2 + 24) = v9; /*0x101e22f0*/
}
return v9; /*0x101e22f7*/
case 0xBu: /*0x101e20d2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x101e2302*/
{
LOBYTE(v9) = v9 & 0x7F; /*0x101e2304*/
*(_BYTE *)(26 * v7 + a2 + 13) = v9; /*0x101e230b*/
}
return v9; /*0x101e2312*/
default:
return v9;
}
}
}
else if ( *a1 != 2 || v8 != 0 && v8 < 0xF ) /*0x101e2341*/
{
LOBYTE(v9) = dword_10664A50[v8]; /*0x101e2343*/
*(_BYTE *)(26 * v7 + a2 + 13) = v9; /*0x101e234d*/
}
return v9; /*0x101e213a*/
}

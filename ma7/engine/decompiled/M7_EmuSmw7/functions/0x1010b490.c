// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010B490
// address: 0x1010b490
// end: 0x1010b767
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1010B490@<al>(int *a1@<edx>, int a2, int a3)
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

v3 = a1[5]; /*0x1010b491*/
v4 = a1[12]; /*0x1010b495*/
v5 = *(_BYTE *)(v3 + v4); /*0x1010b498*/
v6 = v3 + 1; /*0x1010b4a3*/
v7 = v5 >> 6; /*0x1010b4ad*/
v8 = v5 & 0xF; /*0x1010b4b0*/
v9 = v5 & 0x30; /*0x1010b4b3*/
a1[5] = v6; /*0x1010b4b6*/
if ( v9 != 0 ) /*0x1010b4b9*/
{
if ( v9 == 32 ) /*0x1010b4c2*/
{
if ( *a1 != 2 || v8 != 0 && v8 < 0xF ) /*0x1010b72f*/
*(_BYTE *)(26 * v7 + a2 + 12) = dword_104C9E90[v8]; /*0x1010b73d*/
}
else if ( v9 == 48 ) /*0x1010b4cb*/
{
v9 = *(unsigned __int8 *)(v6 + v4); /*0x1010b4d1*/
a1[5] = v6 + 1; /*0x1010b4d9*/
switch ( v8 ) /*0x1010b4e2*/
{
case 0u: /*0x1010b4e2*/
if ( *a1 == 2 ) /*0x1010b4ec*/
{
if ( v9 >= 0x80 ) /*0x1010b4f3*/
return v9; /*0x1010b4f3*/
v10 = 26 * v7 + a2; /*0x1010b4fe*/
*(_BYTE *)(v10 + 10) = a1[10 * v7 + 13]; /*0x1010b50c*/
if ( *(_BYTE *)(v7 + a3) == 0 ) /*0x1010b513*/
{
v11 = a1 + 1076; /*0x1010b519*/
if ( v11 == nullptr ) /*0x1010b51f*/
{
LABEL_14:
*(_BYTE *)(v10 + 10) = 0; /*0x1010b541*/
*(_BYTE *)(v10 + 11) = 0; /*0x1010b547*/
LOBYTE(v9) = 0; /*0x1010b541*/
return v9; /*0x1010b54f*/
}
v12 = 0; /*0x1010b521*/
while ( *v11 != 1 || v11[1] != v9 ) /*0x1010b52d*/
{
if ( *v11 != -1 ) /*0x1010b536*/
{
++v12; /*0x1010b538*/
v11 += 2; /*0x1010b539*/
if ( v12 < 0x10 ) /*0x1010b53f*/
continue; /*0x1010b53f*/
}
goto LABEL_14; /*0x1010b53f*/
}
}
goto LABEL_21; /*0x1010b52d*/
}
v13 = v9 & 3; /*0x1010b550*/
v14 = a1[2 * v13 + 1076] == 1; /*0x1010b561*/
v10 = 26 * v7 + a2; /*0x1010b570*/
*(_BYTE *)(v10 + 10) = v14; /*0x1010b573*/
if ( v14 ) /*0x1010b576*/
{
LABEL_20:
v9 = a1[2 * v13 + 1077]; /*0x1010b5d3*/
LABEL_21:
*(_BYTE *)(v10 + 11) = v9; /*0x1010b5da*/
return v9; /*0x1010b5e2*/
}
switch ( a1[2 * v13 + 1077] ) /*0x1010b58b*/
{
case 0: /*0x1010b58b*/
case 1: /*0x1010b58b*/
a1[2 * v13 + 1077] = 2; /*0x1010b592*/
v9 = a1[2 * v13 + 1077]; /*0x1010b59d*/
*(_BYTE *)(v10 + 11) = v9; /*0x1010b5a4*/
break; /*0x1010b5ac*/
case 44: /*0x1010b58b*/
case 48: /*0x1010b58b*/
case 49: /*0x1010b58b*/
a1[2 * v13 + 1077] = 50; /*0x1010b5ad*/
v9 = a1[2 * v13 + 1077]; /*0x1010b5b8*/
*(_BYTE *)(v10 + 11) = v9; /*0x1010b5bf*/
break; /*0x1010b5c7*/
case 117: /*0x1010b58b*/
a1[2 * v13 + 1077] = 116; /*0x1010b5c8*/
goto LABEL_20; /*0x1010b5c8*/
default:
goto LABEL_20;
}
break; /*0x1010b5c8*/
case 1u: /*0x1010b4e2*/
if ( *a1 == 2 && (v9 < 2 || v9 == 128 || v9 == 129) ) /*0x1010b601*/
{
a1[10 * v7 + 13] = v9; /*0x1010b60b*/
*(_BYTE *)(v7 + a3) = 1; /*0x1010b615*/
}
return v9; /*0x1010b61b*/
case 2u: /*0x1010b4e2*/
v15 = &a1[10 * v7 + 20]; /*0x1010b620*/
v9 = sub_1010B3B0(result: v9, a2: *a1, a3: *v15); /*0x1010b629*/
*v15 = v9; /*0x1010b632*/
return v9; /*0x1010b638*/
case 3u: /*0x1010b4e2*/
if ( *a1 == 2 && v9 < 0x80 ) /*0x1010b647*/
{
LOBYTE(v9) = dword_104C9ED0[v9]; /*0x1010b64d*/
*(_BYTE *)(26 * v7 + a2 + 12) = v9; /*0x1010b659*/
}
return v9; /*0x1010b660*/
case 4u: /*0x1010b4e2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x1010b66b*/
{
v16 = &a1[10 * v7]; /*0x1010b674*/
if ( v16[22] == 1 ) /*0x1010b67b*/
{
*(_BYTE *)(26 * v7 + a2 + 17) = *((_BYTE *)v16 + 72); /*0x1010b685*/
v16[22] = 0; /*0x1010b689*/
}
LOWORD(v9) = (v9 & 0x7F) << 7; /*0x1010b693*/
*(_WORD *)(26 * v7 + a2 + 28) = v9; /*0x1010b69b*/
}
return v9; /*0x1010b6a3*/
case 5u: /*0x1010b4e2*/
if ( *a1 == 2 && v9 <= 0x18 ) /*0x1010b6b0*/
{
v17 = &a1[10 * v7]; /*0x1010b6bb*/
v17[22] = 1; /*0x1010b6bf*/
v17[18] = v9; /*0x1010b6c6*/
}
return v9; /*0x1010b6cb*/
case 6u: /*0x1010b4e2*/
if ( *a1 == 2 && v9 < 0x80 ) /*0x1010b6da*/
a1[10 * v7 + 19] = v9; /*0x1010b6e6*/
return v9; /*0x1010b6ec*/
case 0xAu: /*0x1010b4e2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x1010b6f7*/
{
LOBYTE(v9) = v9 & 0x7F; /*0x1010b6f9*/
*(_BYTE *)(26 * v7 + a2 + 24) = v9; /*0x1010b700*/
}
return v9; /*0x1010b707*/
case 0xBu: /*0x1010b4e2*/
if ( *a1 != 2 || v9 < 0x80 ) /*0x1010b712*/
{
LOBYTE(v9) = v9 & 0x7F; /*0x1010b714*/
*(_BYTE *)(26 * v7 + a2 + 13) = v9; /*0x1010b71b*/
}
return v9; /*0x1010b722*/
default:
return v9;
}
}
}
else if ( *a1 != 2 || v8 != 0 && v8 < 0xF ) /*0x1010b751*/
{
LOBYTE(v9) = dword_104C9E50[v8]; /*0x1010b753*/
*(_BYTE *)(26 * v7 + a2 + 13) = v9; /*0x1010b75d*/
}
return v9; /*0x1010b54a*/
}

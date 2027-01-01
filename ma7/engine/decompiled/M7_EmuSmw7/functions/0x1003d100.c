// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D100
// address: 0x1003d100
// end: 0x1003d34e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003D100@<eax>(unsigned int a1@<eax>, int a2, _BYTE *a3)
{
int v3; // ecx
int result; // eax
unsigned int v5; // eax
char v6; // cl
unsigned __int8 v7; // al
unsigned int v8; // ebx
int v9; // edx
unsigned int v10; // eax
_DWORD *v11; // ecx
unsigned int v12; // [esp+4h] [ebp-40h]
int v13; // [esp+8h] [ebp-3Ch]
unsigned int v14; // [esp+Ch] [ebp-38h]
int v15; // [esp+10h] [ebp-34h]
unsigned int v16; // [esp+14h] [ebp-30h]
_BYTE v17[44]; // [esp+18h] [ebp-2Ch] BYREF

if ( a1 < 0x19 ) /*0x1003d10b*/
return 0; /*0x1003d10b*/
v3 = (unsigned __int8)a3[2]; /*0x1003d111*/
if ( v3 + 3 > a1 || *a3 != 0xFF || a3[1] != 0xF0 || a3[3] != 67 || a3[4] != 5 || a3[v3 + 2] != 0xF7 ) /*0x1003d14d*/
return 0; /*0x1003d347*/
v12 = 0; /*0x1003d15c*/
if ( v3 == 22 )
{
if ( a3[5] != 2 ) /*0x1003d1a4*/
return 0; /*0x1003d1a4*/
HIWORD(v5) = 0; /*0x1003d1aa*/
BYTE1(v5) = a3[8]; /*0x1003d1ac*/
v12 = (unsigned __int8)a3[23]; /*0x1003d1b2*/
v15 = 1; /*0x1003d1ba*/
v14 = 14; /*0x1003d1c2*/
LOBYTE(v5) = a3[9]; /*0x1003d1ca*/
LOWORD(v16) = v5; /*0x1003d1cd*/
if ( (a3[10] & 4) != 0 || (a3[11] & 3) != 0 || v5 == 0 || v5 > 0xBB80 ) /*0x1003d1e3*/
return 0; /*0x1003d1e3*/
}
else
{
if ( v3 != 23 && v3 != 37 ) /*0x1003d168*/
return 0; /*0x1003d168*/
if ( a3[5] != 1 ) /*0x1003d16e*/
return 0; /*0x1003d16e*/
v16 = (unsigned __int8)a3[8]; /*0x1003d17f*/
v15 = 0; /*0x1003d183*/
v14 = v3 != 23 ? 42 : 22;
if ( v16 > 0x7F ) /*0x1003d195*/
return 0; /*0x1003d195*/
}
v6 = a3[6]; /*0x1003d1e5*/
if ( v6 != 1 ) /*0x1003d1eb*/
{
if ( v6 == -127 ) /*0x1003d1f0*/
goto LABEL_23; /*0x1003d1f0*/
return 0; /*0x1003d19f*/
}
if ( a3[7] > 0x7Fu ) /*0x1003d1fb*/
return 0; /*0x1003d1fb*/
LABEL_23:
if ( v6 == -127 ) /*0x1003d200*/
{
v7 = a3[7]; /*0x1003d202*/
if ( v7 == 0 || v7 > 0x2Fu ) /*0x1003d20b*/
return 0; /*0x1003d20b*/
}
v13 = *(_DWORD *)(a2 + 4) + 20; /*0x1003d21c*/
if ( sub_100A3C40() != 0 ) /*0x1003d22f*/
return 0; /*0x1003d28c*/
if ( a3[2] == 22 ) /*0x1003d238*/
{
sub_101E3010(); /*0x1003d26e*/
}
else
{
if ( a3[2] != 23 && a3[2] != 37 ) /*0x1003d240*/
return 0; /*0x1003d240*/
sub_1010C480(a1: a3 + 9); /*0x1003d24e*/
}
if ( v15 != 1 ) /*0x1003d27a*/
{
sub_10019E00(a1: (int)v17, a2: v14); /*0x1003d2c7*/
v8 = v12; /*0x1003d2cc*/
LABEL_42:
v9 = v13; /*0x1003d2d3*/
goto LABEL_43; /*0x1003d2d3*/
}
if ( (v12 & 0x80u) != 0 ) /*0x1003d282*/
{
v8 = v12 & 0x7F; /*0x1003d284*/
if ( v8 > 6 ) /*0x1003d28a*/
return 0; /*0x1003d28a*/
goto LABEL_42; /*0x1003d28a*/
}
v9 = v13; /*0x1003d296*/
if ( *(_DWORD *)(v13 + 8 * v12 + 4432) == 0 ) /*0x1003d2a3*/
return 0; /*0x1003d2a3*/
v8 = v12 | 0x80; /*0x1003d2a5*/
if ( (v12 | 0x80) > 0xBF ) /*0x1003d2b1*/
return 0; /*0x1003d2bc*/
LABEL_43:
v10 = 0; /*0x1003d2d7*/
v11 = (_DWORD *)(v9 + 4304); /*0x1003d2d9*/
while ( *v11 != -1 ) /*0x1003d2e3*/
{
++v10; /*0x1003d2e5*/
v11 += 2; /*0x1003d2e6*/
if ( v10 >= 0x10 ) /*0x1003d2ec*/
goto LABEL_48; /*0x1003d2ec*/
}
*(_DWORD *)(v9 + 8 * v10 + 4304) = (unsigned __int8)a3[6]; /*0x1003d2f4*/
*(_DWORD *)(v9 + 8 * v10 + 4308) = (unsigned __int8)a3[7]; /*0x1003d2ff*/
LABEL_48:
result = sub_10019000( /*0x1003d306*/
a1: a2,
a2: (unsigned __int8)a3[6],
a3: (unsigned __int8)a3[7],
a4: v15,
a5: v16,
a6: v8,
a7: 0,
a8: 0,
a9: (int)v17,
a10: v14);
if ( result == 0 ) /*0x1003d334*/
return 1; /*0x1003d33d*/
return result; /*0x1003d19b*/
}

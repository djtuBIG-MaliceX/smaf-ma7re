// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F6550
// address: 0x101f6550
// end: 0x101f67d1
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101F6550(int a1, int a2, char a3, int a4)
{
int v4; // edi
int v5; // esi
int v6; // esi
unsigned int v7; // eax
unsigned int v8; // eax
unsigned int v9; // eax
unsigned int result; // eax
char v11; // al
char *v12; // edi
unsigned int v13; // eax
unsigned int v14; // eax
int v15; // ebp
unsigned int i; // ecx
unsigned int v17; // eax
unsigned int v18; // eax
unsigned int v19; // eax
unsigned int j; // ecx
unsigned int v21; // eax
unsigned int v22; // eax
unsigned int v23; // eax
unsigned int k; // ecx
unsigned int v25; // eax
unsigned int v26; // eax
unsigned int v27; // eax
unsigned int m; // ecx
unsigned int v29; // eax
unsigned int v30; // eax
unsigned int v31; // eax
unsigned int v32; // [esp+Ch] [ebp-10h] BYREF
unsigned int v33; // [esp+10h] [ebp-Ch]
unsigned int v34; // [esp+14h] [ebp-8h] BYREF
unsigned int v35; // [esp+18h] [ebp-4h]

v4 = 26064 * a1; /*0x101f6560*/
v5 = a3 & 0xF; /*0x101f656c*/
if ( byte_10A50D2D[26064 * a1] == 3 && (unsigned __int8)byte_10A50D31[26064 * a1] == v5 ) /*0x101f657c*/
{
byte_10A5096A[30 * v5 + v4] = 0; /*0x101f6585*/
v6 = a4; /*0x101f658d*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x101f6593*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x101f6598*/
*(_BYTE *)(++v7 + a4) = byte_10A50D32[26064 * a1] | 0x80; /*0x101f65a6*/
v8 = v7 + 1; /*0x101f65a9*/
if ( a2 >= 0 ) /*0x101f65ac*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x101f65ae*/
v9 = v8 + 1; /*0x101f65b2*/
*(_BYTE *)(v9 + a4) = -118; /*0x101f65b3*/
*(_BYTE *)(++v9 + a4) = -96; /*0x101f65b9*/
return v9 + 1; /*0x101f65c3*/
}
goto LABEL_8; /*0x101f65ac*/
}
v11 = byte_10A5096B[30 * v5 + v4]; /*0x101f65c9*/
v12 = &byte_10A5096B[30 * v5 + v4]; /*0x101f65d2*/
if ( v11 != -1 ) /*0x101f65d9*/
{
v6 = a4; /*0x101f65df*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x101f65e5*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x101f65ea*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x101f65f4*/
v8 = v13 + 1; /*0x101f65f7*/
if ( a2 >= 0 ) /*0x101f65fa*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x101f65fc*/
++v8; /*0x101f6600*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x101f6601*/
v14 = v8 + 1; /*0x101f6605*/
*(_BYTE *)(v14 + v6) = -96; /*0x101f6607*/
return v14 + 1; /*0x101f6611*/
}
v15 = 0; /*0x101f661a*/
sub_10200440(a1, a2: a3 & 0xF, a3: &v32); /*0x101f661c*/
sub_10200570(a1, a2: v5, a3: &v34); /*0x101f6628*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x101f664e*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x101f6683*/
for ( i = 0; i < 0x20; ++i ) /*0x101f6688*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x101f6699*/
{
if ( v15 != 0 ) /*0x101f669d*/
{
if ( a2 >= 0 ) /*0x101f66a1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f66a3*/
++result; /*0x101f66a7*/
}
}
else
{
v15 = 1; /*0x101f66aa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f66af*/
v17 = result + 1; /*0x101f66b3*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x101f66b9*/
v18 = v17 + 1; /*0x101f66bc*/
if ( a2 >= 0 ) /*0x101f66bf*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x101f66c1*/
++v18; /*0x101f66c5*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x101f66c6*/
v19 = v18 + 1; /*0x101f66ca*/
*(_BYTE *)(v19 + a4) = -96; /*0x101f66cb*/
result = v19 + 1; /*0x101f66cf*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x101f66d6*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x101f66e9*/
{
if ( v15 != 0 ) /*0x101f66ed*/
{
if ( a2 >= 0 ) /*0x101f66f1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f66f3*/
++result; /*0x101f66f7*/
}
}
else
{
v15 = 1; /*0x101f66fa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f6704*/
v21 = result + 1; /*0x101f6708*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x101f670c*/
v22 = v21 + 1; /*0x101f670f*/
if ( a2 >= 0 ) /*0x101f6712*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x101f6714*/
++v22; /*0x101f6718*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x101f6719*/
v23 = v22 + 1; /*0x101f671d*/
*(_BYTE *)(v23 + a4) = -96; /*0x101f671e*/
result = v23 + 1; /*0x101f6722*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x101f6729*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x101f6739*/
{
if ( v15 != 0 ) /*0x101f673d*/
{
if ( a2 >= 0 ) /*0x101f6741*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f6743*/
++result; /*0x101f6747*/
}
}
else
{
v15 = 1; /*0x101f674a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f674f*/
v25 = result + 1; /*0x101f6753*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x101f6759*/
v26 = v25 + 1; /*0x101f675c*/
if ( a2 >= 0 ) /*0x101f675f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x101f6761*/
++v26; /*0x101f6765*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x101f6766*/
v27 = v26 + 1; /*0x101f676a*/
*(_BYTE *)(v27 + a4) = -96; /*0x101f676b*/
result = v27 + 1; /*0x101f676f*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x101f6776*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x101f6789*/
{
if ( v15 != 0 ) /*0x101f678d*/
{
if ( a2 >= 0 ) /*0x101f6791*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x101f6793*/
++result; /*0x101f6797*/
}
}
else
{
v15 = 1; /*0x101f679a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x101f67a4*/
v29 = result + 1; /*0x101f67a8*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x101f67ac*/
v30 = v29 + 1; /*0x101f67af*/
if ( a2 >= 0 ) /*0x101f67b2*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x101f67b4*/
++v30; /*0x101f67b8*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x101f67b9*/
v31 = v30 + 1; /*0x101f67bd*/
*(_BYTE *)(v31 + a4) = -96; /*0x101f67be*/
result = v31 + 1; /*0x101f67c2*/
}
}
}
else if ( a2 <= 0 ) /*0x101f6656*/
{
return 0; /*0x101f6672*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x101f665f*/
}
return result; /*0x101f65b8*/
}

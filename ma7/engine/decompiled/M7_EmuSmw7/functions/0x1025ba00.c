// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1025BA00
// address: 0x1025ba00
// end: 0x1025bc81
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1025BA00(int a1, int a2, char a3, int a4)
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

v4 = 26064 * a1; /*0x1025ba10*/
v5 = a3 & 0xF; /*0x1025ba1c*/
if ( byte_10A90EE5[26064 * a1] == 3 && (unsigned __int8)byte_10A90EE9[26064 * a1] == v5 ) /*0x1025ba2c*/
{
byte_10A90B22[30 * v5 + v4] = 0; /*0x1025ba35*/
v6 = a4; /*0x1025ba3d*/
v7 = sub_1011BA40(a1: a2, a2: a4); /*0x1025ba43*/
*(_BYTE *)(v7 + a4) = 0x80; /*0x1025ba48*/
*(_BYTE *)(++v7 + a4) = byte_10A90EEA[26064 * a1] | 0x80; /*0x1025ba56*/
v8 = v7 + 1; /*0x1025ba59*/
if ( a2 >= 0 ) /*0x1025ba5c*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1025ba5e*/
v9 = v8 + 1; /*0x1025ba62*/
*(_BYTE *)(v9 + a4) = -118; /*0x1025ba63*/
*(_BYTE *)(++v9 + a4) = -96; /*0x1025ba69*/
return v9 + 1; /*0x1025ba73*/
}
goto LABEL_8; /*0x1025ba5c*/
}
v11 = byte_10A90B23[30 * v5 + v4]; /*0x1025ba79*/
v12 = &byte_10A90B23[30 * v5 + v4]; /*0x1025ba82*/
if ( v11 != -1 ) /*0x1025ba89*/
{
v6 = a4; /*0x1025ba8f*/
v13 = sub_1011BA40(a1: a2, a2: a4); /*0x1025ba95*/
*(_BYTE *)(v13 + a4) = 0x80; /*0x1025ba9a*/
*(_BYTE *)(++v13 + a4) = *v12 | 0x80; /*0x1025baa4*/
v8 = v13 + 1; /*0x1025baa7*/
if ( a2 >= 0 ) /*0x1025baaa*/
{
*(_BYTE *)(v8 + a4) = 0x80; /*0x1025baac*/
++v8; /*0x1025bab0*/
}
LABEL_8:
*(_BYTE *)(v8 + v6) = -118; /*0x1025bab1*/
v14 = v8 + 1; /*0x1025bab5*/
*(_BYTE *)(v14 + v6) = -96; /*0x1025bab7*/
return v14 + 1; /*0x1025bac1*/
}
v15 = 0; /*0x1025baca*/
sub_10265810(a1, a2: a3 & 0xF, a3: &v32); /*0x1025bacc*/
sub_10265940(a1, a2: v5, a3: &v34); /*0x1025bad8*/
if ( v32 != 0 || v33 != 0 || v34 != 0 || v35 != 0 ) /*0x1025bafe*/
{
result = sub_1011BA40(a1: a2, a2: a4); /*0x1025bb33*/
for ( i = 0; i < 0x20; ++i ) /*0x1025bb38*/
{
if ( ((v32 >> i) & 1) != 0 ) /*0x1025bb49*/
{
if ( v15 != 0 ) /*0x1025bb4d*/
{
if ( a2 >= 0 ) /*0x1025bb51*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025bb53*/
++result; /*0x1025bb57*/
}
}
else
{
v15 = 1; /*0x1025bb5a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025bb5f*/
v17 = result + 1; /*0x1025bb63*/
*(_BYTE *)(v17 + a4) = i | 0x80; /*0x1025bb69*/
v18 = v17 + 1; /*0x1025bb6c*/
if ( a2 >= 0 ) /*0x1025bb6f*/
{
*(_BYTE *)(v18 + a4) = 0x80; /*0x1025bb71*/
++v18; /*0x1025bb75*/
}
*(_BYTE *)(v18 + a4) = -118; /*0x1025bb76*/
v19 = v18 + 1; /*0x1025bb7a*/
*(_BYTE *)(v19 + a4) = -96; /*0x1025bb7b*/
result = v19 + 1; /*0x1025bb7f*/
}
}
for ( j = 0; j < 0x20; ++j ) /*0x1025bb86*/
{
if ( ((v33 >> j) & 1) != 0 ) /*0x1025bb99*/
{
if ( v15 != 0 ) /*0x1025bb9d*/
{
if ( a2 >= 0 ) /*0x1025bba1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025bba3*/
++result; /*0x1025bba7*/
}
}
else
{
v15 = 1; /*0x1025bbaa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025bbb4*/
v21 = result + 1; /*0x1025bbb8*/
*(_BYTE *)(v21 + a4) = (j + 32) | 0x80; /*0x1025bbbc*/
v22 = v21 + 1; /*0x1025bbbf*/
if ( a2 >= 0 ) /*0x1025bbc2*/
{
*(_BYTE *)(v22 + a4) = 0x80; /*0x1025bbc4*/
++v22; /*0x1025bbc8*/
}
*(_BYTE *)(v22 + a4) = -118; /*0x1025bbc9*/
v23 = v22 + 1; /*0x1025bbcd*/
*(_BYTE *)(v23 + a4) = -96; /*0x1025bbce*/
result = v23 + 1; /*0x1025bbd2*/
}
}
for ( k = 0; k < 0x20; ++k ) /*0x1025bbd9*/
{
if ( ((v34 >> k) & 1) != 0 ) /*0x1025bbe9*/
{
if ( v15 != 0 ) /*0x1025bbed*/
{
if ( a2 >= 0 ) /*0x1025bbf1*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025bbf3*/
++result; /*0x1025bbf7*/
}
}
else
{
v15 = 1; /*0x1025bbfa*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025bbff*/
v25 = result + 1; /*0x1025bc03*/
*(_BYTE *)(v25 + a4) = k | 0xC0; /*0x1025bc09*/
v26 = v25 + 1; /*0x1025bc0c*/
if ( a2 >= 0 ) /*0x1025bc0f*/
{
*(_BYTE *)(v26 + a4) = 0x80; /*0x1025bc11*/
++v26; /*0x1025bc15*/
}
*(_BYTE *)(v26 + a4) = -118; /*0x1025bc16*/
v27 = v26 + 1; /*0x1025bc1a*/
*(_BYTE *)(v27 + a4) = -96; /*0x1025bc1b*/
result = v27 + 1; /*0x1025bc1f*/
}
}
for ( m = 0; m < 0x20; ++m ) /*0x1025bc26*/
{
if ( ((v35 >> m) & 1) != 0 ) /*0x1025bc39*/
{
if ( v15 != 0 ) /*0x1025bc3d*/
{
if ( a2 >= 0 ) /*0x1025bc41*/
{
*(_BYTE *)(result + a4) = 0x80; /*0x1025bc43*/
++result; /*0x1025bc47*/
}
}
else
{
v15 = 1; /*0x1025bc4a*/
}
*(_BYTE *)(result + a4) = 0x80; /*0x1025bc54*/
v29 = result + 1; /*0x1025bc58*/
*(_BYTE *)(v29 + a4) = (m - 32) | 0xC0; /*0x1025bc5c*/
v30 = v29 + 1; /*0x1025bc5f*/
if ( a2 >= 0 ) /*0x1025bc62*/
{
*(_BYTE *)(v30 + a4) = 0x80; /*0x1025bc64*/
++v30; /*0x1025bc68*/
}
*(_BYTE *)(v30 + a4) = -118; /*0x1025bc69*/
v31 = v30 + 1; /*0x1025bc6d*/
*(_BYTE *)(v31 + a4) = -96; /*0x1025bc6e*/
result = v31 + 1; /*0x1025bc72*/
}
}
}
else if ( a2 <= 0 ) /*0x1025bb06*/
{
return 0; /*0x1025bb22*/
}
else
{
return sub_1004D720(a1: a2, a2: 0, a3: a4); /*0x1025bb0f*/
}
return result; /*0x1025ba68*/
}

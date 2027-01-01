// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A68A0
// address: 0x100a68a0
// end: 0x100a6bba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100A68A0(_DWORD *a1)
{
unsigned __int8 v2; // cl
int result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx
unsigned int v6; // eax
unsigned __int8 v7; // cl
_DWORD *v8; // edi
unsigned int v9; // ecx
unsigned int v10; // edx
unsigned int v11; // eax
unsigned int v12; // ecx
unsigned int v13; // edx
unsigned int v14; // eax
unsigned __int8 v15; // dl
unsigned int v16; // ecx
char v17; // cl
unsigned __int8 i; // bl
int v19; // ecx
unsigned int v20; // edx
int v21; // eax
char v22; // [esp+14h] [ebp+4h]

a1[102] = 0; /*0x100a68af*/
a1[103] = 0; /*0x100a68b5*/
a1[120] = 0; /*0x100a68bb*/
a1[121] = 0; /*0x100a68c1*/
a1[3] = 1; /*0x100a68c7*/
v2 = 1; /*0x100a68ca*/
while ( a1[18 * v2 + 12] == 0 ) /*0x100a68da*/
{
if ( ++v2 >= 5u ) /*0x100a68e1*/
goto LABEL_6; /*0x100a68e1*/
}
a1[3] = 2; /*0x100a68e5*/
LABEL_6:
if ( a1[138] != 0 ) /*0x100a68f2*/
a1[3] = 2; /*0x100a68f4*/
if ( a1[3] != 1 )
{
v7 = 1; /*0x100a69ab*/
a1[12] = 0; /*0x100a69ad*/
a1[13] = 0; /*0x100a69b0*/
v22 = 1; /*0x100a69b3*/
do
{
v8 = &a1[18 * v7 + 12]; /*0x100a69cc*/
if ( *v8 != 0 )
{
if ( a1[18 * v7 + 13] <= 6u ) /*0x100a69da*/
return -20; /*0x100a69da*/
result = sub_100A5AC0(a1: 2, a2: &a1[18 * v7 + 12]); /*0x100a69e4*/
if ( result != 0 ) /*0x100a69eb*/
return result; /*0x100a69eb*/
sub_10173F50(a1: v8); /*0x100a69f4*/
v9 = v8[7]; /*0x100a69fc*/
v10 = v8[14] == -1 ? 0 : v8[14];
v11 = v8[15]; /*0x100a6a0d*/
if ( v11 == -1 ) /*0x100a6a13*/
v11 = v8[7]; /*0x100a6a15*/
if ( v10 >= v11 || v10 > v9 || v11 > v9 ) /*0x100a6a29*/
return -20; /*0x100a6a29*/
result = sub_100A5DD0(a1: v8, a2: 2); /*0x100a6a33*/
if ( result != 0 ) /*0x100a6a3d*/
return result; /*0x100a6a3d*/
a1[4] = v8[12]; /*0x100a6a46*/
a1[5] = v8[16]; /*0x100a6a4c*/
v7 = v22; /*0x100a6a52*/
a1[6] = v8[13]; /*0x100a6a56*/
}
v22 = ++v7; /*0x100a6a60*/
}
while ( v7 < 5u );
if ( a1[138] != 0 )
{
if ( a1[139] <= 6u ) /*0x100a6a82*/
return -20; /*0x100a6a82*/
result = sub_100A5C70(a1: a1 + 138); /*0x100a6a88*/
if ( result != 0 ) /*0x100a6a8f*/
return result; /*0x100a6a8f*/
sub_10173F50(a1: a1 + 138); /*0x100a6a9c*/
v12 = a1[145]; /*0x100a6aa4*/
v13 = a1[152] == -1 ? 0 : a1[152];
v14 = a1[153]; /*0x100a6ab5*/
if ( v14 == -1 ) /*0x100a6abb*/
v14 = a1[145]; /*0x100a6abd*/
if ( v13 >= v14 || v13 > v12 || v14 > v12 ) /*0x100a6ad1*/
return -20; /*0x100a6bb3*/
result = sub_100A5DD0(a1: a1 + 138, a2: 2); /*0x100a6adb*/
if ( result != 0 ) /*0x100a6ae5*/
return result; /*0x100a6ae5*/
a1[4] = a1[150]; /*0x100a6af1*/
a1[5] = a1[154]; /*0x100a6afa*/
a1[6] = a1[151]; /*0x100a6b03*/
}
v15 = 1; /*0x100a6b08*/
while ( 1 ) /*0x100a6b16*/
{
if ( a1[18 * v15 + 12] != 0 ) /*0x100a6b20*/
{
v16 = a1[18 * v15 + 24]; /*0x100a6b22*/
if ( a1[4] < v16 ) /*0x100a6b28*/
a1[4] = v16; /*0x100a6b2a*/
if ( a1[6] != a1[18 * v15 + 25] || a1[5] != a1[18 * v15 + 28] ) /*0x100a6b3b*/
return -20; /*0x100a6b3b*/
}
if ( ++v15 >= 8u ) /*0x100a6b42*/
{
v17 = 1; /*0x100a6b44*/
for ( i = 1; i < 5u; ++i ) /*0x100a6b46*/
{
if ( a1[18 * i + 12] != 0 ) /*0x100a6b5d*/
{
v19 = a1[18 * i + 16]; /*0x100a6b5f*/
if ( v19 != 0 ) /*0x100a6b64*/
{
v20 = a1[18 * i + 17]; /*0x100a6b66*/
v21 = 0; /*0x100a6b69*/
if ( v20 > 0x14 ) /*0x100a6b6e*/
{
while ( *(_BYTE *)(v21 + v19) == 0xFF && *(_BYTE *)(v21 + v19 + 1) == 0xF0 ) /*0x100a6b7b*/
{
if ( *(_BYTE *)(v21 + v19 + 3) == 67 && *(_BYTE *)(v21 + v19 + 4) == 3 ) /*0x100a6b89*/
return 0; /*0x100a6b89*/
v21 += *(unsigned __int8 *)(v21 + v19 + 2) + 3; /*0x100a6b94*/
if ( v20 <= v21 + 20 ) /*0x100a6b9d*/
break; /*0x100a6b9d*/
}
}
}
v17 = 0; /*0x100a6b9f*/
}
}
if ( v17 != 0 ) /*0x100a6baa*/
return 0; /*0x100a6baa*/
return -20; /*0x100a6baa*/
}
}
}
if ( a1[12] == 0 ) /*0x100a690c*/
return -22; /*0x100a6917*/
if ( a1[13] <= 6u ) /*0x100a691c*/
return -20; /*0x100a691c*/
result = sub_100A5AC0(a1: 1, a2: a1 + 12); /*0x100a6926*/
if ( result != 0 ) /*0x100a692d*/
return result; /*0x100a692d*/
sub_10173F50(a1: a1 + 12); /*0x100a6936*/
v4 = a1[19]; /*0x100a693e*/
v5 = a1[26] == -1 ? 0 : a1[26];
v6 = a1[27]; /*0x100a694f*/
if ( v6 == -1 ) /*0x100a6955*/
v6 = a1[19]; /*0x100a6957*/
if ( v5 >= v6 || v5 > v4 || v6 > v4 || sub_100A5D70(a1: (int)(a1 + 12), a2: 1) != 1 ) /*0x100a697d*/
return -20; /*0x100a697d*/
result = sub_100A5DD0(a1: a1 + 12, a2: 1); /*0x100a6986*/
if ( result == 0 ) /*0x100a6990*/
{
a1[4] = a1[24]; /*0x100a6995*/
a1[5] = a1[28]; /*0x100a699b*/
a1[6] = a1[25]; /*0x100a69a1*/
return 0; /*0x100a69a4*/
}
return result; /*0x100a690e*/
}

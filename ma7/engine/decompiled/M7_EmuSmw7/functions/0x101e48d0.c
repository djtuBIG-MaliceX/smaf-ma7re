// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E48D0
// address: 0x101e48d0
// end: 0x101e4bea
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101E48D0(_DWORD *a1)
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

a1[102] = 0; /*0x101e48df*/
a1[103] = 0; /*0x101e48e5*/
a1[120] = 0; /*0x101e48eb*/
a1[121] = 0; /*0x101e48f1*/
a1[3] = 1; /*0x101e48f7*/
v2 = 1; /*0x101e48fa*/
while ( a1[18 * v2 + 12] == 0 ) /*0x101e490a*/
{
if ( ++v2 >= 5u ) /*0x101e4911*/
goto LABEL_6; /*0x101e4911*/
}
a1[3] = 2; /*0x101e4915*/
LABEL_6:
if ( a1[138] != 0 ) /*0x101e4922*/
a1[3] = 2; /*0x101e4924*/
if ( a1[3] != 1 )
{
v7 = 1; /*0x101e49db*/
a1[12] = 0; /*0x101e49dd*/
a1[13] = 0; /*0x101e49e0*/
v22 = 1; /*0x101e49e3*/
do
{
v8 = &a1[18 * v7 + 12]; /*0x101e49fc*/
if ( *v8 != 0 )
{
if ( a1[18 * v7 + 13] <= 6u ) /*0x101e4a0a*/
return -20; /*0x101e4a0a*/
result = sub_101E3B80(a1: 2, a2: &a1[18 * v7 + 12]); /*0x101e4a14*/
if ( result != 0 ) /*0x101e4a1b*/
return result; /*0x101e4a1b*/
sub_10173F50(a1: a1 + 156, a2: v8); /*0x101e4a24*/
v9 = v8[7]; /*0x101e4a2c*/
v10 = v8[14] == -1 ? 0 : v8[14];
v11 = v8[15]; /*0x101e4a3d*/
if ( v11 == -1 ) /*0x101e4a43*/
v11 = v8[7]; /*0x101e4a45*/
if ( v10 >= v11 || v10 > v9 || v11 > v9 ) /*0x101e4a59*/
return -20; /*0x101e4a59*/
result = sub_101E3E30(a1: v8, a2: 2); /*0x101e4a63*/
if ( result != 0 ) /*0x101e4a6d*/
return result; /*0x101e4a6d*/
a1[4] = v8[12]; /*0x101e4a76*/
a1[5] = v8[16]; /*0x101e4a7c*/
v7 = v22; /*0x101e4a82*/
a1[6] = v8[13]; /*0x101e4a86*/
}
v22 = ++v7; /*0x101e4a90*/
}
while ( v7 < 5u );
if ( a1[138] != 0 )
{
if ( a1[139] <= 6u ) /*0x101e4ab2*/
return -20; /*0x101e4ab2*/
result = sub_101E3D30(a1: a1 + 138); /*0x101e4ab8*/
if ( result != 0 ) /*0x101e4abf*/
return result; /*0x101e4abf*/
sub_10173F50(a1: a1 + 156, a2: a1 + 138); /*0x101e4acc*/
v12 = a1[145]; /*0x101e4ad4*/
v13 = a1[152] == -1 ? 0 : a1[152];
v14 = a1[153]; /*0x101e4ae5*/
if ( v14 == -1 ) /*0x101e4aeb*/
v14 = a1[145]; /*0x101e4aed*/
if ( v13 >= v14 || v13 > v12 || v14 > v12 ) /*0x101e4b01*/
return -20; /*0x101e4be3*/
result = sub_101E3E30(a1: a1 + 138, a2: 2); /*0x101e4b0b*/
if ( result != 0 ) /*0x101e4b15*/
return result; /*0x101e4b15*/
a1[4] = a1[150]; /*0x101e4b21*/
a1[5] = a1[154]; /*0x101e4b2a*/
a1[6] = a1[151]; /*0x101e4b33*/
}
v15 = 1; /*0x101e4b38*/
while ( 1 ) /*0x101e4b46*/
{
if ( a1[18 * v15 + 12] != 0 ) /*0x101e4b50*/
{
v16 = a1[18 * v15 + 24]; /*0x101e4b52*/
if ( a1[4] < v16 ) /*0x101e4b58*/
a1[4] = v16; /*0x101e4b5a*/
if ( a1[6] != a1[18 * v15 + 25] || a1[5] != a1[18 * v15 + 28] ) /*0x101e4b6b*/
return -20; /*0x101e4b6b*/
}
if ( ++v15 >= 8u ) /*0x101e4b72*/
{
v17 = 1; /*0x101e4b74*/
for ( i = 1; i < 5u; ++i ) /*0x101e4b76*/
{
if ( a1[18 * i + 12] != 0 ) /*0x101e4b8d*/
{
v19 = a1[18 * i + 16]; /*0x101e4b8f*/
if ( v19 != 0 ) /*0x101e4b94*/
{
v20 = a1[18 * i + 17]; /*0x101e4b96*/
v21 = 0; /*0x101e4b99*/
if ( v20 > 0x14 ) /*0x101e4b9e*/
{
while ( *(_BYTE *)(v21 + v19) == 0xFF && *(_BYTE *)(v21 + v19 + 1) == 0xF0 ) /*0x101e4bab*/
{
if ( *(_BYTE *)(v21 + v19 + 3) == 67 && *(_BYTE *)(v21 + v19 + 4) == 3 ) /*0x101e4bb9*/
return 0; /*0x101e4bb9*/
v21 += *(unsigned __int8 *)(v21 + v19 + 2) + 3; /*0x101e4bc4*/
if ( v20 <= v21 + 20 ) /*0x101e4bcd*/
break; /*0x101e4bcd*/
}
}
}
v17 = 0; /*0x101e4bcf*/
}
}
if ( v17 != 0 ) /*0x101e4bda*/
return 0; /*0x101e4bda*/
return -20; /*0x101e4bda*/
}
}
}
if ( a1[12] == 0 ) /*0x101e493c*/
return -22; /*0x101e4947*/
if ( a1[13] <= 6u ) /*0x101e494c*/
return -20; /*0x101e494c*/
result = sub_101E3B80(a1: 1, a2: a1 + 12); /*0x101e4956*/
if ( result != 0 ) /*0x101e495d*/
return result; /*0x101e495d*/
sub_10173F50(a1: a1 + 156, a2: a1 + 12); /*0x101e4966*/
v4 = a1[19]; /*0x101e496e*/
v5 = a1[26] == -1 ? 0 : a1[26];
v6 = a1[27]; /*0x101e497f*/
if ( v6 == -1 ) /*0x101e4985*/
v6 = a1[19]; /*0x101e4987*/
if ( v5 >= v6 || v5 > v4 || v6 > v4 || sub_100A5D70(a1: (int)(a1 + 12), a2: 1) != 1 ) /*0x101e49ad*/
return -20; /*0x101e49ad*/
result = sub_101E3E30(a1: a1 + 12, a2: 1); /*0x101e49b6*/
if ( result == 0 ) /*0x101e49c0*/
{
a1[4] = a1[24]; /*0x101e49c5*/
a1[5] = a1[28]; /*0x101e49cb*/
a1[6] = a1[25]; /*0x101e49d1*/
return 0; /*0x101e49d4*/
}
return result; /*0x101e493e*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10272020
// address: 0x10272020
// end: 0x102721c6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10272020(int a1)
{
int v1; // edx
int v2; // ebx
int v3; // edi
__int16 v4; // ax
char v5; // al
char v6; // cl
char v8; // dl
int v9; // ebp
unsigned __int8 *v10; // esi
int v11; // eax
unsigned __int8 v12; // cl
char v13; // [esp+Dh] [ebp-Bh]
char v14; // [esp+Eh] [ebp-Ah]
char v15; // [esp+Fh] [ebp-9h]
unsigned int v16; // [esp+10h] [ebp-8h]
int v17; // [esp+14h] [ebp-4h]

v1 = a1; /*0x10272023*/
v2 = *(_DWORD *)a1 + 5; /*0x10272031*/
v3 = 0; /*0x10272038*/
v17 = v2; /*0x1027203c*/
v16 = *(_DWORD *)(a1 + 4) - 5; /*0x10272040*/
v15 = *(_BYTE *)(*(_DWORD *)a1 + 2); /*0x10272044*/
if ( *(_DWORD *)a1 != -5 && (unsigned int)(*(_DWORD *)(a1 + 4) - 5) >= 4 ) /*0x10272051*/
{
v4 = *(_WORD *)(a1 + 16); /*0x10272057*/
if ( v4 == 255 || v4 == *(unsigned __int8 *)(*(_DWORD *)a1 + 2) ) /*0x10272068*/
{
while ( 1 ) /*0x1027207b*/
{
v5 = *(_BYTE *)(v1 + 18); /*0x10272075*/
if ( *(_BYTE *)(v3 + v2) == v5 && (v6 = *(_BYTE *)(v1 + 19), *(_BYTE *)(v3 + v2 + 1) == v6) ) /*0x10272084*/
{
v13 = 1; /*0x10272088*/
if ( v5 == 76 && v6 == 50 || v5 == 77 && v6 == 50 ) /*0x1027209b*/
{
**(_BYTE **)(a1 + 20) = *(_BYTE *)(v3 + v2 + 3); /*0x102720ab*/
return 1; /*0x102720b6*/
}
}
else
{
v13 = 0; /*0x102720b7*/
}
v3 += 3; /*0x102720c0*/
v8 = 0; /*0x102720c6*/
v9 = 0; /*0x102720c8*/
v14 = 0; /*0x102720cc*/
if ( v16 >= v3 + 1 ) /*0x102720d1*/
break; /*0x102720d1*/
LABEL_44:
if ( v16 < v3 + 4 ) /*0x1027219d*/
return -21; /*0x102721af*/
v1 = a1; /*0x10272071*/
}
v10 = (unsigned __int8 *)(v3 + v2); /*0x102720dc*/
v11 = 1 - v2; /*0x102720df*/
while ( 1 ) /*0x102720e1*/
{
if ( v14 != 0 ) /*0x102720e7*/
goto LABEL_44; /*0x102720e7*/
v12 = *v10; /*0x102720ed*/
++v3; /*0x102720ef*/
++v10; /*0x102720f0*/
if ( v8 == 0 ) /*0x102720f3*/
{
if ( v12 == 44 ) /*0x102720f8*/
{
if ( v13 == 1 ) /*0x102720ff*/
return v9; /*0x102720ff*/
v14 = 1; /*0x10272105*/
goto LABEL_43; /*0x1027210a*/
}
if ( v12 == 92 ) /*0x1027210f*/
{
if ( *v10 == 92 || *v10 == 44 ) /*0x1027211b*/
v8 = 1; /*0x1027211d*/
goto LABEL_43; /*0x1027211f*/
}
if ( v15 != 0 ) /*0x10272127*/
{
if ( v15 == 35 ) /*0x10272144*/
{
if ( v12 >= 0xC0u && v12 <= 0xDFu ) /*0x1027214e*/
v8 = 2; /*0x10272150*/
if ( v12 >= 0xE0u && v12 <= 0xFCu ) /*0x1027215a*/
v8 = 3; /*0x1027215c*/
}
}
else if ( v12 >= 0x81u && v12 <= 0x9Fu || v12 >= 0xE0u && v12 <= 0xFCu ) /*0x1027213b*/
{
v8 = 2; /*0x1027213d*/
}
}
if ( v13 == 1 ) /*0x10272163*/
{
*(_BYTE *)(*(_DWORD *)(a1 + 20) + v9++) = v12; /*0x1027216c*/
if ( *(_DWORD *)(a1 + 24) == v9 ) /*0x10272179*/
return v9; /*0x102721b9*/
}
if ( v8 != 0 ) /*0x1027217d*/
--v8; /*0x1027217f*/
LABEL_43:
v2 = v17; /*0x10272181*/
if ( v16 < (unsigned int)&v10[v11] ) /*0x1027218e*/
goto LABEL_44; /*0x1027218e*/
}
}
}
return -21; /*0x102720a9*/
}

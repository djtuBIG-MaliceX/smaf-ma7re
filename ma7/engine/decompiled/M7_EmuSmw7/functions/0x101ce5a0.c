// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CE5A0
// address: 0x101ce5a0
// end: 0x101ce6a0
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101CE5A0@<eax>(int a1@<eax>)
{
unsigned int v1; // edx
int v2; // edi
unsigned int v3; // ecx
int v5; // edi
int v6; // eax
int v7; // esi
unsigned __int8 v8; // bl
unsigned int v9; // ecx
int v10; // edi
int v11; // eax
unsigned __int8 v12; // bl
unsigned int v13; // ecx
int v14; // edi
int v15; // eax
unsigned __int8 v16; // bl
int v17; // [esp+4h] [ebp-4h]

v1 = *(_DWORD *)(a1 + 24); /*0x101ce5a1*/
v2 = *(_DWORD *)(a1 + 20); /*0x101ce5a5*/
v3 = 0; /*0x101ce5a8*/
v17 = v2; /*0x101ce5ac*/
if ( v2 == 0 ) /*0x101ce5b0*/
return 0; /*0x101ce5b6*/
if ( v1 == 0 ) /*0x101ce5bc*/
return 0; /*0x101ce698*/
LABEL_4:
v5 = v3 + v2; /*0x101ce5c2*/
v6 = 0; /*0x101ce5c6*/
v7 = 0; /*0x101ce5c8*/
do /*0x101ce5f5*/
{
if ( v6 >= v1 - v3 || (unsigned int)v6 >= 4 ) /*0x101ce5db*/
return -28; /*0x101ce5db*/
v7 = (*(_BYTE *)(v6 + v5) & 0x7F) + (v7 << 7); /*0x101ce5ec*/
v8 = *(_BYTE *)(v6 + v5); /*0x101ce5ee*/
++v6; /*0x101ce5f1*/
}
while ( v8 >= 0x80u ); /*0x101ce5f5*/
if ( v6 < 0 ) /*0x101ce5f9*/
return -28; /*0x101ce68c*/
v9 = v6 + v3; /*0x101ce5ff*/
if ( v7 == 0 ) /*0x101ce603*/
{
v10 = v17 + v9; /*0x101ce60d*/
v11 = 0; /*0x101ce612*/
while ( v11 < v1 - v9 && (unsigned int)v11 < 4 ) /*0x101ce61d*/
{
v7 = (*(_BYTE *)(v11 + v10) & 0x7F) + (v7 << 7); /*0x101ce62a*/
v12 = *(_BYTE *)(v11 + v10); /*0x101ce62c*/
++v11; /*0x101ce62f*/
if ( v12 < 0x80u ) /*0x101ce633*/
{
if ( v11 < 0 ) /*0x101ce637*/
return -28; /*0x101ce637*/
v13 = v11 + v9; /*0x101ce639*/
if ( v7 == 0 ) /*0x101ce63d*/
{
v14 = v17 + v13; /*0x101ce643*/
v15 = 0; /*0x101ce648*/
while ( v15 < v1 - v13 && (unsigned int)v15 < 4 ) /*0x101ce657*/
{
v7 = (*(_BYTE *)(v15 + v14) & 0x7F) + (v7 << 7); /*0x101ce664*/
v16 = *(_BYTE *)(v15 + v14); /*0x101ce666*/
++v15; /*0x101ce669*/
if ( v16 < 0x80u ) /*0x101ce66d*/
{
if ( v15 < 0 ) /*0x101ce671*/
return -28; /*0x101ce671*/
v3 = v15 + v13; /*0x101ce673*/
if ( v1 > v3 ) /*0x101ce677*/
{
v2 = v17; /*0x101ce679*/
goto LABEL_4; /*0x101ce67d*/
}
return 0; /*0x101ce677*/
}
}
return -28; /*0x101ce657*/
}
return 1; /*0x101ce63d*/
}
}
return -28; /*0x101ce61d*/
}
return 1; /*0x101ce5b4*/
}

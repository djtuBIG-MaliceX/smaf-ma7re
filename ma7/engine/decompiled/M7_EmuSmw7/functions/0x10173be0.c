// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10173BE0
// address: 0x10173be0
// end: 0x10173c9e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10173BE0(int a1, unsigned int a2, void *a3, unsigned int a4)
{
unsigned int v4; // ebx
unsigned int v5; // eax
unsigned int v6; // esi
unsigned int v7; // edi
int v8; // ecx
char v9; // bl
char v10; // bl
unsigned __int8 v12; // [esp+Bh] [ebp-1h]

v4 = a2; /*0x10173be8*/
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a4 == 0 ) /*0x10173c0d*/
return 0; /*0x10173c99*/
memset(a3, 0, a4); /*0x10173c1f*/
v5 = 0; /*0x10173c29*/
v6 = 0; /*0x10173c2b*/
while ( 1 )
{
v7 = v4 < v5 + 8 ? v4 - v5 : 8;
v12 = *(_BYTE *)(a1 + v5); /*0x10173c4c*/
v8 = 1; /*0x10173c50*/
if ( v7 > 1 ) /*0x10173c57*/
break; /*0x10173c57*/
LABEL_16:
v5 += v7; /*0x10173c8a*/
if ( v4 <= v5 ) /*0x10173c8e*/
return v6; /*0x10173c8e*/
}
while ( a4 > v6 ) /*0x10173c64*/
{
v9 = *(_BYTE *)(v5 + a1 + v8); /*0x10173c70*/
if ( (v12 & (unsigned __int8)byte_10596CD8[v8]) != 0 ) /*0x10173c73*/
v10 = v9 | 0x80; /*0x10173c75*/
else
v10 = v9 & 0x7F; /*0x10173c7a*/
*((_BYTE *)a3 + v6++) = v10; /*0x10173c7d*/
if ( ++v8 >= v7 ) /*0x10173c84*/
{
v4 = a2; /*0x10173c86*/
goto LABEL_16; /*0x10173c86*/
}
}
return v6; /*0x10173c94*/
}

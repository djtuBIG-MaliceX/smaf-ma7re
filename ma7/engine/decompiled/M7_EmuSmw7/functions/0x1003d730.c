// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D730
// address: 0x1003d730
// end: 0x1003d7ee
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1003D730(int a1, unsigned int a2, void *a3, unsigned int a4)
{
unsigned int v4; // ebx
unsigned int v5; // eax
unsigned int v6; // esi
unsigned int v7; // edi
int v8; // ecx
char v9; // bl
char v10; // bl
unsigned __int8 v12; // [esp+Bh] [ebp-1h]

v4 = a2; /*0x1003d738*/
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a4 == 0 ) /*0x1003d75d*/
return 0; /*0x1003d7e9*/
memset(a3, 0, a4); /*0x1003d76f*/
v5 = 0; /*0x1003d779*/
v6 = 0; /*0x1003d77b*/
while ( 1 )
{
v7 = v4 < v5 + 8 ? v4 - v5 : 8;
v12 = *(_BYTE *)(a1 + v5); /*0x1003d79c*/
v8 = 1; /*0x1003d7a0*/
if ( v7 > 1 ) /*0x1003d7a7*/
break; /*0x1003d7a7*/
LABEL_16:
v5 += v7; /*0x1003d7da*/
if ( v4 <= v5 ) /*0x1003d7de*/
return v6; /*0x1003d7de*/
}
while ( a4 > v6 ) /*0x1003d7b4*/
{
v9 = *(_BYTE *)(v5 + a1 + v8); /*0x1003d7c0*/
if ( (v12 & (unsigned __int8)byte_10330978[v8]) != 0 ) /*0x1003d7c3*/
v10 = v9 | 0x80; /*0x1003d7c5*/
else
v10 = v9 & 0x7F; /*0x1003d7ca*/
*((_BYTE *)a3 + v6++) = v10; /*0x1003d7cd*/
if ( ++v8 >= v7 ) /*0x1003d7d4*/
{
v4 = a2; /*0x1003d7d6*/
goto LABEL_16; /*0x1003d7d6*/
}
}
return v6; /*0x1003d7e4*/
}

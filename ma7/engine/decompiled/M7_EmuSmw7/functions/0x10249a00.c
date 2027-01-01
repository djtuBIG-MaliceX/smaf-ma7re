// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10249A00
// address: 0x10249a00
// end: 0x10249abe
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_10249A00(int a1, unsigned int a2, void *a3, unsigned int a4)
{
unsigned int v4; // ebx
unsigned int v5; // eax
unsigned int v6; // esi
unsigned int v7; // edi
int v8; // ecx
char v9; // bl
char v10; // bl
unsigned __int8 v12; // [esp+Bh] [ebp-1h]

v4 = a2; /*0x10249a08*/
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a4 == 0 ) /*0x10249a2d*/
return 0; /*0x10249ab9*/
memset(a3, 0, a4); /*0x10249a3f*/
v5 = 0; /*0x10249a49*/
v6 = 0; /*0x10249a4b*/
while ( 1 )
{
v7 = v4 < v5 + 8 ? v4 - v5 : 8;
v12 = *(_BYTE *)(a1 + v5); /*0x10249a6c*/
v8 = 1; /*0x10249a70*/
if ( v7 > 1 ) /*0x10249a77*/
break; /*0x10249a77*/
LABEL_16:
v5 += v7; /*0x10249aaa*/
if ( v4 <= v5 ) /*0x10249aae*/
return v6; /*0x10249aae*/
}
while ( a4 > v6 ) /*0x10249a84*/
{
v9 = *(_BYTE *)(v5 + a1 + v8); /*0x10249a90*/
if ( (v12 & (unsigned __int8)byte_107318D8[v8]) != 0 ) /*0x10249a93*/
v10 = v9 | 0x80; /*0x10249a95*/
else
v10 = v9 & 0x7F; /*0x10249a9a*/
*((_BYTE *)a3 + v6++) = v10; /*0x10249a9d*/
if ( ++v8 >= v7 ) /*0x10249aa4*/
{
v4 = a2; /*0x10249aa6*/
goto LABEL_16; /*0x10249aa6*/
}
}
return v6; /*0x10249ab4*/
}

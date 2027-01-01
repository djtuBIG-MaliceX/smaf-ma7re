// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A5A00
// address: 0x100a5a00
// end: 0x100a5abe
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100A5A00(int a1, unsigned int a2, void *a3, unsigned int a4)
{
unsigned int v4; // ebx
unsigned int v5; // eax
unsigned int v6; // esi
unsigned int v7; // edi
int v8; // ecx
char v9; // bl
char v10; // bl
unsigned __int8 v12; // [esp+Bh] [ebp-1h]

v4 = a2; /*0x100a5a08*/
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a4 == 0 ) /*0x100a5a2d*/
return 0; /*0x100a5ab9*/
memset(a3, 0, a4); /*0x100a5a3f*/
v5 = 0; /*0x100a5a49*/
v6 = 0; /*0x100a5a4b*/
while ( 1 )
{
v7 = v4 < v5 + 8 ? v4 - v5 : 8;
v12 = *(_BYTE *)(a1 + v5); /*0x100a5a6c*/
v8 = 1; /*0x100a5a70*/
if ( v7 > 1 ) /*0x100a5a77*/
break; /*0x100a5a77*/
LABEL_16:
v5 += v7; /*0x100a5aaa*/
if ( v4 <= v5 ) /*0x100a5aae*/
return v6; /*0x100a5aae*/
}
while ( a4 > v6 ) /*0x100a5a84*/
{
v9 = *(_BYTE *)(v5 + a1 + v8); /*0x100a5a90*/
if ( (v12 & (unsigned __int8)byte_103FD548[v8]) != 0 ) /*0x100a5a93*/
v10 = v9 | 0x80; /*0x100a5a95*/
else
v10 = v9 & 0x7F; /*0x100a5a9a*/
*((_BYTE *)a3 + v6++) = v10; /*0x100a5a9d*/
if ( ++v8 >= v7 ) /*0x100a5aa4*/
{
v4 = a2; /*0x100a5aa6*/
goto LABEL_16; /*0x100a5aa6*/
}
}
return v6; /*0x100a5ab4*/
}

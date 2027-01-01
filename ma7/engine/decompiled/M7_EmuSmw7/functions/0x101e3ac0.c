// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E3AC0
// address: 0x101e3ac0
// end: 0x101e3b7e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_101E3AC0(int a1, unsigned int a2, void *a3, unsigned int a4)
{
unsigned int v4; // ebx
unsigned int v5; // eax
unsigned int v6; // esi
unsigned int v7; // edi
int v8; // ecx
char v9; // bl
char v10; // bl
unsigned __int8 v12; // [esp+Bh] [ebp-1h]

v4 = a2; /*0x101e3ac8*/
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a4 == 0 ) /*0x101e3aed*/
return 0; /*0x101e3b79*/
memset(a3, 0, a4); /*0x101e3aff*/
v5 = 0; /*0x101e3b09*/
v6 = 0; /*0x101e3b0b*/
while ( 1 )
{
v7 = v4 < v5 + 8 ? v4 - v5 : 8;
v12 = *(_BYTE *)(a1 + v5); /*0x101e3b2c*/
v8 = 1; /*0x101e3b30*/
if ( v7 > 1 ) /*0x101e3b37*/
break; /*0x101e3b37*/
LABEL_16:
v5 += v7; /*0x101e3b6a*/
if ( v4 <= v5 ) /*0x101e3b6e*/
return v6; /*0x101e3b6e*/
}
while ( a4 > v6 ) /*0x101e3b44*/
{
v9 = *(_BYTE *)(v5 + a1 + v8); /*0x101e3b50*/
if ( (v12 & (unsigned __int8)byte_10664D10[v8]) != 0 ) /*0x101e3b53*/
v10 = v9 | 0x80; /*0x101e3b55*/
else
v10 = v9 & 0x7F; /*0x101e3b5a*/
*((_BYTE *)a3 + v6++) = v10; /*0x101e3b5d*/
if ( ++v8 >= v7 ) /*0x101e3b64*/
{
v4 = a2; /*0x101e3b66*/
goto LABEL_16; /*0x101e3b66*/
}
}
return v6; /*0x101e3b74*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10044D10
// address: 0x10044d10
// end: 0x10044e37
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10044D10(int a1, int a2)
{
_DWORD *v2; // ebp
int v3; // eax
int v4; // edi
unsigned int v5; // ebx
int v6; // esi
unsigned int v7; // eax
int v8; // ecx
char v10; // [esp+5h] [ebp-Bh]
unsigned __int8 v11; // [esp+6h] [ebp-Ah] BYREF
char v12; // [esp+7h] [ebp-9h] BYREF
int v13; // [esp+8h] [ebp-8h]
int v14; // [esp+Ch] [ebp-4h]

v2 = *(_DWORD **)(a1 + 4); /*0x10044d1c*/
if ( *((_BYTE *)v2 + a2 + 8460) != 0 ) /*0x10044d28*/
return 0; /*0x10044d28*/
v3 = v2[779] - 3; /*0x10044d34*/
if ( v2[779] == 3 ) /*0x10044d39*/
{
v4 = v2[109]; /*0x10044d73*/
v5 = v2[110]; /*0x10044d79*/
LOBYTE(v13) = 6; /*0x10044d7f*/
v14 = 1; /*0x10044d84*/
}
else
{
v14 = 0; /*0x10044d3e*/
if ( v3 != 2 ) /*0x10044d46*/
{
v4 = v2[145]; /*0x10044d48*/
v5 = v2[146]; /*0x10044d4e*/
LOBYTE(v13) = 8; /*0x10044d54*/
v10 = 35; /*0x10044d59*/
goto LABEL_8; /*0x10044d5e*/
}
v4 = v2[127]; /*0x10044d60*/
v5 = v2[128]; /*0x10044d66*/
LOBYTE(v13) = 7; /*0x10044d6c*/
}
v10 = 3; /*0x10044d8c*/
LABEL_8:
v6 = 0; /*0x10044d91*/
if ( v5 > 0xD ) /*0x10044d97*/
{
while ( 1 ) /*0x10044db6*/
{
v7 = sub_1003F010(a1: v5 - v6, a2: (_BYTE *)(v6 + v4), a3: v13, a4: &v12, a5: &v11); /*0x10044db6*/
if ( v7 == 0 ) /*0x10044dc0*/
break; /*0x10044dc0*/
v8 = v6 + v11; /*0x10044dc9*/
v6 += v7; /*0x10044dcb*/
if ( v11 != 0 && v12 == v10 && v7 >= 0xB && *(_BYTE *)(v8 + v4) == (_BYTE)a2 ) /*0x10044de7*/
{
if ( sub_10019610(a1, a2, a3: v14, a4: v8 + v4 + 2, a5: v7 - v11 - 3) == 0 ) /*0x10044e1f*/
*((_BYTE *)v2 + a2 + 8460) = 1; /*0x10044e25*/
return 0; /*0x10044e25*/
}
if ( v5 <= v6 + 13 ) /*0x10044dee*/
return 0; /*0x10044df9*/
}
}
return 0; /*0x10044df5*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1017B7C0
// address: 0x1017b7c0
// end: 0x1017b8e7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1017B7C0(int a1, int a2)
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

v2 = *(_DWORD **)(a1 + 4); /*0x1017b7cc*/
if ( *((_BYTE *)v2 + a2 + 8460) != 0 ) /*0x1017b7d8*/
return 0; /*0x1017b7d8*/
v3 = v2[779] - 3; /*0x1017b7e4*/
if ( v2[779] == 3 ) /*0x1017b7e9*/
{
v4 = v2[109]; /*0x1017b823*/
v5 = v2[110]; /*0x1017b829*/
LOBYTE(v13) = 6; /*0x1017b82f*/
v14 = 1; /*0x1017b834*/
}
else
{
v14 = 0; /*0x1017b7ee*/
if ( v3 != 2 ) /*0x1017b7f6*/
{
v4 = v2[145]; /*0x1017b7f8*/
v5 = v2[146]; /*0x1017b7fe*/
LOBYTE(v13) = 8; /*0x1017b804*/
v10 = 35; /*0x1017b809*/
goto LABEL_8; /*0x1017b80e*/
}
v4 = v2[127]; /*0x1017b810*/
v5 = v2[128]; /*0x1017b816*/
LOBYTE(v13) = 7; /*0x1017b81c*/
}
v10 = 3; /*0x1017b83c*/
LABEL_8:
v6 = 0; /*0x1017b841*/
if ( v5 > 0xD ) /*0x1017b847*/
{
while ( 1 ) /*0x1017b866*/
{
v7 = sub_101759F0(a1: v5 - v6, a2: (_BYTE *)(v6 + v4), a3: v13, a4: &v12, a5: &v11); /*0x1017b866*/
if ( v7 == 0 ) /*0x1017b870*/
break; /*0x1017b870*/
v8 = v6 + v11; /*0x1017b879*/
v6 += v7; /*0x1017b87b*/
if ( v11 != 0 && v12 == v10 && v7 >= 0xB && *(_BYTE *)(v8 + v4) == (_BYTE)a2 ) /*0x1017b897*/
{
if ( sub_1015A510(a1, a2, a3: v14, a4: v8 + v4 + 2, a5: v7 - v11 - 3) == 0 ) /*0x1017b8cf*/
*((_BYTE *)v2 + a2 + 8460) = 1; /*0x1017b8d5*/
return 0; /*0x1017b8d5*/
}
if ( v5 <= v6 + 13 ) /*0x1017b89e*/
return 0; /*0x1017b8a9*/
}
}
return 0; /*0x1017b8a5*/
}

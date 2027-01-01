// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10114500
// address: 0x10114500
// end: 0x10114627
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10114500(int a1, int a2)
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

v2 = *(_DWORD **)(a1 + 4); /*0x1011450c*/
if ( *((_BYTE *)v2 + a2 + 8460) != 0 ) /*0x10114518*/
return 0; /*0x10114518*/
v3 = v2[779] - 3; /*0x10114524*/
if ( v2[779] == 3 ) /*0x10114529*/
{
v4 = v2[109]; /*0x10114563*/
v5 = v2[110]; /*0x10114569*/
LOBYTE(v13) = 6; /*0x1011456f*/
v14 = 1; /*0x10114574*/
}
else
{
v14 = 0; /*0x1011452e*/
if ( v3 != 2 ) /*0x10114536*/
{
v4 = v2[145]; /*0x10114538*/
v5 = v2[146]; /*0x1011453e*/
LOBYTE(v13) = 8; /*0x10114544*/
v10 = 35; /*0x10114549*/
goto LABEL_8; /*0x1011454e*/
}
v4 = v2[127]; /*0x10114550*/
v5 = v2[128]; /*0x10114556*/
LOBYTE(v13) = 7; /*0x1011455c*/
}
v10 = 3; /*0x1011457c*/
LABEL_8:
v6 = 0; /*0x10114581*/
if ( v5 > 0xD ) /*0x10114587*/
{
while ( 1 ) /*0x101145a6*/
{
v7 = sub_1010E8E0(a1: v5 - v6, a2: (_BYTE *)(v6 + v4), a3: v13, a4: &v12, a5: &v11); /*0x101145a6*/
if ( v7 == 0 ) /*0x101145b0*/
break; /*0x101145b0*/
v8 = v6 + v11; /*0x101145b9*/
v6 += v7; /*0x101145bb*/
if ( v11 != 0 && v12 == v10 && v7 >= 0xB && *(_BYTE *)(v8 + v4) == (_BYTE)a2 ) /*0x101145d7*/
{
if ( sub_100F2EC0(a1, a2, a3: v14, a4: v8 + v4 + 2, a5: v7 - v11 - 3) == 0 ) /*0x1011460f*/
*((_BYTE *)v2 + a2 + 8460) = 1; /*0x10114615*/
return 0; /*0x10114615*/
}
if ( v5 <= v6 + 13 ) /*0x101145de*/
return 0; /*0x101145e9*/
}
}
return 0; /*0x101145e5*/
}

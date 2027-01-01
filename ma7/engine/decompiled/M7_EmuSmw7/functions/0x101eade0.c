// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101EADE0
// address: 0x101eade0
// end: 0x101eaf07
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101EADE0(int a1, int a2)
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

v2 = *(_DWORD **)(a1 + 4); /*0x101eadec*/
if ( *((_BYTE *)v2 + a2 + 8460) != 0 ) /*0x101eadf8*/
return 0; /*0x101eadf8*/
v3 = v2[779] - 3; /*0x101eae04*/
if ( v2[779] == 3 ) /*0x101eae09*/
{
v4 = v2[109]; /*0x101eae43*/
v5 = v2[110]; /*0x101eae49*/
LOBYTE(v13) = 6; /*0x101eae4f*/
v14 = 1; /*0x101eae54*/
}
else
{
v14 = 0; /*0x101eae0e*/
if ( v3 != 2 ) /*0x101eae16*/
{
v4 = v2[145]; /*0x101eae18*/
v5 = v2[146]; /*0x101eae1e*/
LOBYTE(v13) = 8; /*0x101eae24*/
v10 = 35; /*0x101eae29*/
goto LABEL_8; /*0x101eae2e*/
}
v4 = v2[127]; /*0x101eae30*/
v5 = v2[128]; /*0x101eae36*/
LOBYTE(v13) = 7; /*0x101eae3c*/
}
v10 = 3; /*0x101eae5c*/
LABEL_8:
v6 = 0; /*0x101eae61*/
if ( v5 > 0xD ) /*0x101eae67*/
{
while ( 1 ) /*0x101eae86*/
{
v7 = sub_101E5220(a1: v5 - v6, a2: (_BYTE *)(v6 + v4), a3: v13, a4: &v12, a5: &v11); /*0x101eae86*/
if ( v7 == 0 ) /*0x101eae90*/
break; /*0x101eae90*/
v8 = v6 + v11; /*0x101eae99*/
v6 += v7; /*0x101eae9b*/
if ( v11 != 0 && v12 == v10 && v7 >= 0xB && *(_BYTE *)(v8 + v4) == (_BYTE)a2 ) /*0x101eaeb7*/
{
if ( sub_101C1780(a1, a2, a3: v14, a4: v8 + v4 + 2, a5: v7 - v11 - 3) == 0 ) /*0x101eaeef*/
*((_BYTE *)v2 + a2 + 8460) = 1; /*0x101eaef5*/
return 0; /*0x101eaef5*/
}
if ( v5 <= v6 + 13 ) /*0x101eaebe*/
return 0; /*0x101eaec9*/
}
}
return 0; /*0x101eaec5*/
}

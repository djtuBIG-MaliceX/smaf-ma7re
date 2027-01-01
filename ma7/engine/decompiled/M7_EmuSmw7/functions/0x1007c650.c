// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007C650
// address: 0x1007c650
// end: 0x1007c781
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007C650(int a1, int a2, int a3, unsigned __int8 a4, int (*a5)(), int a6)
{
int result; // eax
int v7; // esi
int v8; // edi
int v9; // eax
int v10; // eax
int v11; // [esp+8h] [ebp-10h] BYREF
int v12; // [esp+Ch] [ebp-Ch]
int v13; // [esp+10h] [ebp-8h]
int v14; // [esp+14h] [ebp-4h]

v11 = 0; /*0x1007c65e*/
v12 = 0; /*0x1007c662*/
v13 = 0; /*0x1007c666*/
v14 = 0; /*0x1007c66a*/
if ( a1 == 1 ) /*0x1007c66e*/
{
v12 = 5; /*0x1007c68b*/
v7 = 0; /*0x1007c693*/
}
else
{
if ( a1 != 13 ) /*0x1007c673*/
return -2; /*0x1007c67f*/
v12 = 0; /*0x1007c680*/
v7 = 1; /*0x1007c684*/
}
v8 = 1; /*0x1007c696*/
if ( ((1 << a1) & dword_1076F3C0) == 0 ) /*0x1007c6a5*/
return -1; /*0x1007c6a5*/
if ( a4 > 3u ) /*0x1007c6b7*/
return -2; /*0x1007c6c4*/
if ( a4 < 2u && byte_1076F3E1[40 * v7] != 0 ) /*0x1007c6d3*/
return -1; /*0x1007c6b0*/
v13 = a2; /*0x1007c6e5*/
v14 = a3; /*0x1007c6e9*/
if ( a4 != 0 ) /*0x1007c6ed*/
{
if ( a4 != 1 ) /*0x1007c6f0*/
{
v9 = dword_10363A18[2 * v7]; /*0x1007c6f3*/
v11 = a4 != 2; /*0x1007c6fa*/
v8 = 0; /*0x1007c700*/
goto LABEL_18; /*0x1007c702*/
}
v11 = 0; /*0x1007c70c*/
}
else
{
v11 = 2; /*0x1007c712*/
}
v9 = dword_10363A1C[2 * v7]; /*0x1007c71a*/
LABEL_18:
result = sub_10095D00(a1: v9, a2: (int)&v11); /*0x1007c721*/
if ( result >= 0 ) /*0x1007c731*/
{
if ( v8 == 1 ) /*0x1007c736*/
{
v10 = 10 * v7; /*0x1007c743*/
dword_1076F3CC[v10] = a2; /*0x1007c746*/
dword_1076F3D0[v10] = a3; /*0x1007c750*/
*(int (**)())((char *)&off_1076F3C8 + v10 * 4) = a5; /*0x1007c75a*/
dword_1076F3D4[v10] = a4; /*0x1007c760*/
dword_1076F3D8[v10] = a6; /*0x1007c766*/
}
byte_1076F3E0[40 * v7 + v8] = 1; /*0x1007c771*/
return v8; /*0x1007c76f*/
}
return result; /*0x1007c675*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007D080
// address: 0x1007d080
// end: 0x1007d14d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1007D080(int a1, int a2, __int16 a3)
{
int result; // eax
int v4; // eax
int v5; // esi
_DWORD v6[6]; // [esp+0h] [ebp-1Ch] BYREF
void *v7; // [esp+18h] [ebp-4h]

if ( a1 == 1 ) /*0x1007d08f*/
{
v4 = 0; /*0x1007d0a3*/
}
else
{
if ( a1 != 13 ) /*0x1007d094*/
return -2; /*0x1007d09e*/
v4 = 1; /*0x1007d09f*/
}
if ( a2 != 1 ) /*0x1007d0aa*/
return -2; /*0x1007d0ac*/
v5 = 40 * v4; /*0x1007d0b9*/
if ( byte_1076F3E1[40 * v4] != 1 ) /*0x1007d0c3*/
return -1; /*0x1007d0c6*/
v6[2] = dword_1076F3CC[10 * v4]; /*0x1007d0db*/
v6[3] = dword_1076F3D0[10 * v4]; /*0x1007d0e5*/
v6[4] = sub_1007CF30; /*0x1007d0f3*/
v6[1] = a1 != 1 ? 0 : 5;
v6[0] = a3 & 0xFFF0; /*0x1007d105*/
v6[5] = 0; /*0x1007d109*/
if ( v4 == 1 ) /*0x1007d111*/
v7 = &unk_1076F40C; /*0x1007d113*/
else
v7 = (void *)dword_1076F3D8[10 * v4]; /*0x1007d123*/
result = sub_10095D90(a1: dword_10363A1C[2 * v4], a2: (int)v6); /*0x1007d134*/
if ( result >= 0 ) /*0x1007d13e*/
byte_1076F3E1[v5] = 2; /*0x1007d140*/
return result; /*0x1007d09b*/
}

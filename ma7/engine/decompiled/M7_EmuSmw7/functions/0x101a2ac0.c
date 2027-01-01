// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A2AC0
// address: 0x101a2ac0
// end: 0x101a2cc2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A2AC0(_BYTE *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // edx
unsigned __int16 v5; // cx
int v6; // ebx
int v7; // ecx
int v8; // edx
int v9; // ecx

if ( a2 <= 8 ) /*0x101a2ac8*/
return -3; /*0x101a2ad0*/
dword_10A1AA84 = (int)a1; /*0x101a2ad6*/
dword_10A1AA80 = a2; /*0x101a2adb*/
dword_10A1AA88 = 0; /*0x101a2ae9*/
dword_10A1AA8C = 0; /*0x101a2aef*/
dword_10A1AA90 = 0; /*0x101a2af5*/
dword_10A1AA94 = 0; /*0x101a2afb*/
dword_10A1AA98 = 0; /*0x101a2b01*/
dword_10A1AA9C = 0; /*0x101a2b07*/
dword_10A1AAA0 = 0; /*0x101a2b0d*/
dword_10A1AAA4 = 0; /*0x101a2b13*/
dword_10A1AAA8 = a3[1]; /*0x101a2b1c*/
v4 = (unsigned __int8)a1[2]; /*0x101a2b22*/
HIBYTE(v5) = *a1; /*0x101a2b28*/
v6 = (unsigned __int8)a1[6]; /*0x101a2b2a*/
dword_10A1AA78 = (int)&dword_10A1AA80; /*0x101a2b2e*/
LOBYTE(v5) = a1[1]; /*0x101a2b38*/
v7 = (unsigned __int8)a1[3] | ((v4 | (v5 << 8)) << 8); /*0x101a2b47*/
v8 = (unsigned __int8)a1[5]; /*0x101a2b49*/
BYTE1(v8) = a1[4]; /*0x101a2b4d*/
if ( ((unsigned __int8)a1[7] | ((v6 | (v8 << 8)) << 8)) == 0x66747970 ) /*0x101a2b64*/
{
dword_10A1AAAC = 0; /*0x101a2b6a*/
dword_10A1AAB0 = 0; /*0x101a2b70*/
dword_10A1AAB4 = 0; /*0x101a2b76*/
dword_10A1AAB8 = 0; /*0x101a2b7c*/
dword_10A1AABC = 0; /*0x101a2b82*/
dword_10A1AAC0 = 0; /*0x101a2b88*/
dword_10A1AAC4 = 0; /*0x101a2b8e*/
dword_10A1AAC8 = 0; /*0x101a2b94*/
dword_10A1AACC = 0; /*0x101a2b9a*/
dword_10A1AAD0 = 0; /*0x101a2ba0*/
dword_10A1AAD4 = 0; /*0x101a2ba6*/
dword_10A1AAD8 = 0; /*0x101a2bac*/
dword_10A1AADC = 0; /*0x101a2bb2*/
dword_10A1AAE0 = 0; /*0x101a2bb8*/
dword_10A1AAE4 = 0; /*0x101a2bbe*/
dword_10A1AA84 = (int)&a1[v7]; /*0x101a2bc4*/
dword_10A1AA80 = a2 - v7; /*0x101a2bc9*/
result = sub_101A2040(); /*0x101a2bcf*/
}
else
{
if ( (v7 & 0xFFF00000) != 0xFFF00000 ) /*0x101a2be4*/
{
if ( (v7 & 0xFFFFFF00) == 0x49443300 ) /*0x101a2bf4*/
{
v9 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x101a2c25*/
dword_10A1AA84 = (int)&a1[v9]; /*0x101a2c2c*/
dword_10A1AA80 = a2 - v9; /*0x101a2c31*/
dword_10A1AA88 = v9; /*0x101a2c37*/
}
else if ( v7 == 1094994246 ) /*0x101a2c45*/
{
return -4; /*0x101a2c45*/
}
}
result = sub_101A23B0(); /*0x101a2c47*/
}
if ( result != 0 ) /*0x101a2c4e*/
return result; /*0x101a2c4e*/
if ( (unsigned int)dword_10A1AA90 <= 0xBB80 /*0x101a2c72*/
&& (unsigned int)dword_10A1AA94 <= 0x17700
&& (unsigned int)dword_10A1AA98 <= 0x7A120 )
{
a3[2] = dword_10A1AA88; /*0x101a2c7a*/
a3[3] = dword_10A1AA8C; /*0x101a2c83*/
a3[4] = dword_10A1AA90; /*0x101a2c8c*/
a3[5] = dword_10A1AA94; /*0x101a2c95*/
a3[6] = dword_10A1AA98; /*0x101a2c9e*/
a3[7] = dword_10A1AA9C; /*0x101a2ca7*/
a3[8] = dword_10A1AAA0; /*0x101a2cb1*/
return result; /*0x101a2cb7*/
}
return -4; /*0x101a2acf*/
}

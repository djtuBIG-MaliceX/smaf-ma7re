// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D41E0
// address: 0x100d41e0
// end: 0x100d43e2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D41E0(_BYTE *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // edx
unsigned __int16 v5; // cx
int v6; // ebx
int v7; // ecx
int v8; // edx
int v9; // ecx

if ( a2 <= 8 ) /*0x100d41e8*/
return -3; /*0x100d41f0*/
dword_1099A5B4 = (int)a1; /*0x100d41f6*/
dword_1099A5B0 = a2; /*0x100d41fb*/
dword_1099A5B8 = 0; /*0x100d4209*/
dword_1099A5BC = 0; /*0x100d420f*/
dword_1099A5C0 = 0; /*0x100d4215*/
dword_1099A5C4 = 0; /*0x100d421b*/
dword_1099A5C8 = 0; /*0x100d4221*/
dword_1099A5CC = 0; /*0x100d4227*/
dword_1099A5D0 = 0; /*0x100d422d*/
dword_1099A5D4 = 0; /*0x100d4233*/
dword_1099A5D8 = a3[1]; /*0x100d423c*/
v4 = (unsigned __int8)a1[2]; /*0x100d4242*/
HIBYTE(v5) = *a1; /*0x100d4248*/
v6 = (unsigned __int8)a1[6]; /*0x100d424a*/
dword_1099A5A8 = (int)&dword_1099A5B0; /*0x100d424e*/
LOBYTE(v5) = a1[1]; /*0x100d4258*/
v7 = (unsigned __int8)a1[3] | ((v4 | (v5 << 8)) << 8); /*0x100d4267*/
v8 = (unsigned __int8)a1[5]; /*0x100d4269*/
BYTE1(v8) = a1[4]; /*0x100d426d*/
if ( ((unsigned __int8)a1[7] | ((v6 | (v8 << 8)) << 8)) == 0x66747970 ) /*0x100d4284*/
{
dword_1099A5DC = 0; /*0x100d428a*/
dword_1099A5E0 = 0; /*0x100d4290*/
dword_1099A5E4 = 0; /*0x100d4296*/
dword_1099A5E8 = 0; /*0x100d429c*/
dword_1099A5EC = 0; /*0x100d42a2*/
dword_1099A5F0 = 0; /*0x100d42a8*/
dword_1099A5F4 = 0; /*0x100d42ae*/
dword_1099A5F8 = 0; /*0x100d42b4*/
dword_1099A5FC = 0; /*0x100d42ba*/
dword_1099A600 = 0; /*0x100d42c0*/
dword_1099A604 = 0; /*0x100d42c6*/
dword_1099A608 = 0; /*0x100d42cc*/
dword_1099A60C = 0; /*0x100d42d2*/
dword_1099A610 = 0; /*0x100d42d8*/
dword_1099A614 = 0; /*0x100d42de*/
dword_1099A5B4 = (int)&a1[v7]; /*0x100d42e4*/
dword_1099A5B0 = a2 - v7; /*0x100d42e9*/
result = sub_100D3760(); /*0x100d42ef*/
}
else
{
if ( (v7 & 0xFFF00000) != 0xFFF00000 ) /*0x100d4304*/
{
if ( (v7 & 0xFFFFFF00) == 0x49443300 ) /*0x100d4314*/
{
v9 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x100d4345*/
dword_1099A5B4 = (int)&a1[v9]; /*0x100d434c*/
dword_1099A5B0 = a2 - v9; /*0x100d4351*/
dword_1099A5B8 = v9; /*0x100d4357*/
}
else if ( v7 == 1094994246 ) /*0x100d4365*/
{
return -4; /*0x100d4365*/
}
}
result = sub_100D3AD0(); /*0x100d4367*/
}
if ( result != 0 ) /*0x100d436e*/
return result; /*0x100d436e*/
if ( (unsigned int)dword_1099A5C0 <= 0xBB80 /*0x100d4392*/
&& (unsigned int)dword_1099A5C4 <= 0x17700
&& (unsigned int)dword_1099A5C8 <= 0x7A120 )
{
a3[2] = dword_1099A5B8; /*0x100d439a*/
a3[3] = dword_1099A5BC; /*0x100d43a3*/
a3[4] = dword_1099A5C0; /*0x100d43ac*/
a3[5] = dword_1099A5C4; /*0x100d43b5*/
a3[6] = dword_1099A5C8; /*0x100d43be*/
a3[7] = dword_1099A5CC; /*0x100d43c7*/
a3[8] = dword_1099A5D0; /*0x100d43d1*/
return result; /*0x100d43d7*/
}
return -4; /*0x100d41ef*/
}

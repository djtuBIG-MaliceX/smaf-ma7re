// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006D5A0
// address: 0x1006d5a0
// end: 0x1006d750
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006D5A0(_BYTE *a1, unsigned int a2, _DWORD *a3, unsigned int a4, unsigned int *a5, unsigned int *a6)
{
unsigned __int16 v6; // ax
int v7; // ebx
int v8; // ebp

if ( a2 <= 8 || a2 < a3[2] || a2 < a3[3] || a4 > a3[8] || a3[5] == 0 ) /*0x1006d5d9*/
return -2; /*0x1006d749*/
dword_1095A34C = (int)a1; /*0x1006d5e3*/
dword_1095A348 = a2; /*0x1006d5e9*/
dword_1095A350 = a3[2]; /*0x1006d5f2*/
dword_1095A354 = a3[3]; /*0x1006d5fa*/
dword_1095A358 = a3[4]; /*0x1006d602*/
dword_1095A35C = a3[5]; /*0x1006d60a*/
dword_1095A360 = a3[6]; /*0x1006d612*/
dword_1095A364 = a3[7]; /*0x1006d61a*/
dword_1095A368 = a3[8]; /*0x1006d622*/
dword_1095A36C = 0; /*0x1006d627*/
dword_1095A370 = a3[1]; /*0x1006d630*/
HIBYTE(v6) = *a1; /*0x1006d637*/
v7 = (unsigned __int8)a1[2]; /*0x1006d63a*/
dword_1095A340 = (int)&dword_1095A348; /*0x1006d63f*/
LOBYTE(v6) = a1[1]; /*0x1006d649*/
v8 = (unsigned __int8)a1[3] | ((v7 | (v6 << 8)) << 8); /*0x1006d65e*/
HIBYTE(v6) = a1[4]; /*0x1006d662*/
LOBYTE(v6) = a1[5]; /*0x1006d665*/
if ( ((unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v6 << 8)) << 8)) == 0x66747970 ) /*0x1006d67b*/
{
dword_1095A34C = (int)&a1[v8]; /*0x1006d68d*/
dword_1095A374 = 0; /*0x1006d69b*/
dword_1095A378 = 0; /*0x1006d6a1*/
dword_1095A37C = 0; /*0x1006d6a7*/
dword_1095A380 = 0; /*0x1006d6ad*/
dword_1095A384 = 0; /*0x1006d6b3*/
dword_1095A388 = 0; /*0x1006d6b9*/
dword_1095A38C = 0; /*0x1006d6bf*/
dword_1095A390 = 0; /*0x1006d6c5*/
dword_1095A394 = 0; /*0x1006d6cb*/
dword_1095A398 = 0; /*0x1006d6d1*/
dword_1095A39C = 0; /*0x1006d6d7*/
dword_1095A3A0 = 0; /*0x1006d6dd*/
dword_1095A3A4 = 0; /*0x1006d6e3*/
dword_1095A3A8 = 0; /*0x1006d6e9*/
dword_1095A3AC = 0; /*0x1006d6ef*/
dword_1095A348 = a2 - v8; /*0x1006d6f5*/
return sub_1006D0A0(a1: a4, a2: a5, a3: a6); /*0x1006d6fb*/
}
else if ( v8 == 1094994246 ) /*0x1006d70e*/
{
return -4; /*0x1006d713*/
}
else
{
dword_1095A34C = (int)&a1[a3[2]]; /*0x1006d723*/
dword_1095A348 = a3[3]; /*0x1006d735*/
return sub_1006D270(a1: a4, a2: a5, a3: a6); /*0x1006d73b*/
}
}

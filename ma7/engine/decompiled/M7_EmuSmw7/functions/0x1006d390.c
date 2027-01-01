// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006D390
// address: 0x1006d390
// end: 0x1006d592
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006D390(_BYTE *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // edx
unsigned __int16 v5; // cx
int v6; // ebx
int v7; // ecx
int v8; // edx
int v9; // ecx

if ( a2 <= 8 ) /*0x1006d398*/
return -3; /*0x1006d3a0*/
dword_1095A34C = (int)a1; /*0x1006d3a6*/
dword_1095A348 = a2; /*0x1006d3ab*/
dword_1095A350 = 0; /*0x1006d3b9*/
dword_1095A354 = 0; /*0x1006d3bf*/
dword_1095A358 = 0; /*0x1006d3c5*/
dword_1095A35C = 0; /*0x1006d3cb*/
dword_1095A360 = 0; /*0x1006d3d1*/
dword_1095A364 = 0; /*0x1006d3d7*/
dword_1095A368 = 0; /*0x1006d3dd*/
dword_1095A36C = 0; /*0x1006d3e3*/
dword_1095A370 = a3[1]; /*0x1006d3ec*/
v4 = (unsigned __int8)a1[2]; /*0x1006d3f2*/
HIBYTE(v5) = *a1; /*0x1006d3f8*/
v6 = (unsigned __int8)a1[6]; /*0x1006d3fa*/
dword_1095A340 = (int)&dword_1095A348; /*0x1006d3fe*/
LOBYTE(v5) = a1[1]; /*0x1006d408*/
v7 = (unsigned __int8)a1[3] | ((v4 | (v5 << 8)) << 8); /*0x1006d417*/
v8 = (unsigned __int8)a1[5]; /*0x1006d419*/
BYTE1(v8) = a1[4]; /*0x1006d41d*/
if ( ((unsigned __int8)a1[7] | ((v6 | (v8 << 8)) << 8)) == 0x66747970 ) /*0x1006d434*/
{
dword_1095A374 = 0; /*0x1006d43a*/
dword_1095A378 = 0; /*0x1006d440*/
dword_1095A37C = 0; /*0x1006d446*/
dword_1095A380 = 0; /*0x1006d44c*/
dword_1095A384 = 0; /*0x1006d452*/
dword_1095A388 = 0; /*0x1006d458*/
dword_1095A38C = 0; /*0x1006d45e*/
dword_1095A390 = 0; /*0x1006d464*/
dword_1095A394 = 0; /*0x1006d46a*/
dword_1095A398 = 0; /*0x1006d470*/
dword_1095A39C = 0; /*0x1006d476*/
dword_1095A3A0 = 0; /*0x1006d47c*/
dword_1095A3A4 = 0; /*0x1006d482*/
dword_1095A3A8 = 0; /*0x1006d488*/
dword_1095A3AC = 0; /*0x1006d48e*/
dword_1095A34C = (int)&a1[v7]; /*0x1006d494*/
dword_1095A348 = a2 - v7; /*0x1006d499*/
result = sub_1006C910(); /*0x1006d49f*/
}
else
{
if ( (v7 & 0xFFF00000) != 0xFFF00000 ) /*0x1006d4b4*/
{
if ( (v7 & 0xFFFFFF00) == 0x49443300 ) /*0x1006d4c4*/
{
v9 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x1006d4f5*/
dword_1095A34C = (int)&a1[v9]; /*0x1006d4fc*/
dword_1095A348 = a2 - v9; /*0x1006d501*/
dword_1095A350 = v9; /*0x1006d507*/
}
else if ( v7 == 1094994246 ) /*0x1006d515*/
{
return -4; /*0x1006d515*/
}
}
result = sub_1006CC80(); /*0x1006d517*/
}
if ( result != 0 ) /*0x1006d51e*/
return result; /*0x1006d51e*/
if ( (unsigned int)dword_1095A358 <= 0xBB80 /*0x1006d542*/
&& (unsigned int)dword_1095A35C <= 0x17700
&& (unsigned int)dword_1095A360 <= 0x7A120 )
{
a3[2] = dword_1095A350; /*0x1006d54a*/
a3[3] = dword_1095A354; /*0x1006d553*/
a3[4] = dword_1095A358; /*0x1006d55c*/
a3[5] = dword_1095A35C; /*0x1006d565*/
a3[6] = dword_1095A360; /*0x1006d56e*/
a3[7] = dword_1095A364; /*0x1006d577*/
a3[8] = dword_1095A368; /*0x1006d581*/
return result; /*0x1006d587*/
}
return -4; /*0x1006d39f*/
}

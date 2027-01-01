// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10213320
// address: 0x10213320
// end: 0x10213522
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10213320(_BYTE *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // edx
unsigned __int16 v5; // cx
int v6; // ebx
int v7; // ecx
int v8; // edx
int v9; // ecx

if ( a2 <= 8 ) /*0x10213328*/
return -3; /*0x10213330*/
dword_10A753A4 = (int)a1; /*0x10213336*/
dword_10A753A0 = a2; /*0x1021333b*/
dword_10A753A8 = 0; /*0x10213349*/
dword_10A753AC = 0; /*0x1021334f*/
dword_10A753B0 = 0; /*0x10213355*/
dword_10A753B4 = 0; /*0x1021335b*/
dword_10A753B8 = 0; /*0x10213361*/
dword_10A753BC = 0; /*0x10213367*/
dword_10A753C0 = 0; /*0x1021336d*/
dword_10A753C4 = 0; /*0x10213373*/
dword_10A753C8 = a3[1]; /*0x1021337c*/
v4 = (unsigned __int8)a1[2]; /*0x10213382*/
HIBYTE(v5) = *a1; /*0x10213388*/
v6 = (unsigned __int8)a1[6]; /*0x1021338a*/
dword_10A75398 = (int)&dword_10A753A0; /*0x1021338e*/
LOBYTE(v5) = a1[1]; /*0x10213398*/
v7 = (unsigned __int8)a1[3] | ((v4 | (v5 << 8)) << 8); /*0x102133a7*/
v8 = (unsigned __int8)a1[5]; /*0x102133a9*/
BYTE1(v8) = a1[4]; /*0x102133ad*/
if ( ((unsigned __int8)a1[7] | ((v6 | (v8 << 8)) << 8)) == 0x66747970 ) /*0x102133c4*/
{
dword_10A753CC = 0; /*0x102133ca*/
dword_10A753D0 = 0; /*0x102133d0*/
dword_10A753D4 = 0; /*0x102133d6*/
dword_10A753D8 = 0; /*0x102133dc*/
dword_10A753DC = 0; /*0x102133e2*/
dword_10A753E0 = 0; /*0x102133e8*/
dword_10A753E4 = 0; /*0x102133ee*/
dword_10A753E8 = 0; /*0x102133f4*/
dword_10A753EC = 0; /*0x102133fa*/
dword_10A753F0 = 0; /*0x10213400*/
dword_10A753F4 = 0; /*0x10213406*/
dword_10A753F8 = 0; /*0x1021340c*/
dword_10A753FC = 0; /*0x10213412*/
dword_10A75400 = 0; /*0x10213418*/
dword_10A75404 = 0; /*0x1021341e*/
dword_10A753A4 = (int)&a1[v7]; /*0x10213424*/
dword_10A753A0 = a2 - v7; /*0x10213429*/
result = sub_102128A0(); /*0x1021342f*/
}
else
{
if ( (v7 & 0xFFF00000) != 0xFFF00000 ) /*0x10213444*/
{
if ( (v7 & 0xFFFFFF00) == 0x49443300 ) /*0x10213454*/
{
v9 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x10213485*/
dword_10A753A4 = (int)&a1[v9]; /*0x1021348c*/
dword_10A753A0 = a2 - v9; /*0x10213491*/
dword_10A753A8 = v9; /*0x10213497*/
}
else if ( v7 == 1094994246 ) /*0x102134a5*/
{
return -4; /*0x102134a5*/
}
}
result = sub_10212C10(); /*0x102134a7*/
}
if ( result != 0 ) /*0x102134ae*/
return result; /*0x102134ae*/
if ( (unsigned int)dword_10A753B0 <= 0xBB80 /*0x102134d2*/
&& (unsigned int)dword_10A753B4 <= 0x17700
&& (unsigned int)dword_10A753B8 <= 0x7A120 )
{
a3[2] = dword_10A753A8; /*0x102134da*/
a3[3] = dword_10A753AC; /*0x102134e3*/
a3[4] = dword_10A753B0; /*0x102134ec*/
a3[5] = dword_10A753B4; /*0x102134f5*/
a3[6] = dword_10A753B8; /*0x102134fe*/
a3[7] = dword_10A753BC; /*0x10213507*/
a3[8] = dword_10A753C0; /*0x10213511*/
return result; /*0x10213517*/
}
return -4; /*0x1021332f*/
}

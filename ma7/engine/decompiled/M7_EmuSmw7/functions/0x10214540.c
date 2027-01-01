// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10214540
// address: 0x10214540
// end: 0x102145fe
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10214540(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

result = sub_10214160(a1: a2, a2: a3, a3: (int)a1); /*0x10214555*/
if ( result != 0 ) /*0x1021455c*/
{
BYTE2(v4) = 0; /*0x10214565*/
BYTE1(v4) = a1[1]; /*0x10214567*/
LOBYTE(v4) = a1[2]; /*0x1021456d*/
if ( ((*a1 << 16) | v4 & 0xFFFFFF) == 0x494433 ) /*0x1021457e*/
{
v5 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x102145af*/
if ( v5 <= a2 ) /*0x102145b4*/
{
HIWORD(v6) = 0; /*0x102145bf*/
BYTE1(v6) = a1[3]; /*0x102145c1*/
LOBYTE(v6) = a1[4]; /*0x102145c4*/
if ( (unsigned __int16)v6 == 512 ) /*0x102145cd*/
{
return sub_10214420((int)a1, a2: a3, a3: v5); /*0x102145f2*/
}
else if ( v6 == 768 ) /*0x102145d5*/
{
return sub_102142C0((int)a1, a2: a3, a3: v5); /*0x102145e3*/
}
else
{
return -6; /*0x102145d9*/
}
}
else
{
return -3; /*0x102145b8*/
}
}
}
return result; /*0x102145b6*/
}

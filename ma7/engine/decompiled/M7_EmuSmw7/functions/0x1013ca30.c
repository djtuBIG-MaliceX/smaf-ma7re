// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1013CA30
// address: 0x1013ca30
// end: 0x1013caee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1013CA30(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

result = sub_1013C650(a1: a2, a2: a3, a3: (int)a1); /*0x1013ca45*/
if ( result != 0 ) /*0x1013ca4c*/
{
BYTE2(v4) = 0; /*0x1013ca55*/
BYTE1(v4) = a1[1]; /*0x1013ca57*/
LOBYTE(v4) = a1[2]; /*0x1013ca5d*/
if ( ((*a1 << 16) | v4 & 0xFFFFFF) == 0x494433 ) /*0x1013ca6e*/
{
v5 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x1013ca9f*/
if ( v5 <= a2 ) /*0x1013caa4*/
{
HIWORD(v6) = 0; /*0x1013caaf*/
BYTE1(v6) = a1[3]; /*0x1013cab1*/
LOBYTE(v6) = a1[4]; /*0x1013cab4*/
if ( (unsigned __int16)v6 == 512 ) /*0x1013cabd*/
{
return sub_1013C910((int)a1, a2: a3, a3: v5); /*0x1013cae2*/
}
else if ( v6 == 768 ) /*0x1013cac5*/
{
return sub_1013C7B0((int)a1, a2: a3, a3: v5); /*0x1013cad3*/
}
else
{
return -6; /*0x1013cac9*/
}
}
else
{
return -3; /*0x1013caa8*/
}
}
}
return result; /*0x1013caa6*/
}

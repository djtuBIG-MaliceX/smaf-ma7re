// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A3CD0
// address: 0x101a3cd0
// end: 0x101a3d8e
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A3CD0(unsigned __int8 *a1, unsigned int a2, _DWORD *a3)
{
int result; // eax
int v4; // ecx
unsigned int v5; // eax
int v6; // ecx

result = sub_101A38F0(a1: a2, a2: a3, a3: (int)a1); /*0x101a3ce5*/
if ( result != 0 ) /*0x101a3cec*/
{
BYTE2(v4) = 0; /*0x101a3cf5*/
BYTE1(v4) = a1[1]; /*0x101a3cf7*/
LOBYTE(v4) = a1[2]; /*0x101a3cfd*/
if ( ((*a1 << 16) | v4 & 0xFFFFFF) == 0x494433 ) /*0x101a3d0e*/
{
v5 = (a1[9] & 0x7F | ((a1[8] & 0x7F | ((a1[7] & 0x7F | ((a1[6] & 0x7F) << 7)) << 7)) << 7)) + 10; /*0x101a3d3f*/
if ( v5 <= a2 ) /*0x101a3d44*/
{
HIWORD(v6) = 0; /*0x101a3d4f*/
BYTE1(v6) = a1[3]; /*0x101a3d51*/
LOBYTE(v6) = a1[4]; /*0x101a3d54*/
if ( (unsigned __int16)v6 == 512 ) /*0x101a3d5d*/
{
return sub_101A3BB0((int)a1, a2: a3, a3: v5); /*0x101a3d82*/
}
else if ( v6 == 768 ) /*0x101a3d65*/
{
return sub_101A3A50((int)a1, a2: a3, a3: v5); /*0x101a3d73*/
}
else
{
return -6; /*0x101a3d69*/
}
}
else
{
return -3; /*0x101a3d48*/
}
}
}
return result; /*0x101a3d46*/
}

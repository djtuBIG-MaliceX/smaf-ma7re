// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFD70
// address: 0x101cfd70
// end: 0x101cfded
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFD70(char a1)
{
int result; // eax
unsigned int v2; // esi
int v3; // edi

result = sub_10005CC0(); /*0x101cfd76*/
if ( result == -101 ) /*0x101cfd81*/
{
v2 = a1 & 0xF; /*0x101cfd83*/
if ( v2 <= 1 ) /*0x101cfd89*/
{
sub_101B2590(a1: dword_10A50240, a2: v2); /*0x101cfd9a*/
v3 = sub_101B1F80(a1: dword_10A50240, a2: v2, a3: 4, a4: nullptr); /*0x101cfdbc*/
result = sub_101B1F10(a1: dword_10A50240, a2: v2); /*0x101cfdbe*/
if ( result >= 0 ) /*0x101cfdc8*/
{
if ( dword_10A50244 != 0 ) /*0x101cfdd2*/
*(_DWORD *)dword_10A50244 = v3; /*0x101cfdd4*/
dword_10A50248 = (int)sub_100E40C0; /*0x101cfdd6*/
dword_10A50244 = 0; /*0x101cfde0*/
}
}
else
{
return -1; /*0x101cfd8b*/
}
}
return result; /*0x101cfd8e*/
}

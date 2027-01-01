// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFE80
// address: 0x101cfe80
// end: 0x101cff1a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFE80(char a1, unsigned int a2)
{
int v2; // edi
int result; // eax
unsigned int v4; // esi
unsigned int v5; // eax
int v6; // edi

v2 = a2; /*0x101cfe86*/
result = sub_10005D00(); /*0x101cfe8c*/
if ( result == -101 ) /*0x101cfe97*/
{
v4 = a1 & 0xF; /*0x101cfe99*/
if ( v4 <= 1 ) /*0x101cfe9f*/
{
v5 = sub_101B1F80(a1: dword_10A50240, a2: v4, a3: 5, a4: nullptr); /*0x101cfeb4*/
if ( v5 <= a2 ) /*0x101cfebe*/
v2 = v5 - 1; /*0x101cfec0*/
v6 = sub_101B24C0(a1: dword_10A50240, a2: v4, a3: v2); /*0x101cfed5*/
if ( v6 == 0 ) /*0x101cfedc*/
{
if ( dword_10A50244 != 0 ) /*0x101cfee5*/
*(_DWORD *)dword_10A50244 = sub_101B1F80(a1: dword_10A50240, a2: v4, a3: 4, a4: nullptr); /*0x101cff01*/
if ( dword_10A50248 != nullptr ) /*0x101cff0a*/
dword_10A50248(a1: 0, a2: 0); /*0x101cff10*/
}
return v6; /*0x101cff15*/
}
else
{
return -1; /*0x101cfea2*/
}
}
return result; /*0x101cfea1*/
}

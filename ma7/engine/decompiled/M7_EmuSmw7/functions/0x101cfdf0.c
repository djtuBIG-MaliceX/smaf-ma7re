// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101CFDF0
// address: 0x101cfdf0
// end: 0x101cfe7c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101CFDF0(char a1, int a2, unsigned int a3)
{
int v3; // edi
int result; // eax
unsigned int v5; // esi
int v6; // ebx
unsigned int v7; // eax

v3 = a3; /*0x101cfdfa*/
result = sub_10005CE0(); /*0x101cfe01*/
if ( result == -101 ) /*0x101cfe0c*/
{
v5 = a1 & 0xF; /*0x101cfe0e*/
if ( v5 <= 1 ) /*0x101cfe14*/
{
v6 = sub_101B2460(a1: dword_10A50240, a2: v5); /*0x101cfe2c*/
if ( v6 == 0 ) /*0x101cfe33*/
{
v7 = sub_101B1F80(a1: dword_10A50240, a2: v5, a3: 5, a4: nullptr); /*0x101cfe41*/
if ( v7 <= a3 ) /*0x101cfe4b*/
v3 = v7 - 1; /*0x101cfe4d*/
sub_101B24C0(a1: dword_10A50240, a2: v5, a3: v3); /*0x101cfe5c*/
if ( dword_10A50248 != nullptr ) /*0x101cfe6b*/
dword_10A50248(a1: 0, a2: 0); /*0x101cfe71*/
}
return v6; /*0x101cfe76*/
}
else
{
return -1; /*0x101cfe17*/
}
}
return result; /*0x101cfe16*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101683D0
// address: 0x101683d0
// end: 0x1016845c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101683D0(char a1, int a2, unsigned int a3)
{
int v3; // edi
int result; // eax
unsigned int v5; // esi
int v6; // ebx
unsigned int v7; // eax

v3 = a3; /*0x101683da*/
result = sub_10005CE0(); /*0x101683e1*/
if ( result == -101 ) /*0x101683ec*/
{
v5 = a1 & 0xF; /*0x101683ee*/
if ( v5 <= 1 ) /*0x101683f4*/
{
v6 = sub_1014B3E0(a1: dword_109F5E48, a2: v5); /*0x1016840c*/
if ( v6 == 0 ) /*0x10168413*/
{
v7 = sub_1014AFE0(a1: dword_109F5E48, a2: v5, a3: 5, a4: nullptr); /*0x10168421*/
if ( v7 <= a3 ) /*0x1016842b*/
v3 = v7 - 1; /*0x1016842d*/
sub_1014B440(a1: dword_109F5E48, a2: v5, a3: v3); /*0x1016843c*/
if ( dword_109F5E50 != nullptr ) /*0x1016844b*/
dword_109F5E50(a1: 0, a2: 0); /*0x10168451*/
}
return v6; /*0x10168456*/
}
else
{
return -1; /*0x101683f7*/
}
}
return result; /*0x101683f6*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001DD0
// address: 0x10001dd0
// end: 0x10001e2c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10001DD0(int (__cdecl **this)(int, int), int a2, int a3)
{
int v4; // ebx
int v6; // esi
int v7; // ebp
int (__cdecl *v8)(int, int); // ecx

v4 = -1; /*0x10001dda*/
if ( *(this + 190) != (int (__cdecl *)(int, int))3 ) /*0x10001de0*/
return -1; /*0x10001de3*/
v6 = sub_10001130(); /*0x10001df1*/
v7 = *(_DWORD *)(a3 + 16); /*0x10001df7*/
*(_DWORD *)(a3 + 16) = v6; /*0x10001dfa*/
v8 = *(this + 173); /*0x10001dfd*/
if ( v8 != nullptr ) /*0x10001e05*/
{
v4 = v8(a1: a2, a2: a3); /*0x10001e0f*/
if ( v4 >= 0 ) /*0x10001e16*/
sub_10001180(a1: v6, a2, a3: v7); /*0x10001e1b*/
}
return v4; /*0x10001de2*/
}

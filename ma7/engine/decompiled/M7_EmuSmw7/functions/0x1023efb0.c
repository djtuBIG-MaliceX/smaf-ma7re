// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EFB0
// address: 0x1023efb0
// end: 0x1023f03c
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023EFB0(char a1, int a2, unsigned int a3)
{
int v3; // edi
int result; // eax
unsigned int v5; // esi
int v6; // ebx
unsigned int v7; // eax

v3 = a3; /*0x1023efba*/
result = sub_10005CE0(); /*0x1023efc1*/
if ( result == -101 ) /*0x1023efcc*/
{
v5 = a1 & 0xF; /*0x1023efce*/
if ( v5 <= 1 ) /*0x1023efd4*/
{
v6 = sub_10222F50(a1: dword_10A909D0, a2: v5); /*0x1023efec*/
if ( v6 == 0 ) /*0x1023eff3*/
{
v7 = sub_10222A70(a1: dword_10A909D0, a2: v5, a3: 5, a4: nullptr); /*0x1023f001*/
if ( v7 <= a3 ) /*0x1023f00b*/
v3 = v7 - 1; /*0x1023f00d*/
sub_10222FB0(a1: dword_10A909D0, a2: v5, a3: v3); /*0x1023f01c*/
if ( dword_10A909D8 != nullptr ) /*0x1023f02b*/
dword_10A909D8(a1: 0, a2: 0); /*0x1023f031*/
}
return v6; /*0x1023f036*/
}
else
{
return -1; /*0x1023efd7*/
}
}
return result; /*0x1023efd6*/
}

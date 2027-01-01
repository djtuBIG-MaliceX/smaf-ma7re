// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10101590
// address: 0x10101590
// end: 0x1010162a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10101590(char a1, unsigned int a2)
{
int v2; // edi
int result; // eax
unsigned int v4; // esi
unsigned int v5; // eax
int v6; // edi

v2 = a2; /*0x10101596*/
result = sub_10005D00(); /*0x1010159c*/
if ( result == -101 ) /*0x101015a7*/
{
v4 = a1 & 0xF; /*0x101015a9*/
if ( v4 <= 1 ) /*0x101015af*/
{
v5 = sub_100E3970(a1: dword_109B5BE0, a2: v4, a3: 5, a4: nullptr); /*0x101015c4*/
if ( v5 <= a2 ) /*0x101015ce*/
v2 = v5 - 1; /*0x101015d0*/
v6 = sub_100E3EB0(a1: dword_109B5BE0, a2: v4, a3: v2); /*0x101015e5*/
if ( v6 == 0 ) /*0x101015ec*/
{
if ( dword_109B5BE4 != 0 ) /*0x101015f5*/
*(_DWORD *)dword_109B5BE4 = sub_100E3970(a1: dword_109B5BE0, a2: v4, a3: 4, a4: nullptr); /*0x10101611*/
if ( dword_109B5BE8 != nullptr ) /*0x1010161a*/
dword_109B5BE8(a1: 0, a2: 0); /*0x10101620*/
}
return v6; /*0x10101625*/
}
else
{
return -1; /*0x101015b2*/
}
}
return result; /*0x101015b1*/
}

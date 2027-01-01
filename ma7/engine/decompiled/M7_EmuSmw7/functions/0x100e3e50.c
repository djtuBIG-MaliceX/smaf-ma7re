// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3E50
// address: 0x100e3e50
// end: 0x100e3ead
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3E50(int a1, int a2)
{
int v2; // eax
int v4; // esi

if ( a1 == 1 ) /*0x100e3e55*/
{
v2 = 0; /*0x100e3e63*/
}
else
{
if ( a1 != 13 ) /*0x100e3e5a*/
return -2; /*0x100e3e71*/
v2 = 1; /*0x100e3e5c*/
}
if ( a2 != 1 ) /*0x100e3e6a*/
return -2; /*0x100e3e6a*/
v4 = 40 * v2; /*0x100e3e76*/
if ( byte_107776B9[40 * v2] != 2 ) /*0x100e3e80*/
return -1; /*0x100e3e82*/
sub_100FD080(a1: dword_104305E4[2 * v2], a2: 52, a3: dword_107776B4[10 * v2], a4: 0); /*0x100e3e9a*/
byte_107776B9[v4] = 3; /*0x100e3ea2*/
return 0; /*0x100e3e71*/
}

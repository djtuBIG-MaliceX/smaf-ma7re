// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E3900
// address: 0x100e3900
// end: 0x100e396a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E3900(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
char v5; // cl

if ( a1 == 1 ) /*0x100e3905*/
{
v2 = 0; /*0x100e3913*/
}
else
{
if ( a1 != 13 ) /*0x100e390a*/
return -2; /*0x100e3921*/
v2 = 1; /*0x100e390c*/
}
if ( a2 != 1 ) /*0x100e391a*/
return -2; /*0x100e391a*/
v4 = 10 * v2; /*0x100e3926*/
v5 = byte_107776B9[40 * v2]; /*0x100e3929*/
if ( v5 != 2 && v5 != 3 ) /*0x100e3937*/
return -1; /*0x100e3939*/
result = sub_100FD060(a1: dword_104305E4[2 * v2]); /*0x100e394b*/
if ( result >= 0 ) /*0x100e3955*/
{
byte_107776B9[v4 * 4] = 1; /*0x100e3957*/
dword_107776B4[v4] = 0; /*0x100e395e*/
}
return result; /*0x100e3921*/
}

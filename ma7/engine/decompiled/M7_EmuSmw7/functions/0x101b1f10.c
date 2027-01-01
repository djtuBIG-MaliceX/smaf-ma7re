// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1F10
// address: 0x101b1f10
// end: 0x101b1f7a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1F10(int a1, int a2)
{
int v2; // eax
int result; // eax
int v4; // esi
char v5; // cl

if ( a1 == 1 ) /*0x101b1f15*/
{
v2 = 0; /*0x101b1f23*/
}
else
{
if ( a1 != 13 ) /*0x101b1f1a*/
return -2; /*0x101b1f31*/
v2 = 1; /*0x101b1f1c*/
}
if ( a2 != 1 ) /*0x101b1f2a*/
return -2; /*0x101b1f2a*/
v4 = 10 * v2; /*0x101b1f36*/
v5 = byte_10787C69[40 * v2]; /*0x101b1f39*/
if ( v5 != 2 && v5 != 3 ) /*0x101b1f47*/
return -1; /*0x101b1f49*/
result = sub_101CB980(a1: dword_105C9D74[2 * v2]); /*0x101b1f5b*/
if ( result >= 0 ) /*0x101b1f65*/
{
byte_10787C69[v4 * 4] = 1; /*0x101b1f67*/
dword_10787C64[v4] = 0; /*0x101b1f6e*/
}
return result; /*0x101b1f31*/
}

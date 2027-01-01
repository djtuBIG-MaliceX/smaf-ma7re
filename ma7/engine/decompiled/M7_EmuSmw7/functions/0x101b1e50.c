// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1E50
// address: 0x101b1e50
// end: 0x101b1f08
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1E50(int a1, int a2)
{
int result; // eax
int v3; // esi
int v4; // ecx

if ( a1 == 1 ) /*0x101b1e5c*/
{
v3 = 0; /*0x101b1e72*/
}
else
{
if ( a1 != 13 ) /*0x101b1e61*/
return -2; /*0x101b1e6a*/
v3 = 1; /*0x101b1e6b*/
}
if ( a2 != 0 ) /*0x101b1e7b*/
{
if ( a2 != 1 ) /*0x101b1e80*/
return -2; /*0x101b1e8a*/
if ( byte_10787C69[40 * v3] != 1 ) /*0x101b1e96*/
return -1; /*0x101b1e9a*/
}
result = sub_101CB8E0(a1: dword_105C9D70[2 * v3 + a2]); /*0x101b1eab*/
if ( result >= 0 ) /*0x101b1eb5*/
{
if ( a2 == 1 ) /*0x101b1eba*/
{
v4 = 10 * v3; /*0x101b1ebf*/
*(int (**)())((char *)&off_10787C50 + v4 * 4) = nullptr; /*0x101b1ec2*/
dword_10787C54[v4] = 0; /*0x101b1ec8*/
dword_10787C58[v4] = 0; /*0x101b1ece*/
dword_10787C5C[v4] = 0; /*0x101b1ed4*/
dword_10787C60[v4] = 0; /*0x101b1eda*/
dword_10787C6C[v4] = 2; /*0x101b1ee0*/
dword_10787C70[v4] = 0; /*0x101b1eea*/
dword_10787C74[v4] = 8000; /*0x101b1ef0*/
}
byte_10787C68[40 * v3 + a2] = 0; /*0x101b1efd*/
}
return result; /*0x101b1e63*/
}

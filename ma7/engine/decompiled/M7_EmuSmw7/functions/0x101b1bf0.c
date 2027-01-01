// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B1BF0
// address: 0x101b1bf0
// end: 0x101b1c47
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B1BF0(char a1)
{
int result; // eax
int v2; // [esp+0h] [ebp-4h] BYREF

result = -1; /*0x101b1bf7*/
v2 = 0; /*0x101b1bfd*/
if ( byte_10787C4C != -2 ) /*0x101b1c04*/
return -1; /*0x101b1c06*/
if ( a1 == 11 ) /*0x101b1c13*/
{
result = sub_101CBAA0(a1: 6, a2: 0, a3: 0, a4: (int)&v2); /*0x101b1c36*/
if ( result >= 0 ) /*0x101b1c40*/
return v2; /*0x101b1c42*/
}
else if ( a1 == 13 ) /*0x101b1c18*/
{
return sub_101CBAA0(a1: 0, a2: 0, a3: 0, a4: 0); /*0x101b1c22*/
}
return result; /*0x101b1c0a*/
}

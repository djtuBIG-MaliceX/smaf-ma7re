// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100D1B60
// address: 0x100d1b60
// end: 0x100d1ba5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100D1B60(int a1)
{
char v1; // bl
int v2; // esi
int result; // eax

v1 = a1 & 0x7C; /*0x100d1b66*/
sub_10096BD0(); /*0x100d1b69*/
LOWORD(a1) = 3314; /*0x100d1b79*/
BYTE2(a1) = v1 | 0x81; /*0x100d1b83*/
v2 = sub_10096D00((int)&a1, a2: 3u); /*0x100d1b8f*/
sub_10096BA0(); /*0x100d1b91*/
result = v2; /*0x100d1b98*/
if ( v2 >= 0 ) /*0x100d1b9a*/
byte_1099A57B = v1; /*0x100d1b9c*/
return result; /*0x100d1ba2*/
}

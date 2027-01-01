// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10210CA0
// address: 0x10210ca0
// end: 0x10210ce5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10210CA0(int a1)
{
char v1; // bl
int v2; // esi
int result; // eax

v1 = a1 & 0x7C; /*0x10210ca6*/
sub_101CC7A0(); /*0x10210ca9*/
LOWORD(a1) = 3314; /*0x10210cb9*/
BYTE2(a1) = v1 | 0x81; /*0x10210cc3*/
v2 = sub_101CC8D0((int)&a1, a2: 3u); /*0x10210ccf*/
sub_101CC770(); /*0x10210cd1*/
result = v2; /*0x10210cd8*/
if ( v2 >= 0 ) /*0x10210cda*/
byte_10A7536B = v1; /*0x10210cdc*/
return result; /*0x10210ce2*/
}

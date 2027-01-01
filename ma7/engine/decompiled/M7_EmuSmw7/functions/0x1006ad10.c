// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1006AD10
// address: 0x1006ad10
// end: 0x1006ad55
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1006AD10(int a1)
{
char v1; // bl
int v2; // esi
int result; // eax

v1 = a1 & 0x7C; /*0x1006ad16*/
sub_10024400(); /*0x1006ad19*/
LOWORD(a1) = 3314; /*0x1006ad29*/
BYTE2(a1) = v1 | 0x81; /*0x1006ad33*/
v2 = sub_10024530((int)&a1, a2: 3u); /*0x1006ad3f*/
sub_100243D0(); /*0x1006ad41*/
result = v2; /*0x1006ad48*/
if ( v2 >= 0 ) /*0x1006ad4a*/
byte_1095A313 = v1; /*0x1006ad4c*/
return result; /*0x1006ad52*/
}

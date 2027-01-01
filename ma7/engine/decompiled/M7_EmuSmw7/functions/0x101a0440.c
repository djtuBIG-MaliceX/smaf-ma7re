// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101A0440
// address: 0x101a0440
// end: 0x101a0485
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101A0440(int a1)
{
char v1; // bl
int v2; // esi
int result; // eax

v1 = a1 & 0x7C; /*0x101a0446*/
sub_10165050(); /*0x101a0449*/
LOWORD(a1) = 3314; /*0x101a0459*/
BYTE2(a1) = v1 | 0x81; /*0x101a0463*/
v2 = sub_10165180((int)&a1, a2: 3u); /*0x101a046f*/
sub_10165020(); /*0x101a0471*/
result = v2; /*0x101a0478*/
if ( v2 >= 0 ) /*0x101a047a*/
byte_10A1AA4B = v1; /*0x101a047c*/
return result; /*0x101a0482*/
}

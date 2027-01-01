// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102641D0
// address: 0x102641d0
// end: 0x1026421a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102641D0(int a1, char a2)
{
char v2; // cl
int v3; // edx
char v5; // al

v2 = a1 & 3; /*0x102641da*/
v3 = 112 * (a1 & 3) + dword_10AAC4A8; /*0x102641e2*/
if ( *(_DWORD *)(v3 + 68) == 0 ) /*0x102641e9*/
return -1; /*0x102641eb*/
v5 = a2; /*0x102641ef*/
*(_BYTE *)(v3 + 59) = a2; /*0x102641f3*/
BYTE2(a1) = v5 & 0x7C | 0x81; /*0x102641fa*/
LOBYTE(a1) = -14; /*0x10264208*/
BYTE1(a1) = v2 + 4; /*0x1026420d*/
return sub_1023B900((int)&a1, a2: 3u); /*0x102641ee*/
}

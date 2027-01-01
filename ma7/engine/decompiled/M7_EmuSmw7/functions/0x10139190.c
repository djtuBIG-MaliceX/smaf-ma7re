// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10139190
// address: 0x10139190
// end: 0x101391d5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10139190(int a1)
{
char v1; // bl
int v2; // esi
int result; // eax

v1 = a1 & 0x7C; /*0x10139196*/
sub_100FDE70(); /*0x10139199*/
LOWORD(a1) = 3314; /*0x101391a9*/
BYTE2(a1) = v1 | 0x81; /*0x101391b3*/
v2 = sub_100FDFA0((int)&a1, a2: 3u); /*0x101391bf*/
sub_100FDE40(); /*0x101391c1*/
result = v2; /*0x101391c8*/
if ( v2 >= 0 ) /*0x101391ca*/
byte_109DA7E3 = v1; /*0x101391cc*/
return result; /*0x101391d2*/
}

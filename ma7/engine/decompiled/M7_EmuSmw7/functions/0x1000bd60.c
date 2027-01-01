// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000BD60
// address: 0x1000bd60
// end: 0x1000bdc6
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1000BD60()
{
int v1; // esi

if ( byte_1079A20C == 0 ) /*0x1000bd67*/
return 0; /*0x1000bd6b*/
if ( dword_1079A204 != 11 ) /*0x1000bd74*/
{
v1 = -1; /*0x1000bdc1*/
goto LABEL_5; /*0x1000bdc4*/
}
v1 = sub_10028840(a1: dword_1079A1FC, a2: dword_1079A200); /*0x1000bd88*/
if ( v1 < 0 ) /*0x1000bd8f*/
{
LABEL_5:
if ( byte_1079A20C != 0 && dword_1079A204 == 11 ) /*0x1000bda1*/
sub_10028540(a1: dword_1079A1FC, a2: dword_1079A200); /*0x1000bdb0*/
sub_1000BA90(); /*0x1000bdb8*/
}
return v1; /*0x1000bd6b*/
}

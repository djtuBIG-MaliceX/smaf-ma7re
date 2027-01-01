// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1007E4B0
// address: 0x1007e4b0
// end: 0x1007e516
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_1007E4B0()
{
int v1; // esi

if ( byte_1095A418 == 0 ) /*0x1007e4b7*/
return 0; /*0x1007e4bb*/
if ( dword_1095A410 != 11 ) /*0x1007e4c4*/
{
v1 = -1; /*0x1007e511*/
goto LABEL_5; /*0x1007e514*/
}
v1 = sub_1009B000(a1: dword_1095A408, a2: dword_1095A40C); /*0x1007e4d8*/
if ( v1 < 0 ) /*0x1007e4df*/
{
LABEL_5:
if ( byte_1095A418 != 0 && dword_1095A410 == 11 ) /*0x1007e4f1*/
sub_1009AD00(a1: dword_1095A408, a2: dword_1095A40C); /*0x1007e500*/
sub_1007E1E0(); /*0x1007e508*/
}
return v1; /*0x1007e4bb*/
}

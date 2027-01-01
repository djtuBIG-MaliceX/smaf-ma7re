// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E5720
// address: 0x100e5720
// end: 0x100e5786
// pseudocode: provider-specific Hex-Rays C (not original source)

int sub_100E5720()
{
int v1; // esi

if ( byte_1099A680 == 0 ) /*0x100e5727*/
return 0; /*0x100e572b*/
if ( dword_1099A678 != 11 ) /*0x100e5734*/
{
v1 = -1; /*0x100e5781*/
goto LABEL_5; /*0x100e5784*/
}
v1 = sub_10102300(a1: dword_1099A670, a2: dword_1099A674); /*0x100e5748*/
if ( v1 < 0 ) /*0x100e574f*/
{
LABEL_5:
if ( byte_1099A680 != 0 && dword_1099A678 == 11 ) /*0x100e5761*/
sub_10102000(a1: dword_1099A670, a2: dword_1099A674); /*0x100e5770*/
sub_100E5450(); /*0x100e5778*/
}
return v1; /*0x100e572b*/
}

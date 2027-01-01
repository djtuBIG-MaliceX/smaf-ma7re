// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182850
// address: 0x10182850
// end: 0x1018293d
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10182850(int a1, unsigned int a2, _DWORD *a3)
{
unsigned int v3; // ecx
int result; // eax

if ( a3 != nullptr ) /*0x1018285d*/
{
*a3 = 27; /*0x10182864*/
a3[1] = 0; /*0x1018286a*/
a3[2] = a2 & 0xF; /*0x1018286d*/
a3[3] = 0; /*0x10182870*/
a3[4] = 0; /*0x10182873*/
}
v3 = a2 & 0xF0; /*0x10182878*/
if ( v3 < 0x80 || (a2 & 0x8000) != 0 || v3 != 192 && (a2 & 0x800000) != 0 ) /*0x101828ac*/
return -24; /*0x10182936*/
switch ( a2 & 0xF0 ) /*0x101828c1*/
{
case 0x80u: /*0x101828c1*/
sub_1011A9C0(a1: a3, a2); /*0x101828d7*/
result = 0; /*0x101828dc*/
break; /*0x101828df*/
case 0x90u: /*0x101828c1*/
sub_100B3510(a1: a2, a2: a3); /*0x101828cc*/
result = 0; /*0x101828d1*/
break; /*0x101828d4*/
case 0xB0u: /*0x101828c1*/
sub_10181C10(a1: a3, a2: a1, a3: a2); /*0x101828e6*/
result = 0; /*0x101828eb*/
break; /*0x101828ee*/
case 0xC0u: /*0x101828c1*/
sub_10181F60(a1: a2, a2: a3, a3: a1); /*0x101828f9*/
result = 0; /*0x10182902*/
break; /*0x10182905*/
case 0xE0u: /*0x101828c1*/
a3[2] = a2 & 0xF; /*0x1018290b*/
*a3 = 21; /*0x10182923*/
a3[1] = 0; /*0x10182929*/
a3[3] = (a2 & 0x7F00 | (a2 >> 1) & 0x3F8000) >> 8; /*0x1018292c*/
a3[4] = 0; /*0x1018292f*/
default:
result = 0; /*0x10182932*/
break; /*0x10182935*/
}
return result; /*0x101828d3*/
}

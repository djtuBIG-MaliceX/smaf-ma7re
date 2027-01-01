// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1000F4F4
// address: 0x1000f4f4
// end: 0x1000f5cb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall sub_1000F4F4(__int16 a1)
{
int v1; // edx

if ( a1 < 0 ) /*0x1000f4fe*/
v1 = 0x4000; /*0x1000f500*/
else
v1 = 0; /*0x1000f507*/
if ( (a1 & 0x4000) != 0 ) /*0x1000f50e*/
v1 |= 0xFFFF8000; /*0x1000f510*/
if ( (a1 & 0x2000) != 0 ) /*0x1000f51b*/
v1 |= 8u; /*0x1000f51d*/
if ( (a1 & 0x1000) != 0 ) /*0x1000f525*/
v1 |= 0x80u; /*0x1000f527*/
if ( (a1 & 0x800) != 0 ) /*0x1000f532*/
v1 = (__int16)v1 | 1; /*0x1000f537*/
if ( (a1 & 0x400) != 0 ) /*0x1000f53f*/
v1 = (__int16)v1 | 0x200; /*0x1000f544*/
if ( (a1 & 0x200) != 0 ) /*0x1000f54f*/
v1 = (__int16)v1 | 0x100; /*0x1000f554*/
if ( (a1 & 0x100) != 0 ) /*0x1000f55f*/
v1 = (__int16)v1 | 0x400; /*0x1000f564*/
if ( (a1 & 0x80) != 0 ) /*0x1000f56f*/
v1 = (__int16)v1 | 0x10; /*0x1000f574*/
if ( (a1 & 0x40) != 0 ) /*0x1000f579*/
v1 = (__int16)v1 | 0x20; /*0x1000f57e*/
if ( (a1 & 0x20) != 0 ) /*0x1000f583*/
v1 = (__int16)v1 | 0x1000; /*0x1000f588*/
if ( (a1 & 0x10) != 0 ) /*0x1000f590*/
v1 = (__int16)v1 | 0x2000; /*0x1000f595*/
if ( (a1 & 8) != 0 ) /*0x1000f59d*/
v1 = (__int16)v1 | 4; /*0x1000f5a2*/
if ( (a1 & 4) != 0 ) /*0x1000f5a7*/
v1 = (__int16)v1 | 0x40; /*0x1000f5ac*/
if ( (a1 & 2) != 0 ) /*0x1000f5b1*/
v1 = (__int16)v1 | 2; /*0x1000f5b6*/
if ( (a1 & 1) != 0 ) /*0x1000f5bb*/
return (__int16)v1 | 0x800; /*0x1000f5c0*/
return v1; /*0x1000f5c8*/
}

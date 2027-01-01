// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003BBE0
// address: 0x1003bbe0
// end: 0x1003bc60
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003BBE0@<eax>(_BYTE *a1@<eax>)
{
unsigned __int16 v1; // cx
unsigned int v2; // ecx
unsigned __int16 v4; // dx
unsigned __int16 v5; // dx
unsigned int v6; // eax

HIBYTE(v1) = a1[4]; /*0x1003bbe6*/
LOBYTE(v1) = a1[5]; /*0x1003bbe9*/
v2 = (unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v1 << 8)) << 8); /*0x1003bbf8*/
if ( v2 < 0xF ) /*0x1003bbfd*/
return -16; /*0x1003bbff*/
HIBYTE(v4) = a1[8]; /*0x1003bc07*/
LOBYTE(v4) = a1[9]; /*0x1003bc0f*/
if ( ((unsigned __int8)a1[11] | (((unsigned __int8)a1[10] | (v4 << 8)) << 8)) != 0x434E5449 ) /*0x1003bc26*/
return -20; /*0x1003bc28*/
HIBYTE(v5) = a1[12]; /*0x1003bc35*/
LOBYTE(v5) = a1[13]; /*0x1003bc38*/
v6 = (((unsigned __int8)a1[14] | (v5 << 8)) << 8) | (unsigned __int8)a1[15]; /*0x1003bc47*/
if ( v6 < 5 || v2 < v6 + 10 ) /*0x1003bc53*/
return -19; /*0x1003bc59*/
else
return 0; /*0x1003bc55*/
}

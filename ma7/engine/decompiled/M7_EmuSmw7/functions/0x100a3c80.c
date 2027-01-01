// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A3C80
// address: 0x100a3c80
// end: 0x100a3cde
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100A3C80@<eax>(_BYTE *a1@<eax>, unsigned int a2@<ecx>)
{
unsigned __int16 v3; // dx
unsigned __int16 v4; // dx

if ( a2 < 0xA ) /*0x100a3c83*/
return -16; /*0x100a3c85*/
HIBYTE(v3) = *a1; /*0x100a3c8d*/
LOBYTE(v3) = a1[1]; /*0x100a3c94*/
if ( ((unsigned __int8)a1[3] | (((unsigned __int8)a1[2] | (v3 << 8)) << 8)) != 0x4D4D4D44 ) /*0x100a3cab*/
return -20; /*0x100a3cad*/
HIBYTE(v4) = a1[4]; /*0x100a3cba*/
LOBYTE(v4) = a1[5]; /*0x100a3cbd*/
return a2 != ((unsigned __int8)a1[7] | (((unsigned __int8)a1[6] | (v4 << 8)) << 8)) + 8 ? 0xFFFFFFED : 0;
}

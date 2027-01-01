// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001270
// address: 0x10001270
// end: 0x100012b5
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall sub_10001270(unsigned __int8 a1, unsigned __int8 a2)
{
int v2; // eax

if ( a1 < 0x40u ) /*0x10001278*/
{
v2 = ((int)a2 >> 4) & 7; /*0x10001282*/
switch ( v2 ) /*0x10001291*/
{
case 0: /*0x10001291*/
case 1: /*0x10001291*/
break;
case 2: /*0x10001291*/
case 3: /*0x10001291*/
LOBYTE(v2) = 2; /*0x100012a1*/
break; /*0x100012a1*/
case 4: /*0x10001291*/
case 5: /*0x10001291*/
LOBYTE(v2) = 3; /*0x1000129a*/
break; /*0x1000129f*/
case 6: /*0x10001291*/
case 7: /*0x10001291*/
LOBYTE(v2) = 4; /*0x10001293*/
break; /*0x10001298*/
}
byte_10220305[32 * a1] = v2; /*0x100012a6*/
}
}

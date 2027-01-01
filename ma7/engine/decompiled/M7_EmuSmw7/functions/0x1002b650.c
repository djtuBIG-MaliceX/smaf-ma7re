// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B650
// address: 0x1002b650
// end: 0x1002b67e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1002B650@<eax>(unsigned int a1@<edi>, int a2@<esi>, _DWORD *a3)
{
unsigned int result; // eax
int v4; // edx
unsigned int v5; // ecx

result = 0; /*0x1002b650*/
v4 = 0; /*0x1002b652*/
while ( 1 ) /*0x1002b654*/
{
if ( result >= a1 ) /*0x1002b656*/
return -1; /*0x1002b674*/
v5 = *(unsigned __int8 *)(result + a2); /*0x1002b658*/
++result; /*0x1002b65c*/
if ( v5 < 0x80 ) /*0x1002b663*/
break; /*0x1002b663*/
v4 = (v4 + v5 - 128) << 7; /*0x1002b669*/
if ( result >= 4 ) /*0x1002b66f*/
return -1; /*0x1002b66f*/
}
*a3 = v5 + v4; /*0x1002b67b*/
return result; /*0x1002b674*/
}

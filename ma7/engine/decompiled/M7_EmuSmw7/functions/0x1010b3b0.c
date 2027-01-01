// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010B3B0
// address: 0x1010b3b0
// end: 0x1010b3ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010B3B0@<eax>(int result@<eax>, int a2, int a3)
{
switch ( result )
{
case 0:
case 1:
case 2:
case 3:
case 4:
return result;
case 129:
result = -1; /*0x1010b3c5*/
break; /*0x1010b3c8*/
case 130:
result = -2; /*0x1010b3c9*/
break; /*0x1010b3ce*/
case 131:
result = -3; /*0x1010b3cf*/
break; /*0x1010b3d4*/
case 132:
result = -4; /*0x1010b3d5*/
break; /*0x1010b3da*/
default:
result = a2 != 2 ? 0 : a3;
break; /*0x1010b3ec*/
}
return result; /*0x1010b3c8*/
}

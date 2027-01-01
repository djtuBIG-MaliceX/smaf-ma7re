// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10098EA0
// address: 0x10098ea0
// end: 0x10098f05
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10098EA0@<eax>(_DWORD *a1@<edi>, _DWORD *a2@<esi>)
{
int result; // eax
int v3; // ecx
int v4; // eax

if ( a2[7] == 0 ) /*0x10098ea5*/
return 0; /*0x10098f02*/
result = sub_10098C10(a1: 3, a2: 0); /*0x10098ead*/
switch ( result ) /*0x10098eba*/
{
case 0: /*0x10098eba*/
case 1: /*0x10098eba*/
if ( a1[9] != 0 ) /*0x10098ec6*/
return 0; /*0x10098ec6*/
v3 = a2[7]; /*0x10098ecb*/
a1[10] = a2[8]; /*0x10098ece*/
a1[9] = v3; /*0x10098ed1*/
a1[17] = a2[3]; /*0x10098ed7*/
a1[18] = a2[4]; /*0x10098edd*/
result = 0; /*0x10098ee0*/
break; /*0x10098ee2*/
case 2: /*0x10098eba*/
case 3: /*0x10098eba*/
case 4: /*0x10098eba*/
case 5: /*0x10098eba*/
if ( a1[11] == 0 ) /*0x10098ee8*/
{
v4 = a2[8]; /*0x10098eea*/
a1[11] = a2[7]; /*0x10098ef0*/
a1[12] = v4; /*0x10098ef3*/
a1[15] = a2[3]; /*0x10098ef9*/
a1[16] = a2[4]; /*0x10098eff*/
}
return 0; /*0x10098eff*/
default:
return result;
}
return result; /*0x10098ee2*/
}

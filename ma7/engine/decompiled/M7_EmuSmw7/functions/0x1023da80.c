// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023DA80
// address: 0x1023da80
// end: 0x1023dae5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023DA80@<eax>(_DWORD *a1@<edi>, _DWORD *a2@<esi>)
{
int result; // eax
int v3; // ecx
int v4; // eax

if ( a2[7] == 0 ) /*0x1023da85*/
return 0; /*0x1023dae2*/
result = sub_1023D7F0(a1: 3, a2: 0); /*0x1023da8d*/
switch ( result ) /*0x1023da9a*/
{
case 0: /*0x1023da9a*/
case 1: /*0x1023da9a*/
if ( a1[9] != 0 ) /*0x1023daa6*/
return 0; /*0x1023daa6*/
v3 = a2[7]; /*0x1023daab*/
a1[10] = a2[8]; /*0x1023daae*/
a1[9] = v3; /*0x1023dab1*/
a1[17] = a2[3]; /*0x1023dab7*/
a1[18] = a2[4]; /*0x1023dabd*/
result = 0; /*0x1023dac0*/
break; /*0x1023dac2*/
case 2: /*0x1023da9a*/
case 3: /*0x1023da9a*/
case 4: /*0x1023da9a*/
case 5: /*0x1023da9a*/
if ( a1[11] == 0 ) /*0x1023dac8*/
{
v4 = a2[8]; /*0x1023daca*/
a1[11] = a2[7]; /*0x1023dad0*/
a1[12] = v4; /*0x1023dad3*/
a1[15] = a2[3]; /*0x1023dad9*/
a1[16] = a2[4]; /*0x1023dadf*/
}
return 0; /*0x1023dadf*/
default:
return result;
}
return result; /*0x1023dac2*/
}

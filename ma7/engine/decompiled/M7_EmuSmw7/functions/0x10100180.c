// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10100180
// address: 0x10100180
// end: 0x101001e5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10100180@<eax>(_DWORD *a1@<edi>, _DWORD *a2@<esi>)
{
int result; // eax
int v3; // ecx
int v4; // eax

if ( a2[7] == 0 ) /*0x10100185*/
return 0; /*0x101001e2*/
result = sub_100FFEF0(a1: 3, a2: 0); /*0x1010018d*/
switch ( result ) /*0x1010019a*/
{
case 0: /*0x1010019a*/
case 1: /*0x1010019a*/
if ( a1[9] != 0 ) /*0x101001a6*/
return 0; /*0x101001a6*/
v3 = a2[7]; /*0x101001ab*/
a1[10] = a2[8]; /*0x101001ae*/
a1[9] = v3; /*0x101001b1*/
a1[17] = a2[3]; /*0x101001b7*/
a1[18] = a2[4]; /*0x101001bd*/
result = 0; /*0x101001c0*/
break; /*0x101001c2*/
case 2: /*0x1010019a*/
case 3: /*0x1010019a*/
case 4: /*0x1010019a*/
case 5: /*0x1010019a*/
if ( a1[11] == 0 ) /*0x101001c8*/
{
v4 = a2[8]; /*0x101001ca*/
a1[11] = a2[7]; /*0x101001d0*/
a1[12] = v4; /*0x101001d3*/
a1[15] = a2[3]; /*0x101001d9*/
a1[16] = a2[4]; /*0x101001df*/
}
return 0; /*0x101001df*/
default:
return result;
}
return result; /*0x101001c2*/
}

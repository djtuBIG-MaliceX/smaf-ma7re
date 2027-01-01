// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100265C0
// address: 0x100265c0
// end: 0x10026625
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100265C0@<eax>(_DWORD *a1@<edi>, _DWORD *a2@<esi>)
{
int result; // eax
int v3; // ecx
int v4; // eax

if ( a2[7] == 0 ) /*0x100265c5*/
return 0; /*0x10026622*/
result = sub_10026330(a1: 3, a2: 0); /*0x100265cd*/
switch ( result ) /*0x100265da*/
{
case 0: /*0x100265da*/
case 1: /*0x100265da*/
if ( a1[9] != 0 ) /*0x100265e6*/
return 0; /*0x100265e6*/
v3 = a2[7]; /*0x100265eb*/
a1[10] = a2[8]; /*0x100265ee*/
a1[9] = v3; /*0x100265f1*/
a1[17] = a2[3]; /*0x100265f7*/
a1[18] = a2[4]; /*0x100265fd*/
result = 0; /*0x10026600*/
break; /*0x10026602*/
case 2: /*0x100265da*/
case 3: /*0x100265da*/
case 4: /*0x100265da*/
case 5: /*0x100265da*/
if ( a1[11] == 0 ) /*0x10026608*/
{
v4 = a2[8]; /*0x1002660a*/
a1[11] = a2[7]; /*0x10026610*/
a1[12] = v4; /*0x10026613*/
a1[15] = a2[3]; /*0x10026619*/
a1[16] = a2[4]; /*0x1002661f*/
}
return 0; /*0x1002661f*/
default:
return result;
}
return result; /*0x10026602*/
}

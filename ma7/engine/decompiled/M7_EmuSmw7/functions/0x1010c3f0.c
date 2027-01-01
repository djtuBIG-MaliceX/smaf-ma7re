// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010C3F0
// address: 0x1010c3f0
// end: 0x1010c46a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1010C3F0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>)
{
int *v2; // esi
int result; // eax
int v4; // edx
int v5; // ecx

v2 = a1 + 5; /*0x1010c3f6*/
switch ( a1[14] ) /*0x1010c401*/
{
case 0xFFFFFFFC: /*0x1010c401*/
result = sub_1003C640(a1: a2, a2: (int)v2); /*0x1010c458*/
break; /*0x1010c458*/
case 0xFFFFFFFD: /*0x1010c401*/
result = 0; /*0x1010c439*/
if ( a2 != nullptr ) /*0x1010c43d*/
{
*a2 = 27; /*0x1010c43f*/
a2[1] = 0; /*0x1010c445*/
a2[2] = 0; /*0x1010c448*/
a2[3] = 0; /*0x1010c44b*/
a2[4] = 0; /*0x1010c44e*/
}
break; /*0x1010c452*/
case 0xFFFFFFFE: /*0x1010c401*/
v4 = a1[1076]; /*0x10248890*/
if ( v4 == 15 ) /*0x10248899*/
{
a1[14] = -3; /*0x1024889f*/
if ( a2 != nullptr ) /*0x102488a6*/
{
*a2 = 27; /*0x102488a8*/
a2[1] = 0; /*0x102488ae*/
a2[2] = 0; /*0x102488b1*/
a2[3] = 0; /*0x102488b4*/
a2[4] = 0; /*0x102488b7*/
}
result = 0; /*0x102488ba*/
}
else
{
a1[1076] = v4 + 1; /*0x102488be*/
a2[1] = 0; /*0x102488c6*/
v5 = a1[1075]; /*0x102488d0*/
a2[2] = a1[1076]; /*0x102488d6*/
*a2 = v5; /*0x102488d9*/
a2[3] = 0; /*0x102488db*/
a2[4] = 0; /*0x102488de*/
result = 1; /*0x102488e1*/
}
break; /*0x102488bc*/
case 0xFFFFFFFF: /*0x1010c401*/
if ( *v2 != 0 && (unsigned int)*v2 <= 2 ) /*0x1010c411*/
{
result = sub_1010C300(a1: v2, a2); /*0x1010c417*/
if ( result == 1 ) /*0x1010c41f*/
result = sub_1010BCA0(a1: a2, a2: v2); /*0x1010c423*/
}
else
{
result = -1; /*0x1010c42a*/
}
break; /*0x1010c429*/
default:
result = sub_1010BC30(a1: a2); /*0x1010c460*/
break; /*0x1010c460*/
}
return result; /*0x1010c428*/
}

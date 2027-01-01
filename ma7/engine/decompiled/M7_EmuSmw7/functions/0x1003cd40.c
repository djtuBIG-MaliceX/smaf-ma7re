// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003CD40
// address: 0x1003cd40
// end: 0x1003cdba
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003CD40@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>)
{
_DWORD *v2; // esi
int result; // eax
int v4; // edx
int v5; // ecx

v2 = a1 + 5; /*0x1003cd46*/
switch ( a1[14] ) /*0x1003cd51*/
{
case 0xFFFFFFFC: /*0x1003cd51*/
result = sub_1003C640(a1: a2, a2: (int)v2); /*0x1003cda8*/
break; /*0x1003cda8*/
case 0xFFFFFFFD: /*0x1003cd51*/
result = 0; /*0x1003cd89*/
if ( a2 != nullptr ) /*0x1003cd8d*/
{
*a2 = 27; /*0x1003cd8f*/
a2[1] = 0; /*0x1003cd95*/
a2[2] = 0; /*0x1003cd98*/
a2[3] = 0; /*0x1003cd9b*/
a2[4] = 0; /*0x1003cd9e*/
}
break; /*0x1003cda2*/
case 0xFFFFFFFE: /*0x1003cd51*/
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
case 0xFFFFFFFF: /*0x1003cd51*/
if ( *v2 != 0 && *v2 <= 2u ) /*0x1003cd61*/
{
result = sub_1003CC50(a1: v2, a2); /*0x1003cd67*/
if ( result == 1 ) /*0x1003cd6f*/
result = sub_1003C8D0(a1: a2, a2: v2); /*0x1003cd73*/
}
else
{
result = -1; /*0x1003cd7a*/
}
break; /*0x1003cd79*/
default:
result = sub_1003C860(a1: a2); /*0x1003cdb0*/
break; /*0x1003cdb0*/
}
return result; /*0x1003cd78*/
}

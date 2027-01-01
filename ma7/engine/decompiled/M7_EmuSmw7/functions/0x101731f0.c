// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101731F0
// address: 0x101731f0
// end: 0x1017326a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101731F0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>)
{
int *v2; // esi
int result; // eax
int v4; // edx
int v5; // ecx

v2 = a1 + 5; /*0x101731f6*/
switch ( a1[14] ) /*0x10173201*/
{
case 0xFFFFFFFC: /*0x10173201*/
result = sub_1003C640(a1: a2, a2: (int)v2); /*0x10173258*/
break; /*0x10173258*/
case 0xFFFFFFFD: /*0x10173201*/
result = 0; /*0x10173239*/
if ( a2 != nullptr ) /*0x1017323d*/
{
*a2 = 27; /*0x1017323f*/
a2[1] = 0; /*0x10173245*/
a2[2] = 0; /*0x10173248*/
a2[3] = 0; /*0x1017324b*/
a2[4] = 0; /*0x1017324e*/
}
break; /*0x10173252*/
case 0xFFFFFFFE: /*0x10173201*/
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
case 0xFFFFFFFF: /*0x10173201*/
if ( *v2 != 0 && (unsigned int)*v2 <= 2 ) /*0x10173211*/
{
result = sub_10173100(a1: v2, a2); /*0x10173217*/
if ( result == 1 ) /*0x1017321f*/
result = sub_10172D80(a1: a2, a2: v2); /*0x10173223*/
}
else
{
result = -1; /*0x1017322a*/
}
break; /*0x10173229*/
default:
result = sub_10172D10(a1: a2); /*0x10173260*/
break; /*0x10173260*/
}
return result; /*0x10173228*/
}

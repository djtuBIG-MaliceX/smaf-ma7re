// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101E2F80
// address: 0x101e2f80
// end: 0x101e2ffa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101E2F80@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>)
{
int *v2; // esi
int result; // eax
int v4; // edx
int v5; // ecx

v2 = a1 + 5; /*0x101e2f86*/
switch ( a1[14] ) /*0x101e2f91*/
{
case 0xFFFFFFFC: /*0x101e2f91*/
result = sub_1003C640(a1: a2, a2: (int)v2); /*0x101e2fe8*/
break; /*0x101e2fe8*/
case 0xFFFFFFFD: /*0x101e2f91*/
result = 0; /*0x101e2fc9*/
if ( a2 != nullptr ) /*0x101e2fcd*/
{
*a2 = 27; /*0x101e2fcf*/
a2[1] = 0; /*0x101e2fd5*/
a2[2] = 0; /*0x101e2fd8*/
a2[3] = 0; /*0x101e2fdb*/
a2[4] = 0; /*0x101e2fde*/
}
break; /*0x101e2fe2*/
case 0xFFFFFFFE: /*0x101e2f91*/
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
case 0xFFFFFFFF: /*0x101e2f91*/
if ( *v2 != 0 && (unsigned int)*v2 <= 2 ) /*0x101e2fa1*/
{
result = sub_101E2E90(a1: v2, a2); /*0x101e2fa7*/
if ( result == 1 ) /*0x101e2faf*/
result = sub_101E2910(a1: a2, a2: v2); /*0x101e2fb3*/
}
else
{
result = -1; /*0x101e2fba*/
}
break; /*0x101e2fb9*/
default:
result = sub_101E28A0(a1: a2); /*0x101e2ff0*/
break; /*0x101e2ff0*/
}
return result; /*0x101e2fb8*/
}

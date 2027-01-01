// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10248FB0
// address: 0x10248fb0
// end: 0x1024902a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10248FB0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>)
{
int v2; // edx
int v3; // ecx
int *v4; // esi
int result; // eax

v4 = a1 + 5; /*0x10248fb6*/
switch ( a1[14] ) /*0x10248fc1*/
{
case 0xFFFFFFFC: /*0x10248fc1*/
result = sub_1003C640(a1: a2, a2: (int)v4); /*0x10249018*/
break; /*0x10249018*/
case 0xFFFFFFFD: /*0x10248fc1*/
result = 0; /*0x10248ff9*/
if ( a2 != nullptr ) /*0x10248ffd*/
{
*a2 = 27; /*0x10248fff*/
a2[1] = 0; /*0x10249005*/
a2[2] = 0; /*0x10249008*/
a2[3] = 0; /*0x1024900b*/
a2[4] = 0; /*0x1024900e*/
}
break; /*0x10249012*/
case 0xFFFFFFFE: /*0x10248fc1*/
v2 = a1[1076]; /*0x10248890*/
if ( v2 == 15 ) /*0x10248899*/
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
a1[1076] = v2 + 1; /*0x102488be*/
a2[1] = 0; /*0x102488c6*/
v3 = a1[1075]; /*0x102488d0*/
a2[2] = a1[1076]; /*0x102488d6*/
*a2 = v3; /*0x102488d9*/
a2[3] = 0; /*0x102488db*/
a2[4] = 0; /*0x102488de*/
result = 1; /*0x102488e1*/
}
break; /*0x102488bc*/
case 0xFFFFFFFF: /*0x10248fc1*/
if ( *v4 != 0 && (unsigned int)*v4 <= 2 ) /*0x10248fd1*/
{
result = sub_10248EC0(a1: v4, a2); /*0x10248fd7*/
if ( result == 1 ) /*0x10248fdf*/
result = sub_10248B40(a1: a2, a2: v4); /*0x10248fe3*/
}
else
{
result = -1; /*0x10248fea*/
}
break; /*0x10248fe9*/
default:
result = sub_10248AD0(a1: a2); /*0x10249020*/
break; /*0x10249020*/
}
return result; /*0x10248fe8*/
}

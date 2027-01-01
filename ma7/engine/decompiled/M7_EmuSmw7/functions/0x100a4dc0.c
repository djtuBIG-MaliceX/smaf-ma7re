// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A4DC0
// address: 0x100a4dc0
// end: 0x100a4e3a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_100A4DC0@<eax>(_DWORD *a1@<eax>, _DWORD *a2@<edi>)
{
_DWORD *v2; // esi
int result; // eax
int v4; // edx
int v5; // ecx

v2 = a1 + 5; /*0x100a4dc6*/
switch ( a1[14] ) /*0x100a4dd1*/
{
case 0xFFFFFFFC: /*0x100a4dd1*/
result = sub_1003C640(a1: a2, a2: (int)v2); /*0x100a4e28*/
break; /*0x100a4e28*/
case 0xFFFFFFFD: /*0x100a4dd1*/
result = 0; /*0x100a4e09*/
if ( a2 != nullptr ) /*0x100a4e0d*/
{
*a2 = 27; /*0x100a4e0f*/
a2[1] = 0; /*0x100a4e15*/
a2[2] = 0; /*0x100a4e18*/
a2[3] = 0; /*0x100a4e1b*/
a2[4] = 0; /*0x100a4e1e*/
}
break; /*0x100a4e22*/
case 0xFFFFFFFE: /*0x100a4dd1*/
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
case 0xFFFFFFFF: /*0x100a4dd1*/
if ( *v2 != 0 && *v2 <= 2u ) /*0x100a4de1*/
{
result = sub_100A4CD0(a1: v2, a2); /*0x100a4de7*/
if ( result == 1 ) /*0x100a4def*/
result = sub_100A4950(a1: a2, a2: v2); /*0x100a4df3*/
}
else
{
result = -1; /*0x100a4dfa*/
}
break; /*0x100a4df9*/
default:
result = sub_100A48E0(a1: a2); /*0x100a4e30*/
break; /*0x100a4e30*/
}
return result; /*0x100a4df8*/
}

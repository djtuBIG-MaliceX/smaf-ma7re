// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10182220
// address: 0x10182220
// end: 0x101822ca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10182220@<eax>(_DWORD *a1@<edx>, int a2@<ecx>, _DWORD *a3@<esi>)
{
int v3; // edi
int result; // eax
char v5; // cl
char v6; // dl

v3 = *a1; /*0x10182221*/
switch ( *(_BYTE *)(*a1 + 5) ) /*0x10182237*/
{
case 0: /*0x10182237*/
result = -24; /*0x10182242*/
if ( a1[1] == 8 ) /*0x10182247*/
{
v5 = *(_BYTE *)(v3 + 6); /*0x1018224b*/
*a3 = 25; /*0x1018224e*/
a3[3] = v5 & 0x7F; /*0x10182258*/
a3[1] = 0; /*0x1018225d*/
a3[2] = 0; /*0x10182260*/
a3[4] = 0; /*0x10182263*/
result = 0; /*0x10182266*/
}
break; /*0x10182268*/
case 1: /*0x10182237*/
result = sub_10182050(a1, a2); /*0x10182297*/
goto LABEL_8; /*0x1018229c*/
case 3: /*0x10182237*/
result = sub_1017E5B0(a1: a2); /*0x101822a1*/
LABEL_8:
if ( a3 != nullptr ) /*0x101822ad*/
{
*a3 = 27; /*0x101822af*/
a3[1] = 0; /*0x101822b5*/
a3[2] = 0; /*0x101822b8*/
a3[3] = 0; /*0x101822bb*/
a3[4] = 0; /*0x101822be*/
}
break; /*0x101822c2*/
case 0x10: /*0x10182237*/
result = -24; /*0x1018226d*/
if ( a1[1] == 8 ) /*0x10182272*/
{
v6 = *(_BYTE *)(v3 + 6); /*0x10182276*/
*a3 = 37; /*0x1018227b*/
a3[1] = 0; /*0x10182281*/
a3[2] = 0; /*0x10182284*/
a3[4] = 0; /*0x10182287*/
a3[3] = v6 & 0xF; /*0x1018228e*/
result = 0; /*0x10182291*/
}
break; /*0x10182293*/
default:
result = -24; /*0x101822c3*/
break; /*0x101822c3*/
}
return result; /*0x10182254*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10107EA0
// address: 0x10107ea0
// end: 0x10107f82
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10107EA0@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x10107ea7*/
if ( dword_1077C684 == 0 ) /*0x10107eb5*/
return -1; /*0x10107ebb*/
v5 = *(_DWORD *)dword_1077C684; /*0x10107ebd*/
v6 = 0; /*0x10107ec4*/
if ( *(_WORD *)(dword_1077C684 + 18) == 0 ) /*0x10107ecc*/
return -1; /*0x10107ecc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x10107ed4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1077C684 + 18) ) /*0x10107ee0*/
return -1; /*0x10107ee9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1077C684 + 24 + 4 * v6 + v6); /*0x10107eed*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x10107f1b*/
if ( v9 == 0 ) /*0x10107f1f*/
return -1; /*0x10107f1f*/
result = sub_10107DB0(a1, a2, a3: v9, a4: 1u); /*0x10107f2a*/
if ( result >= 0 ) /*0x10107f34*/
{
for ( j = 0; j < 0xA; ++j ) /*0x10107f42*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x10107f4b*/
break; /*0x10107f4b*/
}
if ( a2 < j ) /*0x10107f59*/
{
*a3 = 0; /*0x10107f5e*/
return -1; /*0x10107f68*/
}
*a3 = j; /*0x10107f69*/
}
else
{
*a3 = 0; /*0x10107f3a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1077C684 + 12) ) /*0x10107f78*/
return -1; /*0x10107f7a*/
return result; /*0x10107eba*/
}

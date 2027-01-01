// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016EF00
// address: 0x1016ef00
// end: 0x1016efe2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016EF00@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x1016ef07*/
if ( dword_1078495C == 0 ) /*0x1016ef15*/
return -1; /*0x1016ef1b*/
v5 = *(_DWORD *)dword_1078495C; /*0x1016ef1d*/
v6 = 0; /*0x1016ef24*/
if ( *(_WORD *)(dword_1078495C + 18) == 0 ) /*0x1016ef2c*/
return -1; /*0x1016ef2c*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x1016ef34*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1078495C + 18) ) /*0x1016ef40*/
return -1; /*0x1016ef49*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1078495C + 24 + 4 * v6 + v6); /*0x1016ef4d*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1016ef7b*/
if ( v9 == 0 ) /*0x1016ef7f*/
return -1; /*0x1016ef7f*/
result = sub_1016EE10(a1, a2, a3: v9, a4: 1u); /*0x1016ef8a*/
if ( result >= 0 ) /*0x1016ef94*/
{
for ( j = 0; j < 0xA; ++j ) /*0x1016efa2*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1016efab*/
break; /*0x1016efab*/
}
if ( a2 < j ) /*0x1016efb9*/
{
*a3 = 0; /*0x1016efbe*/
return -1; /*0x1016efc8*/
}
*a3 = j; /*0x1016efc9*/
}
else
{
*a3 = 0; /*0x1016ef9a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1078495C + 12) ) /*0x1016efd8*/
return -1; /*0x1016efda*/
return result; /*0x1016ef1a*/
}

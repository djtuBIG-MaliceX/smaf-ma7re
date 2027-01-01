// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1016C270
// address: 0x1016c270
// end: 0x1016c352
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1016C270@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x1016c277*/
if ( dword_10783CF8 == 0 ) /*0x1016c285*/
return -1; /*0x1016c28b*/
v5 = *(_DWORD *)dword_10783CF8; /*0x1016c28d*/
v6 = 0; /*0x1016c294*/
if ( *(_WORD *)(dword_10783CF8 + 18) == 0 ) /*0x1016c29c*/
return -1; /*0x1016c29c*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x1016c2a4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_10783CF8 + 18) ) /*0x1016c2b0*/
return -1; /*0x1016c2b9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_10783CF8 + 24 + 4 * v6 + v6); /*0x1016c2bd*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1016c2eb*/
if ( v9 == 0 ) /*0x1016c2ef*/
return -1; /*0x1016c2ef*/
result = sub_1016C180(a1, a2, a3: v9, a4: 1u); /*0x1016c2fa*/
if ( result >= 0 ) /*0x1016c304*/
{
for ( j = 0; j < 0xA; ++j ) /*0x1016c312*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1016c31b*/
break; /*0x1016c31b*/
}
if ( a2 < j ) /*0x1016c329*/
{
*a3 = 0; /*0x1016c32e*/
return -1; /*0x1016c338*/
}
*a3 = j; /*0x1016c339*/
}
else
{
*a3 = 0; /*0x1016c30a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_10783CF8 + 12) ) /*0x1016c348*/
return -1; /*0x1016c34a*/
return result; /*0x1016c28a*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002B910
// address: 0x1002b910
// end: 0x1002b9f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002B910@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x1002b917*/
if ( dword_1076B470 == 0 ) /*0x1002b925*/
return -1; /*0x1002b92b*/
v5 = *(_DWORD *)dword_1076B470; /*0x1002b92d*/
v6 = 0; /*0x1002b934*/
if ( *(_WORD *)(dword_1076B470 + 18) == 0 ) /*0x1002b93c*/
return -1; /*0x1002b93c*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x1002b944*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1076B470 + 18) ) /*0x1002b950*/
return -1; /*0x1002b959*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1076B470 + 24 + 4 * v6 + v6); /*0x1002b95d*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1002b98b*/
if ( v9 == 0 ) /*0x1002b98f*/
return -1; /*0x1002b98f*/
result = sub_1002B820(a1, a2, a3: v9, a4: 1u); /*0x1002b99a*/
if ( result >= 0 ) /*0x1002b9a4*/
{
for ( j = 0; j < 0xA; ++j ) /*0x1002b9b2*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1002b9bb*/
break; /*0x1002b9bb*/
}
if ( a2 < j ) /*0x1002b9c9*/
{
*a3 = 0; /*0x1002b9ce*/
return -1; /*0x1002b9d8*/
}
*a3 = j; /*0x1002b9d9*/
}
else
{
*a3 = 0; /*0x1002b9aa*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1076B470 + 12) ) /*0x1002b9e8*/
return -1; /*0x1002b9ea*/
return result; /*0x1002b92a*/
}

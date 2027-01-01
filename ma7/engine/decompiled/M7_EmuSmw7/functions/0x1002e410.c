// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1002E410
// address: 0x1002e410
// end: 0x1002e4f2
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1002E410@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x1002e417*/
if ( dword_1076C0D4 == 0 ) /*0x1002e425*/
return -1; /*0x1002e42b*/
v5 = *(_DWORD *)dword_1076C0D4; /*0x1002e42d*/
v6 = 0; /*0x1002e434*/
if ( *(_WORD *)(dword_1076C0D4 + 18) == 0 ) /*0x1002e43c*/
return -1; /*0x1002e43c*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x1002e444*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1076C0D4 + 18) ) /*0x1002e450*/
return -1; /*0x1002e459*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1076C0D4 + 24 + 4 * v6 + v6); /*0x1002e45d*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x1002e48b*/
if ( v9 == 0 ) /*0x1002e48f*/
return -1; /*0x1002e48f*/
result = sub_1002E320(a1, a2, a3: v9, a4: 1u); /*0x1002e49a*/
if ( result >= 0 ) /*0x1002e4a4*/
{
for ( j = 0; j < 0xA; ++j ) /*0x1002e4b2*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x1002e4bb*/
break; /*0x1002e4bb*/
}
if ( a2 < j ) /*0x1002e4c9*/
{
*a3 = 0; /*0x1002e4ce*/
return -1; /*0x1002e4d8*/
}
*a3 = j; /*0x1002e4d9*/
}
else
{
*a3 = 0; /*0x1002e4aa*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1076C0D4 + 12) ) /*0x1002e4e8*/
return -1; /*0x1002e4ea*/
return result; /*0x1002e42a*/
}

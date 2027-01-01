// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10029230
// address: 0x10029230
// end: 0x10029312
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10029230@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x10029237*/
if ( dword_1076A7B8 == 0 ) /*0x10029245*/
return -1; /*0x1002924b*/
v5 = *(_DWORD *)dword_1076A7B8; /*0x1002924d*/
v6 = 0; /*0x10029254*/
if ( *(_WORD *)(dword_1076A7B8 + 18) == 0 ) /*0x1002925c*/
return -1; /*0x1002925c*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x10029264*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1076A7B8 + 18) ) /*0x10029270*/
return -1; /*0x10029279*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1076A7B8 + 24 + 4 * v6 + v6); /*0x1002927d*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x100292ab*/
if ( v9 == 0 ) /*0x100292af*/
return -1; /*0x100292af*/
result = sub_10029140(a1, a2, a3: v9, a4: 1u); /*0x100292ba*/
if ( result >= 0 ) /*0x100292c4*/
{
for ( j = 0; j < 0xA; ++j ) /*0x100292d2*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x100292db*/
break; /*0x100292db*/
}
if ( a2 < j ) /*0x100292e9*/
{
*a3 = 0; /*0x100292ee*/
return -1; /*0x100292f8*/
}
*a3 = j; /*0x100292f9*/
}
else
{
*a3 = 0; /*0x100292ca*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1076A7B8 + 12) ) /*0x10029308*/
return -1; /*0x1002930a*/
return result; /*0x1002924a*/
}

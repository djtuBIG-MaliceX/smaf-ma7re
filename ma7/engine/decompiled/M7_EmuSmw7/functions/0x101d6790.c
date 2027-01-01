// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D6790
// address: 0x101d6790
// end: 0x101d6872
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101D6790@<eax>(_BYTE *a1@<eax>, unsigned int a2, unsigned int *a3)
{
int result; // eax
int v5; // ebp
int v6; // eax
_BYTE *i; // ecx
_BYTE *v8; // eax
unsigned int v9; // edx
unsigned int j; // ecx

*a3 = 0; /*0x101d6797*/
if ( dword_1078CC34 == 0 ) /*0x101d67a5*/
return -1; /*0x101d67ab*/
v5 = *(_DWORD *)dword_1078CC34; /*0x101d67ad*/
v6 = 0; /*0x101d67b4*/
if ( *(_WORD *)(dword_1078CC34 + 18) == 0 ) /*0x101d67bc*/
return -1; /*0x101d67bc*/
for ( i = (_BYTE *)(v5 + 24); *a1 != *i; i += 5 ) /*0x101d67c4*/
{
if ( ++v6 >= (unsigned int)*(unsigned __int16 *)(dword_1078CC34 + 18) ) /*0x101d67d0*/
return -1; /*0x101d67d9*/
}
v8 = (_BYTE *)(*(_DWORD *)dword_1078CC34 + 24 + 4 * v6 + v6); /*0x101d67dd*/
v9 = (v8[4] & 0x7F) + (((v8[3] & 0x7F) + (((v8[2] & 0x7F) + ((v8[1] & 0x7F) << 7)) << 7)) << 7); /*0x101d680b*/
if ( v9 == 0 ) /*0x101d680f*/
return -1; /*0x101d680f*/
result = sub_101D66A0(a1, a2, a3: v9, a4: 1u); /*0x101d681a*/
if ( result >= 0 ) /*0x101d6824*/
{
for ( j = 0; j < 0xA; ++j ) /*0x101d6832*/
{
if ( *(_BYTE *)(result + v5 + j) == 0 ) /*0x101d683b*/
break; /*0x101d683b*/
}
if ( a2 < j ) /*0x101d6849*/
{
*a3 = 0; /*0x101d684e*/
return -1; /*0x101d6858*/
}
*a3 = j; /*0x101d6859*/
}
else
{
*a3 = 0; /*0x101d682a*/
}
if ( result > 0 && (unsigned int)result >= *(_DWORD *)(dword_1078CC34 + 12) ) /*0x101d6868*/
return -1; /*0x101d686a*/
return result; /*0x101d67aa*/
}

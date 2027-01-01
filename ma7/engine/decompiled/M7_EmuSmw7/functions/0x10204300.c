// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10204300
// address: 0x10204300
// end: 0x10204391
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10204300@<eax>(_BYTE *a1@<ebx>, unsigned int a2@<edi>)
{
int result; // eax
int v3; // ecx
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // ebp
_BYTE *v7; // edx
unsigned int v8; // ecx

result = -1; /*0x1020430c*/
v3 = (unsigned __int8)*a1 - 97; /*0x1020430f*/
if ( (unsigned __int8)*a1 < 0x61u ) /*0x10204316*/
return -1; /*0x10204316*/
if ( v3 >= 26 ) /*0x1020431b*/
return -1; /*0x1020431b*/
if ( a2 == 0 ) /*0x1020431f*/
return -1; /*0x1020431f*/
if ( a2 > 7 ) /*0x10204324*/
return -1; /*0x10204324*/
v4 = word_1066F026[7 * v3 + a2]; /*0x1020432b*/
if ( v4 < 0 ) /*0x10204335*/
return -1; /*0x1020438a*/
v5 = 0; /*0x10204339*/
v6 = v4; /*0x10204341*/
if ( (unsigned int)v4 < 0x19A ) /*0x10204343*/
{
v7 = (char *)&unk_1066F198 + 32 * v4; /*0x1020434e*/
do /*0x1020437e*/
{
v8 = v5; /*0x10204352*/
if ( v5 >= a2 ) /*0x10204354*/
return v6; /*0x1020436b*/
while ( v7[v8] == a1[v8] ) /*0x1020435c*/
{
++v5; /*0x1020435e*/
if ( ++v8 >= a2 ) /*0x10204362*/
return v6; /*0x10204362*/
}
if ( *v7 != *a1 ) /*0x10204372*/
break; /*0x10204372*/
++v6; /*0x10204374*/
v7 += 32; /*0x10204375*/
}
while ( v6 < 0x19A ); /*0x1020437e*/
return -1; /*0x10204380*/
}
return result; /*0x10204368*/
}

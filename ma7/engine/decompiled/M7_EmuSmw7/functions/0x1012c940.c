// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012C940
// address: 0x1012c940
// end: 0x1012c9d1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012C940@<eax>(_BYTE *a1@<ebx>, unsigned int a2@<edi>)
{
int result; // eax
int v3; // ecx
int v4; // ecx
unsigned int v5; // esi
unsigned int v6; // ebp
_BYTE *v7; // edx
unsigned int v8; // ecx

result = -1; /*0x1012c94c*/
v3 = (unsigned __int8)*a1 - 97; /*0x1012c94f*/
if ( (unsigned __int8)*a1 < 0x61u ) /*0x1012c956*/
return -1; /*0x1012c956*/
if ( v3 >= 26 ) /*0x1012c95b*/
return -1; /*0x1012c95b*/
if ( a2 == 0 ) /*0x1012c95f*/
return -1; /*0x1012c95f*/
if ( a2 > 7 ) /*0x1012c964*/
return -1; /*0x1012c964*/
v4 = word_104D4426[7 * v3 + a2]; /*0x1012c96b*/
if ( v4 < 0 ) /*0x1012c975*/
return -1; /*0x1012c9ca*/
v5 = 0; /*0x1012c979*/
v6 = v4; /*0x1012c981*/
if ( (unsigned int)v4 < 0x19A ) /*0x1012c983*/
{
v7 = (char *)&unk_104D4598 + 32 * v4; /*0x1012c98e*/
do /*0x1012c9be*/
{
v8 = v5; /*0x1012c992*/
if ( v5 >= a2 ) /*0x1012c994*/
return v6; /*0x1012c9ab*/
while ( v7[v8] == a1[v8] ) /*0x1012c99c*/
{
++v5; /*0x1012c99e*/
if ( ++v8 >= a2 ) /*0x1012c9a2*/
return v6; /*0x1012c9a2*/
}
if ( *v7 != *a1 ) /*0x1012c9b2*/
break; /*0x1012c9b2*/
++v6; /*0x1012c9b4*/
v7 += 32; /*0x1012c9b5*/
}
while ( v6 < 0x19A ); /*0x1012c9be*/
return -1; /*0x1012c9c0*/
}
return result; /*0x1012c9a8*/
}

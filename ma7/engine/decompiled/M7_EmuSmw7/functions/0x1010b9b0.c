// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010B9B0
// address: 0x1010b9b0
// end: 0x1010ba47
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1010B9B0@<eax>(int a1@<eax>, int a2@<edx>)
{
int v3; // edi
unsigned int result; // eax
_DWORD *v5; // ecx
_DWORD *i; // ecx
unsigned int v7; // ecx
unsigned int *v8; // edx

v3 = *(_DWORD *)(28 * (a2 + 25) + a1); /*0x1010b9bb*/
result = 0; /*0x1010b9be*/
v5 = (_DWORD *)(a1 + 700); /*0x1010b9c0*/
do /*0x1010b9e6*/
{
if ( *(v5 - 2) != -1 && result != a2 && *v5 == v3 ) /*0x1010b9db*/
{
v7 = *(_DWORD *)(28 * result + a1 + 692); /*0x1010ba1c*/
v8 = (unsigned int *)(28 * a2 + a1 + 712); /*0x1010ba23*/
if ( v7 > *v8 ) /*0x1010ba2c*/
*v8 = v7; /*0x1010ba30*/
return result; /*0x1010ba33*/
}
++result; /*0x1010b9dd*/
v5 += 7; /*0x1010b9de*/
}
while ( result < 0x80 ); /*0x1010b9e6*/
result = 0; /*0x1010b9e8*/
for ( i = (_DWORD *)(a1 + 720); *(i - 7) != -1; i += 28 ) /*0x1010b9ea*/
{
if ( *i == -1 ) /*0x1010b9f7*/
return ++result; /*0x1010ba38*/
if ( i[7] == -1 ) /*0x1010b9fc*/
{
result += 2; /*0x1010ba3b*/
return result; /*0x1010ba3f*/
}
if ( i[14] == -1 ) /*0x1010ba01*/
{
result += 3; /*0x1010ba40*/
return result; /*0x1010ba40*/
}
result += 4; /*0x1010ba03*/
if ( result >= 0x80 ) /*0x1010ba0e*/
return result; /*0x1010ba0e*/
}
return result; /*0x1010ba10*/
}

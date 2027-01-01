// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _parse_cmdline
// address: 0x10286b6e
// end: 0x10286cda
// pseudocode: provider-specific Hex-Rays C (not original source)

char **__usercall parse_cmdline@<eax>(char *a1@<eax>, char *a2@<ecx>, _DWORD *a3@<esi>, char **a4, _DWORD *a5)
{
_DWORD *v5; // ebx
BOOL v6; // edx
char **v8; // ecx
char v9; // cl
int v10; // ebx
char **v11; // ecx
int v12; // ebx
unsigned int v13; // edx
unsigned __int8 v14; // cl
char **result; // eax
BOOL v16; // [esp+8h] [ebp-4h]

v5 = a5; /*0x10286b73*/
v6 = false; /*0x10286b76*/
*a3 = 0; /*0x10286b7c*/
*a5 = 1; /*0x10286b80*/
if ( a4 != nullptr ) /*0x10286b86*/
{
v8 = a4++; /*0x10286b88*/
*v8 = a2; /*0x10286b8f*/
}
do /*0x10286bdd*/
{
if ( *a1 == 34 ) /*0x10286b94*/
{
++a1; /*0x10286b9d*/
v6 = !v6; /*0x10286b9e*/
v9 = 34; /*0x10286ba0*/
}
else
{
++*a3; /*0x10286ba4*/
if ( a2 != nullptr ) /*0x10286ba8*/
*a2++ = *a1; /*0x10286bac*/
v9 = *a1; /*0x10286baf*/
v10 = (unsigned __int8)*a1++; /*0x10286bb1*/
if ( (byte_10AB8AE1[v10] & 4) != 0 ) /*0x10286bbc*/
{
++*a3; /*0x10286bbe*/
if ( a2 != nullptr ) /*0x10286bc2*/
*a2++ = *a1; /*0x10286bc6*/
++a1; /*0x10286bc9*/
}
v5 = a5; /*0x10286bcc*/
if ( v9 == 0 ) /*0x10286bcf*/
{
--a1; /*0x10286c03*/
goto LABEL_17; /*0x10286c04*/
}
}
}
while ( v6 || v9 != 32 && v9 != 9 ); /*0x10286bdd*/
if ( a2 != nullptr ) /*0x10286be1*/
*(a2 - 1) = 0; /*0x10286be3*/
LABEL_17:
v16 = false; /*0x10286be7*/
while ( *a1 != 0 ) /*0x10286beb*/
{
while ( *a1 == 32 || *a1 == 9 ) /*0x10286bfe*/
++a1; /*0x10286c00*/
if ( *a1 == 0 ) /*0x10286c09*/
break; /*0x10286c09*/
if ( a4 != nullptr ) /*0x10286c13*/
{
v11 = a4++; /*0x10286c15*/
*v11 = a2; /*0x10286c1c*/
}
++*v5; /*0x10286c1e*/
while ( 1 ) /*0x10286c22*/
{
v12 = 1; /*0x10286c22*/
v13 = 0; /*0x10286c23*/
while ( *a1 == 92 ) /*0x10286c2c*/
{
++a1; /*0x10286c27*/
++v13; /*0x10286c28*/
}
if ( *a1 == 34 ) /*0x10286c31*/
{
if ( (v13 & 1) == 0 ) /*0x10286c36*/
{
if ( v16 && a1[1] == 34 ) /*0x10286c44*/
++a1; /*0x10286c46*/
else
v12 = 0; /*0x10286c4a*/
v16 = !v16; /*0x10286c54*/
}
v13 >>= 1; /*0x10286c57*/
}
for ( ; v13 != 0; --v13 ) /*0x10286c5b*/
{
if ( a2 != nullptr ) /*0x10286c5f*/
*a2++ = 92; /*0x10286c61*/
++*a3; /*0x10286c65*/
}
v14 = *a1; /*0x10286c6a*/
if ( *a1 == 0 || !v16 && (v14 == 32 || v14 == 9) ) /*0x10286c7e*/
break; /*0x10286c7e*/
if ( v12 != 0 ) /*0x10286c82*/
{
if ( a2 != nullptr ) /*0x10286c86*/
{
if ( (byte_10AB8AE1[v14] & 4) != 0 ) /*0x10286c92*/
{
*a2++ = v14; /*0x10286c94*/
++a1; /*0x10286c97*/
++*a3; /*0x10286c98*/
}
*a2++ = *a1; /*0x10286c9c*/
}
else if ( (byte_10AB8AE1[v14] & 4) != 0 ) /*0x10286cab*/
{
++a1; /*0x10286cad*/
++*a3; /*0x10286cae*/
}
++*a3; /*0x10286cb0*/
}
++a1; /*0x10286cb2*/
}
if ( a2 != nullptr ) /*0x10286cba*/
*a2++ = 0; /*0x10286cbc*/
++*a3; /*0x10286cc0*/
v5 = a5; /*0x10286cc2*/
}
result = a4; /*0x10286cca*/
if ( a4 != nullptr ) /*0x10286ccf*/
*a4 = nullptr; /*0x10286cd1*/
++*v5; /*0x10286cd4*/
return result; /*0x10286cd6*/
}

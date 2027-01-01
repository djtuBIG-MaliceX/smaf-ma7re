// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10066FD0
// address: 0x10066fd0
// end: 0x100670e6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10066FD0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2@<edi>)
{
unsigned int v3; // ecx
unsigned int result; // eax
unsigned __int8 v5; // cl
unsigned __int8 v6; // bl
int v7; // ecx
unsigned __int8 v8; // bl
int v9; // ecx
_BYTE *v10; // edx
unsigned __int8 v11; // bl
int v12; // ecx

if ( a2 < 2 ) /*0x10066fd6*/
return -1; /*0x10066fd6*/
v3 = a1[1] - 159; /*0x10066fdc*/
if ( v3 > 0x53 ) /*0x10066fe5*/
return -1; /*0x10066feb*/
result = (unsigned __int8)byte_10340F58[8 * v3]; /*0x10066fec*/
if ( result != 6 ) /*0x10066ff8*/
{
v10 = (_BYTE *)dword_10340F5C[2 * v3]; /*0x1006709c*/
if ( v10 != nullptr && a2 >= 4 && a1[2] == 0x82 ) /*0x100670b0*/
{
v11 = a1[3]; /*0x100670b2*/
if ( v11 >= 0x9Fu && v11 <= 0xF1u ) /*0x100670bd*/
{
v12 = 0; /*0x100670c2*/
if ( *v10 != 0 ) /*0x100670c6*/
{
while ( v11 != v10[v12 + 1] ) /*0x100670cc*/
{
if ( ++v12 >= (unsigned int)(unsigned __int8)*v10 ) /*0x100670d1*/
goto LABEL_35; /*0x100670d1*/
}
result += v12 + 1; /*0x100670d5*/
}
}
}
goto LABEL_35; /*0x100670d5*/
}
if ( a2 < 4 ) /*0x10067001*/
return result; /*0x10067001*/
v5 = a1[2]; /*0x10067007*/
if ( v5 == 0x81 && a1[3] == 74 ) /*0x10067013*/
{
result = 7; /*0x10067018*/
if ( a2 >= 6 && a1[4] == 0x82 ) /*0x10067027*/
{
v6 = a1[5]; /*0x1006702d*/
if ( v6 >= 0x9Fu && v6 <= 0xA7u ) /*0x1006703c*/
{
v7 = 0; /*0x10067049*/
if ( byte_1076E5E8 != 0 ) /*0x1006704d*/
{
while ( v6 != byte_1076E5E9[v7] ) /*0x10067059*/
{
if ( ++v7 >= (unsigned int)(unsigned __int8)byte_1076E5E8 ) /*0x1006705e*/
return result; /*0x1006705e*/
}
result = v7 + 8; /*0x10067063*/
LABEL_35:
if ( result >= 0xA5 ) /*0x100670de*/
return -1; /*0x100670e0*/
}
}
}
}
else if ( v5 == 0x82 ) /*0x1006706b*/
{
v8 = a1[3]; /*0x1006706d*/
if ( v8 >= 0xA1u && v8 <= 0xA7u ) /*0x10067078*/
{
v9 = 0; /*0x10067081*/
if ( byte_1076E608 != 0 ) /*0x10067085*/
{
while ( v8 != byte_1076E609[v9] ) /*0x1006708d*/
{
if ( ++v9 >= (unsigned int)(unsigned __int8)byte_1076E608 ) /*0x10067092*/
return result; /*0x10067092*/
}
result = v9 + 12; /*0x10067097*/
goto LABEL_35; /*0x1006709a*/
}
}
}
return result; /*0x10066fea*/
}

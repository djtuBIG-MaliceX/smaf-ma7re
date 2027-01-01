// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102718B0
// address: 0x102718b0
// end: 0x102719c6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_102718B0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2@<edi>)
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

if ( a2 < 2 ) /*0x102718b6*/
return -1; /*0x102718b6*/
v3 = a1[1] - 159; /*0x102718bc*/
if ( v3 > 0x53 ) /*0x102718c5*/
return -1; /*0x102718cb*/
result = (unsigned __int8)byte_1073DEB0[8 * v3]; /*0x102718cc*/
if ( result != 6 ) /*0x102718d8*/
{
v10 = (_BYTE *)dword_1073DEB4[2 * v3]; /*0x1027197c*/
if ( v10 != nullptr && a2 >= 4 && a1[2] == 0x82 ) /*0x10271990*/
{
v11 = a1[3]; /*0x10271992*/
if ( v11 >= 0x9Fu && v11 <= 0xF1u ) /*0x1027199d*/
{
v12 = 0; /*0x102719a2*/
if ( *v10 != 0 ) /*0x102719a6*/
{
while ( v11 != v10[v12 + 1] ) /*0x102719ac*/
{
if ( ++v12 >= (unsigned int)(unsigned __int8)*v10 ) /*0x102719b1*/
goto LABEL_35; /*0x102719b1*/
}
result += v12 + 1; /*0x102719b5*/
}
}
}
goto LABEL_35; /*0x102719b5*/
}
if ( a2 < 4 ) /*0x102718e1*/
return result; /*0x102718e1*/
v5 = a1[2]; /*0x102718e7*/
if ( v5 == 0x81 && a1[3] == 74 ) /*0x102718f3*/
{
result = 7; /*0x102718f8*/
if ( a2 >= 6 && a1[4] == 0x82 ) /*0x10271907*/
{
v6 = a1[5]; /*0x1027190d*/
if ( v6 >= 0x9Fu && v6 <= 0xA7u ) /*0x1027191c*/
{
v7 = 0; /*0x10271929*/
if ( byte_10797418 != 0 ) /*0x1027192d*/
{
while ( v6 != byte_10797419[v7] ) /*0x10271939*/
{
if ( ++v7 >= (unsigned int)(unsigned __int8)byte_10797418 ) /*0x1027193e*/
return result; /*0x1027193e*/
}
result = v7 + 8; /*0x10271943*/
LABEL_35:
if ( result >= 0xA5 ) /*0x102719be*/
return -1; /*0x102719c0*/
}
}
}
}
else if ( v5 == 0x82 ) /*0x1027194b*/
{
v8 = a1[3]; /*0x1027194d*/
if ( v8 >= 0xA1u && v8 <= 0xA7u ) /*0x10271958*/
{
v9 = 0; /*0x10271961*/
if ( byte_10797438 != 0 ) /*0x10271965*/
{
while ( v8 != byte_10797439[v9] ) /*0x1027196d*/
{
if ( ++v9 >= (unsigned int)(unsigned __int8)byte_10797438 ) /*0x10271972*/
return result; /*0x10271972*/
}
result = v9 + 12; /*0x10271977*/
goto LABEL_35; /*0x1027197a*/
}
}
}
return result; /*0x102718ca*/
}

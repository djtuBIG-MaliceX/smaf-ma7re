// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1020CED0
// address: 0x1020ced0
// end: 0x1020cfe6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1020CED0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2@<edi>)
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

if ( a2 < 2 ) /*0x1020ced6*/
return -1; /*0x1020ced6*/
v3 = a1[1] - 159; /*0x1020cedc*/
if ( v3 > 0x53 ) /*0x1020cee5*/
return -1; /*0x1020ceeb*/
result = (unsigned __int8)byte_106752E8[8 * v3]; /*0x1020ceec*/
if ( result != 6 ) /*0x1020cef8*/
{
v10 = (_BYTE *)dword_106752EC[2 * v3]; /*0x1020cf9c*/
if ( v10 != nullptr && a2 >= 4 && a1[2] == 0x82 ) /*0x1020cfb0*/
{
v11 = a1[3]; /*0x1020cfb2*/
if ( v11 >= 0x9Fu && v11 <= 0xF1u ) /*0x1020cfbd*/
{
v12 = 0; /*0x1020cfc2*/
if ( *v10 != 0 ) /*0x1020cfc6*/
{
while ( v11 != v10[v12 + 1] ) /*0x1020cfcc*/
{
if ( ++v12 >= (unsigned int)(unsigned __int8)*v10 ) /*0x1020cfd1*/
goto LABEL_35; /*0x1020cfd1*/
}
result += v12 + 1; /*0x1020cfd5*/
}
}
}
goto LABEL_35; /*0x1020cfd5*/
}
if ( a2 < 4 ) /*0x1020cf01*/
return result; /*0x1020cf01*/
v5 = a1[2]; /*0x1020cf07*/
if ( v5 == 0x81 && a1[3] == 74 ) /*0x1020cf13*/
{
result = 7; /*0x1020cf18*/
if ( a2 >= 6 && a1[4] == 0x82 ) /*0x1020cf27*/
{
v6 = a1[5]; /*0x1020cf2d*/
if ( v6 >= 0x9Fu && v6 <= 0xA7u ) /*0x1020cf3c*/
{
v7 = 0; /*0x1020cf49*/
if ( byte_1078F148 != 0 ) /*0x1020cf4d*/
{
while ( v6 != byte_1078F149[v7] ) /*0x1020cf59*/
{
if ( ++v7 >= (unsigned int)(unsigned __int8)byte_1078F148 ) /*0x1020cf5e*/
return result; /*0x1020cf5e*/
}
result = v7 + 8; /*0x1020cf63*/
LABEL_35:
if ( result >= 0xA5 ) /*0x1020cfde*/
return -1; /*0x1020cfe0*/
}
}
}
}
else if ( v5 == 0x82 ) /*0x1020cf6b*/
{
v8 = a1[3]; /*0x1020cf6d*/
if ( v8 >= 0xA1u && v8 <= 0xA7u ) /*0x1020cf78*/
{
v9 = 0; /*0x1020cf81*/
if ( byte_1078F168 != 0 ) /*0x1020cf85*/
{
while ( v8 != byte_1078F169[v9] ) /*0x1020cf8d*/
{
if ( ++v9 >= (unsigned int)(unsigned __int8)byte_1078F168 ) /*0x1020cf92*/
return result; /*0x1020cf92*/
}
result = v9 + 12; /*0x1020cf97*/
goto LABEL_35; /*0x1020cf9a*/
}
}
}
return result; /*0x1020ceea*/
}

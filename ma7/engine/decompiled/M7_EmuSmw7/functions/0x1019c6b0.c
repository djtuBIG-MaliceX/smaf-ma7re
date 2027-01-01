// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019C6B0
// address: 0x1019c6b0
// end: 0x1019c7c6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_1019C6B0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2@<edi>)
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

if ( a2 < 2 ) /*0x1019c6b6*/
return -1; /*0x1019c6b6*/
v3 = a1[1] - 159; /*0x1019c6bc*/
if ( v3 > 0x53 ) /*0x1019c6c5*/
return -1; /*0x1019c6cb*/
result = (unsigned __int8)byte_105A72B0[8 * v3]; /*0x1019c6cc*/
if ( result != 6 ) /*0x1019c6d8*/
{
v10 = (_BYTE *)dword_105A72B4[2 * v3]; /*0x1019c77c*/
if ( v10 != nullptr && a2 >= 4 && a1[2] == 0x82 ) /*0x1019c790*/
{
v11 = a1[3]; /*0x1019c792*/
if ( v11 >= 0x9Fu && v11 <= 0xF1u ) /*0x1019c79d*/
{
v12 = 0; /*0x1019c7a2*/
if ( *v10 != 0 ) /*0x1019c7a6*/
{
while ( v11 != v10[v12 + 1] ) /*0x1019c7ac*/
{
if ( ++v12 >= (unsigned int)(unsigned __int8)*v10 ) /*0x1019c7b1*/
goto LABEL_35; /*0x1019c7b1*/
}
result += v12 + 1; /*0x1019c7b5*/
}
}
}
goto LABEL_35; /*0x1019c7b5*/
}
if ( a2 < 4 ) /*0x1019c6e1*/
return result; /*0x1019c6e1*/
v5 = a1[2]; /*0x1019c6e7*/
if ( v5 == 0x81 && a1[3] == 74 ) /*0x1019c6f3*/
{
result = 7; /*0x1019c6f8*/
if ( a2 >= 6 && a1[4] == 0x82 ) /*0x1019c707*/
{
v6 = a1[5]; /*0x1019c70d*/
if ( v6 >= 0x9Fu && v6 <= 0xA7u ) /*0x1019c71c*/
{
v7 = 0; /*0x1019c729*/
if ( byte_10786E70 != 0 ) /*0x1019c72d*/
{
while ( v6 != byte_10786E71[v7] ) /*0x1019c739*/
{
if ( ++v7 >= (unsigned int)(unsigned __int8)byte_10786E70 ) /*0x1019c73e*/
return result; /*0x1019c73e*/
}
result = v7 + 8; /*0x1019c743*/
LABEL_35:
if ( result >= 0xA5 ) /*0x1019c7be*/
return -1; /*0x1019c7c0*/
}
}
}
}
else if ( v5 == 0x82 ) /*0x1019c74b*/
{
v8 = a1[3]; /*0x1019c74d*/
if ( v8 >= 0xA1u && v8 <= 0xA7u ) /*0x1019c758*/
{
v9 = 0; /*0x1019c761*/
if ( byte_10786E90 != 0 ) /*0x1019c765*/
{
while ( v8 != byte_10786E91[v9] ) /*0x1019c76d*/
{
if ( ++v9 >= (unsigned int)(unsigned __int8)byte_10786E90 ) /*0x1019c772*/
return result; /*0x1019c772*/
}
result = v9 + 12; /*0x1019c777*/
goto LABEL_35; /*0x1019c77a*/
}
}
}
return result; /*0x1019c6ca*/
}

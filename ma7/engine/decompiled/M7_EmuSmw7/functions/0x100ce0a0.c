// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100CE0A0
// address: 0x100ce0a0
// end: 0x100ce1b6
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100CE0A0@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2@<edi>)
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

if ( a2 < 2 ) /*0x100ce0a6*/
return -1; /*0x100ce0a6*/
v3 = a1[1] - 159; /*0x100ce0ac*/
if ( v3 > 0x53 ) /*0x100ce0b5*/
return -1; /*0x100ce0bb*/
result = (unsigned __int8)byte_1040DB20[8 * v3]; /*0x100ce0bc*/
if ( result != 6 ) /*0x100ce0c8*/
{
v10 = (_BYTE *)dword_1040DB24[2 * v3]; /*0x100ce16c*/
if ( v10 != nullptr && a2 >= 4 && a1[2] == 0x82 ) /*0x100ce180*/
{
v11 = a1[3]; /*0x100ce182*/
if ( v11 >= 0x9Fu && v11 <= 0xF1u ) /*0x100ce18d*/
{
v12 = 0; /*0x100ce192*/
if ( *v10 != 0 ) /*0x100ce196*/
{
while ( v11 != v10[v12 + 1] ) /*0x100ce19c*/
{
if ( ++v12 >= (unsigned int)(unsigned __int8)*v10 ) /*0x100ce1a1*/
goto LABEL_35; /*0x100ce1a1*/
}
result += v12 + 1; /*0x100ce1a5*/
}
}
}
goto LABEL_35; /*0x100ce1a5*/
}
if ( a2 < 4 ) /*0x100ce0d1*/
return result; /*0x100ce0d1*/
v5 = a1[2]; /*0x100ce0d7*/
if ( v5 == 0x81 && a1[3] == 74 ) /*0x100ce0e3*/
{
result = 7; /*0x100ce0e8*/
if ( a2 >= 6 && a1[4] == 0x82 ) /*0x100ce0f7*/
{
v6 = a1[5]; /*0x100ce0fd*/
if ( v6 >= 0x9Fu && v6 <= 0xA7u ) /*0x100ce10c*/
{
v7 = 0; /*0x100ce119*/
if ( byte_107768C0 != 0 ) /*0x100ce11d*/
{
while ( v6 != byte_107768C1[v7] ) /*0x100ce129*/
{
if ( ++v7 >= (unsigned int)(unsigned __int8)byte_107768C0 ) /*0x100ce12e*/
return result; /*0x100ce12e*/
}
result = v7 + 8; /*0x100ce133*/
LABEL_35:
if ( result >= 0xA5 ) /*0x100ce1ae*/
return -1; /*0x100ce1b0*/
}
}
}
}
else if ( v5 == 0x82 ) /*0x100ce13b*/
{
v8 = a1[3]; /*0x100ce13d*/
if ( v8 >= 0xA1u && v8 <= 0xA7u ) /*0x100ce148*/
{
v9 = 0; /*0x100ce151*/
if ( byte_107768E0 != 0 ) /*0x100ce155*/
{
while ( v8 != byte_107768E1[v9] ) /*0x100ce15d*/
{
if ( ++v9 >= (unsigned int)(unsigned __int8)byte_107768E0 ) /*0x100ce162*/
return result; /*0x100ce162*/
}
result = v9 + 12; /*0x100ce167*/
goto LABEL_35; /*0x100ce16a*/
}
}
}
return result; /*0x100ce0ba*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10135570
// address: 0x10135570
// end: 0x10135686
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_10135570@<eax>(unsigned __int8 *a1@<eax>, unsigned int a2@<edi>)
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

if ( a2 < 2 ) /*0x10135576*/
return -1; /*0x10135576*/
v3 = a1[1] - 159; /*0x1013557c*/
if ( v3 > 0x53 ) /*0x10135585*/
return -1; /*0x1013558b*/
result = (unsigned __int8)byte_104DA6E8[8 * v3]; /*0x1013558c*/
if ( result != 6 ) /*0x10135598*/
{
v10 = (_BYTE *)dword_104DA6EC[2 * v3]; /*0x1013563c*/
if ( v10 != nullptr && a2 >= 4 && a1[2] == 0x82 ) /*0x10135650*/
{
v11 = a1[3]; /*0x10135652*/
if ( v11 >= 0x9Fu && v11 <= 0xF1u ) /*0x1013565d*/
{
v12 = 0; /*0x10135662*/
if ( *v10 != 0 ) /*0x10135666*/
{
while ( v11 != v10[v12 + 1] ) /*0x1013566c*/
{
if ( ++v12 >= (unsigned int)(unsigned __int8)*v10 ) /*0x10135671*/
goto LABEL_35; /*0x10135671*/
}
result += v12 + 1; /*0x10135675*/
}
}
}
goto LABEL_35; /*0x10135675*/
}
if ( a2 < 4 ) /*0x101355a1*/
return result; /*0x101355a1*/
v5 = a1[2]; /*0x101355a7*/
if ( v5 == 0x81 && a1[3] == 74 ) /*0x101355b3*/
{
result = 7; /*0x101355b8*/
if ( a2 >= 6 && a1[4] == 0x82 ) /*0x101355c7*/
{
v6 = a1[5]; /*0x101355cd*/
if ( v6 >= 0x9Fu && v6 <= 0xA7u ) /*0x101355dc*/
{
v7 = 0; /*0x101355e9*/
if ( byte_1077EB98 != 0 ) /*0x101355ed*/
{
while ( v6 != byte_1077EB99[v7] ) /*0x101355f9*/
{
if ( ++v7 >= (unsigned int)(unsigned __int8)byte_1077EB98 ) /*0x101355fe*/
return result; /*0x101355fe*/
}
result = v7 + 8; /*0x10135603*/
LABEL_35:
if ( result >= 0xA5 ) /*0x1013567e*/
return -1; /*0x10135680*/
}
}
}
}
else if ( v5 == 0x82 ) /*0x1013560b*/
{
v8 = a1[3]; /*0x1013560d*/
if ( v8 >= 0xA1u && v8 <= 0xA7u ) /*0x10135618*/
{
v9 = 0; /*0x10135621*/
if ( byte_1077EBB8 != 0 ) /*0x10135625*/
{
while ( v8 != byte_1077EBB9[v9] ) /*0x1013562d*/
{
if ( ++v9 >= (unsigned int)(unsigned __int8)byte_1077EBB8 ) /*0x10135632*/
return result; /*0x10135632*/
}
result = v9 + 12; /*0x10135637*/
goto LABEL_35; /*0x1013563a*/
}
}
}
return result; /*0x1013558a*/
}

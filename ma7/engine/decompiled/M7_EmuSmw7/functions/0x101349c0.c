// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101349C0
// address: 0x101349c0
// end: 0x10134aca
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_101349C0@<eax>(_BYTE *a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1077EB58; /*0x101349c1*/
v3 = nullptr; /*0x101349ce*/
result = 0; /*0x101349d0*/
if ( (unsigned __int8)byte_1077EB58 < (unsigned __int8)byte_1077DEBD ) /*0x101349d4*/
{
v7 = (unsigned __int8)byte_1077EB58; /*0x101349dc*/
while ( 1 ) /*0x101349e1*/
{
if ( v2 >= (unsigned __int8)byte_1077DEBD ) /*0x101349e7*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x10134a57*/
dword_1077EB74 = v3[7]; /*0x10134a5c*/
return result; /*0x10134a5c*/
}
v3 = (int *)((char *)&unk_1077DEC8 + 32 * v2); /*0x101349ef*/
if ( v3 != nullptr ) /*0x101349f5*/
break; /*0x101349f5*/
byte_1077EB58 = ++v2; /*0x101349f9*/
LABEL_14:
if ( result != 0 ) /*0x10134a52*/
goto LABEL_15; /*0x10134a52*/
}
v5 = *v3; /*0x10134a01*/
if ( *v3 != 1 ) /*0x10134a07*/
{
switch ( v5 ) /*0x10134a0c*/
{
case 2: /*0x10134a0c*/
v6 = v3[2]; /*0x10134a0e*/
if ( dword_1077EB6C < (unsigned int)(0x7FFFFFFF - v6) ) /*0x10134a20*/
dword_1077EB6C += v6; /*0x10134a26*/
break;
case 0: /*0x10134a0c*/
result = sub_10133E10(a1, a2); /*0x10134a6b*/
v2 = byte_1077EB58; /*0x10134a70*/
goto LABEL_11; /*0x10134a79*/
case 3: /*0x10134a0c*/
result = sub_101346D0(a1, a2); /*0x10134a83*/
v2 = byte_1077EB58; /*0x10134a88*/
goto LABEL_11; /*0x10134a91*/
case 4: /*0x10134a0c*/
result = sub_10134790(a1, a2); /*0x10134a9b*/
v2 = byte_1077EB58; /*0x10134aa0*/
goto LABEL_11; /*0x10134aa9*/
case 5: /*0x10134a0c*/
result = sub_10134870(a1, a2); /*0x10134ab7*/
v2 = byte_1077EB58; /*0x10134abc*/
goto LABEL_11; /*0x10134ac5*/
default:
break; /*0x10134a0c*/
}
}
byte_1077EB58 = ++v2; /*0x10134a2e*/
result = 0; /*0x10134a34*/
LABEL_11:
if ( v7 == v2 ) /*0x10134a3f*/
byte_1077EB58 = ++v2; /*0x10134a43*/
v7 = v2; /*0x10134a4c*/
goto LABEL_14; /*0x10134a4c*/
}
return result; /*0x101349d6*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012BF80
// address: 0x1012bf80
// end: 0x1012c08a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1012BF80@<eax>(int a1@<edi>, unsigned int a2@<esi>)
{
unsigned __int8 v2; // cl
int *v3; // ebp
int result; // eax
int v5; // eax
int v6; // eax
int v7; // [esp+4h] [ebp-4h]

v2 = byte_1077D49C; /*0x1012bf81*/
v3 = nullptr; /*0x1012bf8e*/
result = 0; /*0x1012bf90*/
if ( (unsigned __int8)byte_1077D49C < (unsigned __int8)byte_1077C98C ) /*0x1012bf94*/
{
v7 = (unsigned __int8)byte_1077D49C; /*0x1012bf9c*/
while ( 1 ) /*0x1012bfa1*/
{
if ( v2 >= (unsigned __int8)byte_1077C98C ) /*0x1012bfa7*/
{
LABEL_15:
if ( v3 != nullptr ) /*0x1012c017*/
dword_1077D4B4 = v3[6]; /*0x1012c01c*/
return result; /*0x1012c01c*/
}
v3 = (int *)((char *)&unk_1077C994 + 28 * v2); /*0x1012bfaf*/
if ( v3 != nullptr ) /*0x1012bfb5*/
break; /*0x1012bfb5*/
byte_1077D49C = ++v2; /*0x1012bfb9*/
LABEL_14:
if ( result != 0 ) /*0x1012c012*/
goto LABEL_15; /*0x1012c012*/
}
v5 = *v3; /*0x1012bfc1*/
if ( *v3 != 1 ) /*0x1012bfc7*/
{
switch ( v5 ) /*0x1012bfcc*/
{
case 2: /*0x1012bfcc*/
v6 = v3[2]; /*0x1012bfce*/
if ( dword_1077D4AC < (unsigned int)(0x7FFFFFFF - v6) ) /*0x1012bfe0*/
dword_1077D4AC += v6; /*0x1012bfe6*/
break;
case 0: /*0x1012bfcc*/
result = sub_1012B6F0(a1, a2); /*0x1012c02b*/
v2 = byte_1077D49C; /*0x1012c030*/
goto LABEL_11; /*0x1012c039*/
case 3: /*0x1012bfcc*/
result = sub_1012BC80(a1, a2); /*0x1012c043*/
v2 = byte_1077D49C; /*0x1012c048*/
goto LABEL_11; /*0x1012c051*/
case 4: /*0x1012bfcc*/
result = sub_1012BD40(a1, a2); /*0x1012c05b*/
v2 = byte_1077D49C; /*0x1012c060*/
goto LABEL_11; /*0x1012c069*/
case 5: /*0x1012bfcc*/
result = sub_1012BE20(a1, a2); /*0x1012c077*/
v2 = byte_1077D49C; /*0x1012c07c*/
goto LABEL_11; /*0x1012c085*/
default:
break; /*0x1012bfcc*/
}
}
byte_1077D49C = ++v2; /*0x1012bfee*/
result = 0; /*0x1012bff4*/
LABEL_11:
if ( v7 == v2 ) /*0x1012bfff*/
byte_1077D49C = ++v2; /*0x1012c003*/
v7 = v2; /*0x1012c00c*/
goto LABEL_14; /*0x1012c00c*/
}
return result; /*0x1012bf96*/
}

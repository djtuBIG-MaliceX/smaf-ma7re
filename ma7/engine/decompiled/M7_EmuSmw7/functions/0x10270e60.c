// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10270E60
// address: 0x10270e60
// end: 0x10270f36
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10270E60(unsigned int a1)
{
int result; // eax
unsigned int v2; // edx
int v3; // ecx
unsigned __int8 v4; // bl
int v5; // esi
unsigned __int8 v6; // bl
int v7; // [esp+10h] [ebp-4h]

result = 0; /*0x10270e67*/
v7 = 0; /*0x10270e6d*/
if ( a1 == 0 ) /*0x10270e71*/
return result; /*0x10270e71*/
v2 = dword_10796728; /*0x10270e83*/
while ( 1 ) /*0x10270e92*/
{
v3 = 10; /*0x10270e92*/
if ( v2 >= dword_1079672C ) /*0x10270e97*/
break; /*0x10270e97*/
if ( dword_1079672C >= v2 + 2 && *(_BYTE *)(dword_10796724 + v2) == 0x82 ) /*0x10270ea8*/
{
v4 = *(_BYTE *)(dword_10796724 + v2 + 1); /*0x10270eaa*/
if ( v4 >= 0x4Fu && v4 <= 0x58u ) /*0x10270eb6*/
{
v2 += 2; /*0x10270ebb*/
v3 = v4 - 79; /*0x10270ec3*/
v5 = dword_107973CC + 2; /*0x10270ec6*/
LABEL_12:
dword_10796728 = v2; /*0x10270ee6*/
dword_107973CC = v5; /*0x10270eec*/
}
}
else
{
v6 = *(_BYTE *)(dword_10796724 + v2); /*0x10270ecb*/
if ( v6 >= 0x30u && v6 <= 0x39u ) /*0x10270ed6*/
{
v3 = v6 - 48; /*0x10270ee1*/
++v2; /*0x10270ee4*/
v5 = dword_107973CC + 1; /*0x10270ee5*/
goto LABEL_12; /*0x10270ee5*/
}
}
if ( v7 != 0 ) /*0x10270ef8*/
{
if ( v3 == 10 ) /*0x10270f06*/
return result; /*0x10270f06*/
result = v3 + 10 * result; /*0x10270f0b*/
}
else
{
if ( v3 == 10 ) /*0x10270efd*/
return -1; /*0x10270efd*/
result = v3; /*0x10270eff*/
}
if ( ++v7 >= a1 ) /*0x10270f19*/
return result; /*0x10270f19*/
}
if ( v7 != 0 ) /*0x10270f2b*/
return result; /*0x10270f2b*/
return -1; /*0x10270f1f*/
}

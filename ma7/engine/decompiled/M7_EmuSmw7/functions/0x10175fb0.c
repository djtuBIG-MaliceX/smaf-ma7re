// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10175FB0
// address: 0x10175fb0
// end: 0x10176071
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10175FB0@<eax>(
int a1@<eax>,
int a2@<edx>,
_DWORD *a3@<ebx>,
_DWORD *a4,
int a5,
int a6,
_DWORD *a7)
{
_DWORD *result; // eax
unsigned int v9; // ebp
int v10; // ebp

result = a7; /*0x10175fb3*/
if ( a7 == nullptr ) /*0x10175fbb*/
{
a3[1] = 27; /*0x10175fbd*/
a3[2] = 0; /*0x10175fc4*/
a3[3] = 0; /*0x10175fc7*/
a3[4] = 0; /*0x10175fca*/
return result; /*0x10175fce*/
}
v9 = a6 + 12 * (a2 + *(unsigned __int8 *)(a5 + 15)); /*0x10175fe1*/
if ( v9 >= 0xC ) /*0x10175fe7*/
{
if ( v9 <= 0x8B ) /*0x10175ff3*/
v10 = v9 - 12; /*0x10175ffc*/
else
v10 = 127; /*0x10175ff5*/
}
else
{
v10 = 0; /*0x10175fe9*/
}
result = (_DWORD *)sub_1024B7A0(); /*0x1017600b*/
if ( result != nullptr ) /*0x10176018*/
goto LABEL_11; /*0x10176018*/
result = (_DWORD *)a4[3]; /*0x1017601a*/
if ( result != nullptr ) /*0x1017601f*/
{
a4[3] = result[4]; /*0x10176024*/
LABEL_11:
*result = (char *)a7 + *a3; /*0x10176027*/
result[1] = 30; /*0x1017602f*/
result[2] = a1; /*0x10176036*/
result[3] = v10; /*0x10176039*/
result = sub_10175F60(result: a4, a2: result); /*0x10176040*/
a3[3] = v10; /*0x10176046*/
a3[2] = a1; /*0x1017604a*/
a3[1] = 28; /*0x1017604d*/
a3[4] = 127; /*0x10176054*/
return result; /*0x1017605c*/
}
a3[1] = 27; /*0x1017605f*/
a3[2] = 0; /*0x10176066*/
a3[3] = 0; /*0x10176069*/
a3[4] = 0; /*0x1017606c*/
return result; /*0x10175fcd*/
}

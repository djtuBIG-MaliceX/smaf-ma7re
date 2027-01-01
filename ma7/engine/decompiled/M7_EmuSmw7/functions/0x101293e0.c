// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101293E0
// address: 0x101293e0
// end: 0x101294b3
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101293E0(_BYTE *a1)
{
char v2; // cl
int v3; // ecx
_BYTE *v4; // edx
char v5; // cl
char v6; // cl
int v7; // ebx
unsigned __int8 v8; // cl

if ( a1 == nullptr || *a1 == 0 ) /*0x101293ee*/
return -2; /*0x101293f5*/
v2 = *a1 - 1; /*0x101293f9*/
*a1 = v2; /*0x101293fe*/
if ( (v2 & 0x7F) != 0 ) /*0x10129400*/
return 0; /*0x10129405*/
v3 = (unsigned __int8)a1[24]; /*0x10129406*/
a1[24] = 4; /*0x1012940d*/
a1[44] = 4; /*0x10129410*/
*a1 = 0; /*0x10129413*/
v4 = (_BYTE *)dword_109D4FC0; /*0x10129415*/
if ( *(_BYTE *)(dword_109D4FC0 + v3 + 5163) == 1 ) /*0x10129427*/
{
if ( v3 != 0 ) /*0x1012942b*/
{
if ( v3 != 2 ) /*0x10129430*/
return -2; /*0x1012943b*/
v5 = *(_BYTE *)(dword_109D4FC0 + 5167); /*0x1012943c*/
if ( (v5 & 0xC) == 0xC ) /*0x1012944a*/
{
*(_BYTE *)(dword_109D4FC0 + 5165) = 0; /*0x1012944c*/
v4[5166] = 0; /*0x10129452*/
v4[5167] = v5 & 3; /*0x1012945e*/
return 0; /*0x10129465*/
}
}
else
{
v6 = *(_BYTE *)(dword_109D4FC0 + 5167); /*0x10129466*/
if ( (v6 & 3) == 3 ) /*0x10129474*/
{
*(_BYTE *)(dword_109D4FC0 + 5163) = 0; /*0x10129476*/
v4[5164] = 0; /*0x1012947c*/
v4[5167] = v6 & 0xC; /*0x10129488*/
return 0; /*0x1012948f*/
}
}
}
else
{
v7 = 1 << v3; /*0x10129490*/
v8 = *(_BYTE *)(dword_109D4FC0 + 5167); /*0x10129492*/
if ( (v8 & (unsigned __int8)v7) != 0 ) /*0x1012949a*/
{
*(_BYTE *)(dword_109D4FC0 + 5167) = v8 & ~(_BYTE)v7; /*0x101294a0*/
return 0; /*0x101294aa*/
}
}
return -1; /*0x101293f5*/
}

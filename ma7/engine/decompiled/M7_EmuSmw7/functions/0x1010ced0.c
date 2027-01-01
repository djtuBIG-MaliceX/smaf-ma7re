// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1010CED0
// address: 0x1010ced0
// end: 0x1010cf8e
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1010CED0(int a1, unsigned int a2, void *a3, unsigned int a4)
{
unsigned int v4; // ebx
unsigned int v5; // eax
unsigned int v6; // esi
unsigned int v7; // edi
int v8; // ecx
char v9; // bl
char v10; // bl
unsigned __int8 v12; // [esp+Bh] [ebp-1h]

v4 = a2; /*0x1010ced8*/
if ( a1 == 0 || a2 == 0 || a3 == nullptr || a4 == 0 ) /*0x1010cefd*/
return 0; /*0x1010cf89*/
memset(a3, 0, a4); /*0x1010cf0f*/
v5 = 0; /*0x1010cf19*/
v6 = 0; /*0x1010cf1b*/
while ( 1 )
{
v7 = v4 < v5 + 8 ? v4 - v5 : 8;
v12 = *(_BYTE *)(a1 + v5); /*0x1010cf3c*/
v8 = 1; /*0x1010cf40*/
if ( v7 > 1 ) /*0x1010cf47*/
break; /*0x1010cf47*/
LABEL_16:
v5 += v7; /*0x1010cf7a*/
if ( v4 <= v5 ) /*0x1010cf7e*/
return v6; /*0x1010cf7e*/
}
while ( a4 > v6 ) /*0x1010cf54*/
{
v9 = *(_BYTE *)(v5 + a1 + v8); /*0x1010cf60*/
if ( (v12 & (unsigned __int8)byte_104CA110[v8]) != 0 ) /*0x1010cf63*/
v10 = v9 | 0x80; /*0x1010cf65*/
else
v10 = v9 & 0x7F; /*0x1010cf6a*/
*((_BYTE *)a3 + v6++) = v10; /*0x1010cf6d*/
if ( ++v8 >= v7 ) /*0x1010cf74*/
{
v4 = a2; /*0x1010cf76*/
goto LABEL_16; /*0x1010cf76*/
}
}
return v6; /*0x1010cf84*/
}

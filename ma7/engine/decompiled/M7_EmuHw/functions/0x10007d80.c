// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10007D80
// address: 0x10007d80
// end: 0x10007e0b
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10007D80@<eax>(int a1@<esi>, unsigned __int8 a2)
{
bool v3; // di
char v4; // dl
int v5; // edi
char v6; // dl

if ( a2 > 1u ) /*0x10007d8c*/
return 0; /*0x10007d8e*/
v3 = sub_100086D8(a1) == 1; /*0x10007db1*/
if ( sub_10007E0C() == 1 ) /*0x10007dbf*/
v4 = 2; /*0x10007dfd*/
else
v4 = 0; /*0x10007dc1*/
v5 = (unsigned __int8)(v4 | v3); /*0x10007dcc*/
if ( dword_10221580[278 * a2] == 1 ) /*0x10007dd5*/
{
if ( sub_10008704() == 1 ) /*0x10007de8*/
v6 = 4; /*0x10007df6*/
else
v6 = 0; /*0x10007dea*/
return (unsigned __int8)v6 | (unsigned __int8)v5; /*0x10007dee*/
}
return v5; /*0x10007d91*/
}

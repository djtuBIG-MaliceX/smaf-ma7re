// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A7250
// address: 0x100a7250
// end: 0x100a72db
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __usercall sub_100A7250@<eax>(unsigned int a1@<eax>, _BYTE *a2@<ecx>, char a3, _BYTE *a4, _BYTE *a5)
{
int v7; // eax
char v8; // cl
unsigned int result; // eax
int v10; // [esp+Ch] [ebp-4h] BYREF

v10 = 1; /*0x100a725f*/
if ( a1 <= 5 ) /*0x100a7267*/
return 0; /*0x100a7267*/
if ( *a2 != 0xF0 ) /*0x100a726c*/
return 0; /*0x100a726c*/
v7 = sub_10174A80(a1: &v10); /*0x100a7277*/
if ( v7 < 0 ) /*0x100a7282*/
return 0; /*0x100a7282*/
v8 = v10; /*0x100a7284*/
result = v7 + v10 + 1; /*0x100a7288*/
if ( result > a1 ) /*0x100a728e*/
return 0; /*0x100a72d6*/
if ( a2[v10 + 1] == 67 && a2[v10 + 2] == 121 && a2[v10 + 3] == a3 && a2[v10 + 4] == 127 ) /*0x100a72ad*/
{
*a4 = a2[v10 + 5]; /*0x100a72b7*/
*a5 = v8 + 6; /*0x100a72bd*/
}
else
{
*a4 = 0; /*0x100a72c9*/
*a5 = 0; /*0x100a72cc*/
}
return result; /*0x100a72bc*/
}

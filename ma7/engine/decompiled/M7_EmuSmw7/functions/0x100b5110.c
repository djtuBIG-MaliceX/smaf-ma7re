// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5110
// address: 0x100b5110
// end: 0x100b51b8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_100B5110(int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // esi
int v6; // ecx
int v7; // ebx
char v8; // dl
char v9; // al
unsigned int v10; // esi
char v12; // [esp+1Ch] [ebp+Ch]

v4 = a1; /*0x100b5110*/
v5 = 0; /*0x100b512a*/
byte_10975F3B[26064 * a1] = a3 & 0x7F; /*0x100b5133*/
v6 = a2; /*0x100b5139*/
if ( a2 >= 0 ) /*0x100b513b*/
{
if ( a2 > 127 ) /*0x100b514d*/
{
do /*0x100b5164*/
{
if ( v5 >= 2 ) /*0x100b5153*/
break; /*0x100b5153*/
v8 = v6 & 0x7F; /*0x100b5157*/
v6 >>= 7; /*0x100b515a*/
*(_BYTE *)(v5 + a4) = v8; /*0x100b515d*/
++v5; /*0x100b5160*/
}
while ( v6 > 127 ); /*0x100b5164*/
}
*(_BYTE *)(v5 + a4) = v6 | 0x80; /*0x100b5169*/
++v5; /*0x100b516e*/
v7 = 0; /*0x100b516f*/
v12 = 16 * a1; /*0x100b5174*/
}
else
{
v7 = 0; /*0x100b513f*/
v12 = 16 * a1; /*0x100b5144*/
}
while ( 1 ) /*0x100b5182*/
{
v9 = sub_100B4260(a1: v4, a2: v7); /*0x100b5182*/
if ( v7 != 0 && a2 >= 0 ) /*0x100b518d*/
{
*(_BYTE *)(v5 + a4) = 0x80; /*0x100b518f*/
++v5; /*0x100b5193*/
}
*(_BYTE *)(v5 + a4) = -117; /*0x100b5198*/
v10 = v5 + 1; /*0x100b519c*/
*(_BYTE *)(v10 + a4) = v7 + v12; /*0x100b51a1*/
*(_BYTE *)(++v10 + a4) = v9 & 0x7C | 0x81; /*0x100b51a7*/
v5 = v10 + 1; /*0x100b51aa*/
if ( (unsigned int)++v7 >= 0x10 ) /*0x100b51af*/
break; /*0x100b51af*/
v4 = a1; /*0x100b517a*/
}
return v5; /*0x100b51b1*/
}

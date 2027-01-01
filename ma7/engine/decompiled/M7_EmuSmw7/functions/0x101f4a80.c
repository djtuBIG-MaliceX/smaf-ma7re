// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101F4A80
// address: 0x101f4a80
// end: 0x101f4b05
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101F4A80(int a1, int a2, int a3)
{
char v3; // dl
char *v4; // eax
char v5; // cl
int i; // esi
int result; // eax
unsigned int v8; // ecx
char v9; // dl
int v10; // eax
char v11; // [esp+4h] [ebp+4h]
char v12; // [esp+8h] [ebp+8h]

v3 = a1; /*0x101f4a80*/
v4 = &byte_10A50968[26064 * a1]; /*0x101f4a93*/
switch ( a2 ) /*0x101f4a9d*/
{
case 2: /*0x101f4a9d*/
v5 = 64; /*0x101f4aa4*/
break; /*0x101f4aa6*/
case 3: /*0x101f4a9d*/
v5 = 80; /*0x101f4aa8*/
break; /*0x101f4aaa*/
case 4: /*0x101f4a9d*/
v5 = 96; /*0x101f4aac*/
break; /*0x101f4aae*/
case 5: /*0x101f4a9d*/
v5 = 112; /*0x101f4ab0*/
break; /*0x101f4ab2*/
default:
v5 = 0; /*0x101f4ab4*/
break; /*0x101f4ab4*/
}
v11 = v5; /*0x101f4ab8*/
for ( i = 32; i != 0; --i ) /*0x101f4abc*/
{
*v4 = v5; /*0x101f4ac1*/
v4 += 30; /*0x101f4ac3*/
}
v12 = 16 * v3; /*0x101f4ad2*/
result = 0; /*0x101f4ada*/
v8 = 0; /*0x101f4adc*/
v9 = v11 | v3 | 0x80; /*0x101f4ade*/
do /*0x101f4b00*/
{
*(_BYTE *)(result + a3) = -117; /*0x101f4ae5*/
v10 = result + 1; /*0x101f4aeb*/
*(_BYTE *)(v10 + a3) = (v8 + v12) | 0x80; /*0x101f4aef*/
*(_BYTE *)(++v10 + a3) = -108; /*0x101f4af3*/
*(_BYTE *)(++v10 + a3) = v9; /*0x101f4af8*/
result = v10 + 1; /*0x101f4afb*/
++v8; /*0x101f4afc*/
}
while ( v8 < 0x10 ); /*0x101f4b00*/
return result; /*0x101f4b04*/
}

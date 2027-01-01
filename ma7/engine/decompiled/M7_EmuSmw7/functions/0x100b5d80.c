// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100B5D80
// address: 0x100b5d80
// end: 0x100b5e05
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100B5D80(int a1, int a2, int a3)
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

v3 = a1; /*0x100b5d80*/
v4 = &byte_10975B78[26064 * a1]; /*0x100b5d93*/
switch ( a2 ) /*0x100b5d9d*/
{
case 2: /*0x100b5d9d*/
v5 = 64; /*0x100b5da4*/
break; /*0x100b5da6*/
case 3: /*0x100b5d9d*/
v5 = 80; /*0x100b5da8*/
break; /*0x100b5daa*/
case 4: /*0x100b5d9d*/
v5 = 96; /*0x100b5dac*/
break; /*0x100b5dae*/
case 5: /*0x100b5d9d*/
v5 = 112; /*0x100b5db0*/
break; /*0x100b5db2*/
default:
v5 = 0; /*0x100b5db4*/
break; /*0x100b5db4*/
}
v11 = v5; /*0x100b5db8*/
for ( i = 32; i != 0; --i ) /*0x100b5dbc*/
{
*v4 = v5; /*0x100b5dc1*/
v4 += 30; /*0x100b5dc3*/
}
v12 = 16 * v3; /*0x100b5dd2*/
result = 0; /*0x100b5dda*/
v8 = 0; /*0x100b5ddc*/
v9 = v11 | v3 | 0x80; /*0x100b5dde*/
do /*0x100b5e00*/
{
*(_BYTE *)(result + a3) = -117; /*0x100b5de5*/
v10 = result + 1; /*0x100b5deb*/
*(_BYTE *)(v10 + a3) = (v8 + v12) | 0x80; /*0x100b5def*/
*(_BYTE *)(++v10 + a3) = -108; /*0x100b5df3*/
*(_BYTE *)(++v10 + a3) = v9; /*0x100b5df8*/
result = v10 + 1; /*0x100b5dfb*/
++v8; /*0x100b5dfc*/
}
while ( v8 < 0x10 ); /*0x100b5e00*/
return result; /*0x100b5e04*/
}

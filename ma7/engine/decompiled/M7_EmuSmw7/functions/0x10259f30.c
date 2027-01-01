// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10259F30
// address: 0x10259f30
// end: 0x10259fb5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10259F30(int a1, int a2, int a3)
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

v3 = a1; /*0x10259f30*/
v4 = &byte_10A90B20[26064 * a1]; /*0x10259f43*/
switch ( a2 ) /*0x10259f4d*/
{
case 2: /*0x10259f4d*/
v5 = 64; /*0x10259f54*/
break; /*0x10259f56*/
case 3: /*0x10259f4d*/
v5 = 80; /*0x10259f58*/
break; /*0x10259f5a*/
case 4: /*0x10259f4d*/
v5 = 96; /*0x10259f5c*/
break; /*0x10259f5e*/
case 5: /*0x10259f4d*/
v5 = 112; /*0x10259f60*/
break; /*0x10259f62*/
default:
v5 = 0; /*0x10259f64*/
break; /*0x10259f64*/
}
v11 = v5; /*0x10259f68*/
for ( i = 32; i != 0; --i ) /*0x10259f6c*/
{
*v4 = v5; /*0x10259f71*/
v4 += 30; /*0x10259f73*/
}
v12 = 16 * v3; /*0x10259f82*/
result = 0; /*0x10259f8a*/
v8 = 0; /*0x10259f8c*/
v9 = v11 | v3 | 0x80; /*0x10259f8e*/
do /*0x10259fb0*/
{
*(_BYTE *)(result + a3) = -117; /*0x10259f95*/
v10 = result + 1; /*0x10259f9b*/
*(_BYTE *)(v10 + a3) = (v8 + v12) | 0x80; /*0x10259f9f*/
*(_BYTE *)(++v10 + a3) = -108; /*0x10259fa3*/
*(_BYTE *)(++v10 + a3) = v9; /*0x10259fa8*/
result = v10 + 1; /*0x10259fab*/
++v8; /*0x10259fac*/
}
while ( v8 < 0x10 ); /*0x10259fb0*/
return result; /*0x10259fb4*/
}

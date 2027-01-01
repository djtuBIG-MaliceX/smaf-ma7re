// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004E260
// address: 0x1004e260
// end: 0x1004e2e5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1004E260(int a1, int a2, int a3)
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

v3 = a1; /*0x1004e260*/
v4 = &byte_107D0028[26064 * a1]; /*0x1004e273*/
switch ( a2 ) /*0x1004e27d*/
{
case 2: /*0x1004e27d*/
v5 = 64; /*0x1004e284*/
break; /*0x1004e286*/
case 3: /*0x1004e27d*/
v5 = 80; /*0x1004e288*/
break; /*0x1004e28a*/
case 4: /*0x1004e27d*/
v5 = 96; /*0x1004e28c*/
break; /*0x1004e28e*/
case 5: /*0x1004e27d*/
v5 = 112; /*0x1004e290*/
break; /*0x1004e292*/
default:
v5 = 0; /*0x1004e294*/
break; /*0x1004e294*/
}
v11 = v5; /*0x1004e298*/
for ( i = 32; i != 0; --i ) /*0x1004e29c*/
{
*v4 = v5; /*0x1004e2a1*/
v4 += 30; /*0x1004e2a3*/
}
v12 = 16 * v3; /*0x1004e2b2*/
result = 0; /*0x1004e2ba*/
v8 = 0; /*0x1004e2bc*/
v9 = v11 | v3 | 0x80; /*0x1004e2be*/
do /*0x1004e2e0*/
{
*(_BYTE *)(result + a3) = -117; /*0x1004e2c5*/
v10 = result + 1; /*0x1004e2cb*/
*(_BYTE *)(v10 + a3) = (v8 + v12) | 0x80; /*0x1004e2cf*/
*(_BYTE *)(++v10 + a3) = -108; /*0x1004e2d3*/
*(_BYTE *)(++v10 + a3) = v9; /*0x1004e2d8*/
result = v10 + 1; /*0x1004e2db*/
++v8; /*0x1004e2dc*/
}
while ( v8 < 0x10 ); /*0x1004e2e0*/
return result; /*0x1004e2e4*/
}

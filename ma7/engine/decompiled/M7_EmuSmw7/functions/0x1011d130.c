// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1011D130
// address: 0x1011d130
// end: 0x1011d1b5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1011D130(int a1, int a2, int a3)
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

v3 = a1; /*0x1011d130*/
v4 = &byte_109B5DE0[26064 * a1]; /*0x1011d143*/
switch ( a2 ) /*0x1011d14d*/
{
case 2: /*0x1011d14d*/
v5 = 64; /*0x1011d154*/
break; /*0x1011d156*/
case 3: /*0x1011d14d*/
v5 = 80; /*0x1011d158*/
break; /*0x1011d15a*/
case 4: /*0x1011d14d*/
v5 = 96; /*0x1011d15c*/
break; /*0x1011d15e*/
case 5: /*0x1011d14d*/
v5 = 112; /*0x1011d160*/
break; /*0x1011d162*/
default:
v5 = 0; /*0x1011d164*/
break; /*0x1011d164*/
}
v11 = v5; /*0x1011d168*/
for ( i = 32; i != 0; --i ) /*0x1011d16c*/
{
*v4 = v5; /*0x1011d171*/
v4 += 30; /*0x1011d173*/
}
v12 = 16 * v3; /*0x1011d182*/
result = 0; /*0x1011d18a*/
v8 = 0; /*0x1011d18c*/
v9 = v11 | v3 | 0x80; /*0x1011d18e*/
do /*0x1011d1b0*/
{
*(_BYTE *)(result + a3) = -117; /*0x1011d195*/
v10 = result + 1; /*0x1011d19b*/
*(_BYTE *)(v10 + a3) = (v8 + v12) | 0x80; /*0x1011d19f*/
*(_BYTE *)(++v10 + a3) = -108; /*0x1011d1a3*/
*(_BYTE *)(++v10 + a3) = v9; /*0x1011d1a8*/
result = v10 + 1; /*0x1011d1ab*/
++v8; /*0x1011d1ac*/
}
while ( v8 < 0x10 ); /*0x1011d1b0*/
return result; /*0x1011d1b4*/
}

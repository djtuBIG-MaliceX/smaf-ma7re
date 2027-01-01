// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10184660
// address: 0x10184660
// end: 0x101846e5
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10184660(int a1, int a2, int a3)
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

v3 = a1; /*0x10184660*/
v4 = &byte_109F6048[26064 * a1]; /*0x10184673*/
switch ( a2 ) /*0x1018467d*/
{
case 2: /*0x1018467d*/
v5 = 64; /*0x10184684*/
break; /*0x10184686*/
case 3: /*0x1018467d*/
v5 = 80; /*0x10184688*/
break; /*0x1018468a*/
case 4: /*0x1018467d*/
v5 = 96; /*0x1018468c*/
break; /*0x1018468e*/
case 5: /*0x1018467d*/
v5 = 112; /*0x10184690*/
break; /*0x10184692*/
default:
v5 = 0; /*0x10184694*/
break; /*0x10184694*/
}
v11 = v5; /*0x10184698*/
for ( i = 32; i != 0; --i ) /*0x1018469c*/
{
*v4 = v5; /*0x101846a1*/
v4 += 30; /*0x101846a3*/
}
v12 = 16 * v3; /*0x101846b2*/
result = 0; /*0x101846ba*/
v8 = 0; /*0x101846bc*/
v9 = v11 | v3 | 0x80; /*0x101846be*/
do /*0x101846e0*/
{
*(_BYTE *)(result + a3) = -117; /*0x101846c5*/
v10 = result + 1; /*0x101846cb*/
*(_BYTE *)(v10 + a3) = (v8 + v12) | 0x80; /*0x101846cf*/
*(_BYTE *)(++v10 + a3) = -108; /*0x101846d3*/
*(_BYTE *)(++v10 + a3) = v9; /*0x101846d8*/
result = v10 + 1; /*0x101846db*/
++v8; /*0x101846dc*/
}
while ( v8 < 0x10 ); /*0x101846e0*/
return result; /*0x101846e4*/
}

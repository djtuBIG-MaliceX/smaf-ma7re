// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1004DEA0
// address: 0x1004dea0
// end: 0x1004df0f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1004DEA0(unsigned int a1, int a2, char a3, int a4)
{
int v4; // eax
unsigned int v5; // ecx
unsigned int v6; // eax
char v7; // dl
unsigned int v8; // eax
unsigned int result; // eax

v4 = a2; /*0x1004dea0*/
v5 = 0; /*0x1004dea5*/
if ( a2 >= 0 ) /*0x1004deae*/
{
if ( a2 > 127 ) /*0x1004deb7*/
{
do /*0x1004ded4*/
{
if ( v5 >= 2 ) /*0x1004dec3*/
break; /*0x1004dec3*/
v7 = v4 & 0x7F; /*0x1004dec7*/
v4 >>= 7; /*0x1004deca*/
*(_BYTE *)(v5 + a4) = v7; /*0x1004decd*/
++v5; /*0x1004ded0*/
}
while ( v4 > 127 ); /*0x1004ded4*/
}
*(_BYTE *)(v5 + a4) = v4 | 0x80; /*0x1004ded8*/
v6 = v5 + 1; /*0x1004dedb*/
}
else
{
v6 = 0; /*0x1004deb0*/
}
*(_BYTE *)(v6 + a4) = -14; /*0x1004dee6*/
v8 = v6 + 1; /*0x1004deea*/
*(_BYTE *)(v8 + a4) = a1; /*0x1004def0*/
*(_BYTE *)(++v8 + a4) = a3 & 0x7C | 0x81; /*0x1004def7*/
result = v8 + 1; /*0x1004defa*/
if ( a1 < 4 ) /*0x1004df00*/
byte_107D03EC[26064 * a1] = a3; /*0x1004df08*/
return result; /*0x1004defe*/
}

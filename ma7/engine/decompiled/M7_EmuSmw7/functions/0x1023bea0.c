// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023BEA0
// address: 0x1023bea0
// end: 0x1023c042
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1023BEA0(unsigned int a1, int a2, unsigned int a3)
{
unsigned int result; // eax
unsigned int v4; // esi
int v5; // edi
int v6; // edi
int v7; // ebx
int v8; // esi
_BYTE v9[3]; // [esp+4h] [ebp-Ch] BYREF
char v10; // [esp+7h] [ebp-9h]
char v11; // [esp+8h] [ebp-8h]

result = 2 * a3; /*0x1023beb1*/
if ( 2 * a3 != 0 ) /*0x1023beb7*/
{
if ( a2 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && result + a1 <= 0x13FFF ) /*0x1023bef8*/
{
v9[0] = a1 & 0x7F; /*0x1023bf03*/
v9[1] = (a1 >> 7) & 0x7F; /*0x1023bf1b*/
v9[2] = (a1 >> 14) | 0x80; /*0x1023bf1f*/
if ( result >= 0x80 ) /*0x1023bf23*/
{
v10 = result & 0x7F; /*0x1023bf3c*/
v11 = (result >> 7) | 0x80; /*0x1023bf40*/
v4 = 5; /*0x1023bf44*/
}
else
{
v10 = result | 0x80; /*0x1023bf27*/
v4 = 4; /*0x1023bf2b*/
}
sub_1023B7D0(); /*0x1023bf4a*/
v5 = sub_1021E9F0(a1: 0); /*0x1023bf56*/
if ( v5 != 0 ) /*0x1023bf5d*/
{
sub_1023B7A0(); /*0x1023bf5f*/
return v5; /*0x1023bf75*/
}
sub_101ADEC0(a1: 3, a2: (int)v9, a3: v4); /*0x1023bf7f*/
v6 = 0; /*0x1023bf87*/
v7 = 128; /*0x1023bf8b*/
if ( a3 == 0 ) /*0x1023bf90*/
{
LABEL_16:
sub_1023B7A0(); /*0x1023bfff*/
return 0; /*0x1023c016*/
}
while ( 1 ) /*0x1023bf92*/
{
if ( v7 == 128 ) /*0x1023bf98*/
{
v8 = sub_1021E9F0(a1: 0); /*0x1023bfa1*/
if ( v8 != 0 ) /*0x1023bfa8*/
{
sub_1023B7A0(); /*0x1023c017*/
return v8; /*0x1023c02e*/
}
v7 = 0; /*0x1023bfaa*/
}
sub_100DF850(); /*0x1023bfe4*/
sub_100DF850(); /*0x1023bfef*/
v7 += 2; /*0x1023bff7*/
if ( ++v6 >= a3 ) /*0x1023bffd*/
goto LABEL_16; /*0x1023bffd*/
}
}
return -2; /*0x1023c033*/
}
return result; /*0x1023beb9*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101D88E0
// address: 0x101d88e0
// end: 0x101d89bb
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101D88E0(int a1, unsigned int a2, unsigned int a3)
{
int v3; // ecx
int v4; // eax
int v5; // eax
int result; // eax

switch ( a1 )
{
case 0:
if ( a2 != 0 ) /*0x101d88fa*/
goto LABEL_22; /*0x101d88fa*/
result = sub_101D6880(a1: (unsigned __int8 *)a3); /*0x101d8904*/
break; /*0x101d8904*/
case 1:
if ( a2 != 0 ) /*0x101d890f*/
goto LABEL_22; /*0x101d890f*/
result = sub_101D6D90(); /*0x101d8915*/
break; /*0x101d8915*/
case 2:
result = sub_101D8800(a1: (unsigned __int8 *)a3, a2); /*0x101d897f*/
break; /*0x101d8988*/
case 3:
if ( a2 != 0 ) /*0x101d8935*/
goto LABEL_22; /*0x101d8935*/
result = sub_101D70B0(a1: a3); /*0x101d893c*/
break; /*0x101d8944*/
case 4:
if ( a2 != 0 ) /*0x101d8920*/
goto LABEL_22; /*0x101d8920*/
if ( dword_1078C0F0 == 1 || dword_1078C0F0 == 2 )
{
if ( a3 <= 0x3FFF )
{
v3 = 1; /*0x101d6e16*/
v4 = word_1078CBD4 * ((a3 & 0x80000000) != 0 ? -8192 : a3 - 0x2000);
if ( v4 < 0 ) /*0x101d6e3f*/
{
v4 = -v4; /*0x101d6e41*/
v3 = -1; /*0x101d6e43*/
}
v5 = v3 * (v4 >> 13); /*0x101d6e49*/
if ( v5 <= 2400 ) /*0x101d6e51*/
{
if ( v5 < -2400 ) /*0x101d6e65*/
v5 = -2400; /*0x101d6e67*/
dword_1078CBD8 = v5; /*0x101d6e6c*/
result = 0; /*0x101d6e71*/
}
else
{
dword_1078CBD8 = 2400; /*0x101d6e58*/
result = 0; /*0x101d6e5d*/
}
}
else
{
result = -2; /*0x101d6e0b*/
}
}
else
{
result = -1; /*0x101d6e00*/
}
break; /*0x101d6e03*/
case 5:
if ( a2 != 0 ) /*0x101d894b*/
goto LABEL_22; /*0x101d894b*/
if ( dword_1078C0F0 != 1 && dword_1078C0F0 != 2 ) /*0x101d895a*/
goto LABEL_13; /*0x101d895a*/
if ( a3 > 0x18 ) /*0x101d8967*/
goto LABEL_22; /*0x101d8967*/
word_1078CBD4 = 100 * a3; /*0x101d896c*/
result = 0; /*0x101d8972*/
break; /*0x101d8974*/
case 6:
if ( a2 != 0 ) /*0x101d898f*/
goto LABEL_22; /*0x101d898f*/
if ( dword_1078C0F0 == 1 || dword_1078C0F0 == 2 ) /*0x101d899e*/
{
if ( a3 > 0x3C ) /*0x101d89a7*/
goto LABEL_22; /*0x101d89a7*/
word_1078CBDC = 100 * a3; /*0x101d89ac*/
result = 0; /*0x101d89b2*/
}
else
{
LABEL_13:
result = -1; /*0x101d895c*/
}
break; /*0x101d89b4*/
default:
LABEL_22:
result = -2; /*0x101d89b5*/
break; /*0x101d89ba*/
}
return result; /*0x101d8944*/
}

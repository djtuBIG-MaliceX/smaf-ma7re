// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100E35E0
// address: 0x100e35e0
// end: 0x100e3637
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100E35E0(char a1)
{
int result; // eax
int v2; // [esp+0h] [ebp-4h] BYREF

result = -1; /*0x100e35e7*/
v2 = 0; /*0x100e35ed*/
if ( byte_1077769C != -2 ) /*0x100e35f4*/
return -1; /*0x100e35f6*/
if ( a1 == 11 ) /*0x100e3603*/
{
result = sub_100FD180(a1: 6, a2: 0, a3: 0, a4: (int)&v2); /*0x100e3626*/
if ( result >= 0 ) /*0x100e3630*/
return v2; /*0x100e3632*/
}
else if ( a1 == 13 ) /*0x100e3608*/
{
return sub_100FD180(a1: 0, a2: 0, a3: 0, a4: 0); /*0x100e3612*/
}
return result; /*0x100e35fa*/
}

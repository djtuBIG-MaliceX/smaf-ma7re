// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014AC50
// address: 0x1014ac50
// end: 0x1014aca7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1014AC50(char a1)
{
int result; // eax
int v2; // [esp+0h] [ebp-4h] BYREF

result = -1; /*0x1014ac57*/
v2 = 0; /*0x1014ac5d*/
if ( byte_1077F974 != -2 ) /*0x1014ac64*/
return -1; /*0x1014ac66*/
if ( a1 == 11 ) /*0x1014ac73*/
{
result = sub_10164360(a1: 6, a2: 0, a3: 0, a4: (int)&v2); /*0x1014ac96*/
if ( result >= 0 ) /*0x1014aca0*/
return v2; /*0x1014aca2*/
}
else if ( a1 == 13 ) /*0x1014ac78*/
{
return sub_10164360(a1: 0, a2: 0, a3: 0, a4: 0); /*0x1014ac82*/
}
return result; /*0x1014ac6a*/
}

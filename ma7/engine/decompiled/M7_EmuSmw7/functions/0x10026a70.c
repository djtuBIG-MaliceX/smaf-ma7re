// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10026A70
// address: 0x10026a70
// end: 0x10026ae1
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10026A70(unsigned int a1, int a2, int a3)
{
int result; // eax
bool v4; // zf
int v5; // ecx

result = 0; /*0x10026a70*/
if ( a1 <= 0x6C72676E ) /*0x10026a78*/
{
if ( a1 == 1819436910 ) /*0x10026a7a*/
{
*(_DWORD *)(a2 + 96) = 1819436910; /*0x10026ab6*/
return result; /*0x10026abd*/
}
if ( a1 > 0x6C617274 ) /*0x10026a82*/
{
v4 = a1 == 1818848883; /*0x10026aae*/
}
else
{
if ( a1 == 1818325620 ) /*0x10026a84*/
return result; /*0x10026a84*/
if ( a1 == 1768846112 ) /*0x10026a8c*/
{
v5 = *(_DWORD *)(a2 + 80) + 1; /*0x10026a9e*/
*(_DWORD *)(a2 + 80) = v5; /*0x10026aa2*/
*(_DWORD *)(a2 + 4 * v5 + 2692) = a3 - 4; /*0x10026aa5*/
return result; /*0x10026aad*/
}
v4 = a1 == 1818325554; /*0x10026a8e*/
}
goto LABEL_15; /*0x10026a94*/
}
if ( a1 > 0x77617665 ) /*0x10026ac4*/
{
v4 = a1 == 2004250732; /*0x10026ad5*/
LABEL_15:
if ( !v4 ) /*0x10026adb*/
return -1; /*0x10026add*/
return result; /*0x10026add*/
}
if ( a1 != 2002876005 && a1 != 1919381024 ) /*0x10026ace*/
{
v4 = a1 == 1919381042; /*0x10026ad0*/
goto LABEL_15; /*0x10026ad3*/
}
return result; /*0x10026aad*/
}

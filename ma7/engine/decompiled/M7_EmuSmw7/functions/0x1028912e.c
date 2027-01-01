// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ___ansicp
// address: 0x1028912e
// end: 0x10289171
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl __ansicp(LCID Locale)
{
CHAR LCData[8]; // [esp+0h] [ebp-Ch] BYREF

LCData[6] = 0; /*0x1028914a*/
if ( GetLocaleInfoA(Locale, LCType: 0x1004u, lpLCData: LCData, cchData: 6) != 0 ) /*0x10289156*/
return atol(String: LCData); /*0x10289161*/
else
return -1; /*0x10289158*/
}

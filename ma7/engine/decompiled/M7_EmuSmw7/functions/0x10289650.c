// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strpbrk
// address: 0x10289650
// end: 0x10289690
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl strpbrk(const char *Str, const char *Control)
{
char *result; // eax
signed __int32 v5[9]; // [esp+0h] [ebp-24h] BYREF

result = nullptr; /*0x10289654*/
memset(v5, 0, 32); /*0x1028965d*/
while ( 1 ) /*0x10289664*/
{
LOBYTE(result) = *Control; /*0x10289664*/
if ( *Control == 0 ) /*0x10289668*/
break; /*0x10289668*/
++Control; /*0x1028966a*/
_bittestandset(v5, (unsigned int)result); /*0x1028966d*/
}
while ( 1 ) /*0x10289678*/
{
LOBYTE(result) = *Str; /*0x10289678*/
if ( *Str == 0 ) /*0x1028967c*/
break; /*0x1028967c*/
++Str; /*0x1028967e*/
if ( _bittest(v5, (unsigned int)result) ) /*0x10289681*/
return (char *)(Str - 1); /*0x10289687*/
}
return result; /*0x1028968d*/
}

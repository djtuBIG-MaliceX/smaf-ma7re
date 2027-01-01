// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strpbrk
// address: 0x10041110
// end: 0x10041150
// pseudocode: provider-specific Hex-Rays C (not original source)

char *__cdecl strpbrk(const char *Str, const char *Control)
{
char *result; // eax
signed __int32 v5[9]; // [esp+0h] [ebp-24h] BYREF

result = nullptr; /*0x10041114*/
memset(v5, 0, 32); /*0x1004111d*/
while ( 1 ) /*0x10041124*/
{
LOBYTE(result) = *Control; /*0x10041124*/
if ( *Control == 0 ) /*0x10041128*/
break; /*0x10041128*/
++Control; /*0x1004112a*/
_bittestandset(v5, (unsigned int)result); /*0x1004112d*/
}
while ( 1 ) /*0x10041138*/
{
LOBYTE(result) = *Str; /*0x10041138*/
if ( *Str == 0 ) /*0x1004113c*/
break; /*0x1004113c*/
++Str; /*0x1004113e*/
if ( _bittest(v5, (unsigned int)result) ) /*0x10041141*/
return (char *)(Str - 1); /*0x10041147*/
}
return result; /*0x1004114d*/
}

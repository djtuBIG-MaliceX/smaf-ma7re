// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10001230
// address: 0x10001230
// end: 0x10001287
// pseudocode: provider-specific Hex-Rays C (not original source)

UINT sub_10001230()
{
int v0; // esi
LCID ThreadLocale; // eax
CHAR v2; // al
CHAR *v3; // ecx
CHAR LCData[8]; // [esp+4h] [ebp-8h] BYREF

v0 = 0; /*0x10001234*/
ThreadLocale = GetThreadLocale(); /*0x10001236*/
if ( GetLocaleInfoA(Locale: ThreadLocale, LCType: 0x1004u, lpLCData: LCData, cchData: 7) == 0 ) /*0x10001251*/
return GetACP(); /*0x10001251*/
v2 = LCData[0]; /*0x10001253*/
v3 = LCData; /*0x10001259*/
if ( LCData[0] == 0 ) /*0x1000125d*/
return GetACP(); /*0x1000125d*/
do /*0x1000126f*/
{
++v3; /*0x10001266*/
v0 = v2 + 10 * v0 - 48; /*0x10001267*/
v2 = *v3; /*0x1000126b*/
}
while ( *v3 != 0 ); /*0x1000126f*/
if ( v0 != 0 ) /*0x10001273*/
return v0; /*0x10001280*/
else
return GetACP(); /*0x10001275*/
}

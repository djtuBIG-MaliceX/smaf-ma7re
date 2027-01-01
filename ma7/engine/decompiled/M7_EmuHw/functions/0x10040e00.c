// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strcspn
// address: 0x10040e00
// end: 0x10040e46
// pseudocode: provider-specific Hex-Rays C (not original source)

size_t __cdecl strcspn(const char *Str, const char *Control)
{
unsigned int v2; // eax
size_t v5; // ecx
signed __int32 v7[9]; // [esp+0h] [ebp-24h] BYREF

v2 = 0; /*0x10040e04*/
memset(v7, 0, 32); /*0x10040e0d*/
while ( 1 ) /*0x10040e14*/
{
LOBYTE(v2) = *Control; /*0x10040e14*/
if ( *Control == 0 ) /*0x10040e18*/
break; /*0x10040e18*/
++Control; /*0x10040e1a*/
_bittestandset(v7, v2); /*0x10040e1d*/
}
v5 = 0xFFFFFFFF; /*0x10040e26*/
do /*0x10040e3c*/
{
++v5; /*0x10040e2c*/
LOBYTE(v2) = *Str; /*0x10040e2f*/
if ( *Str == 0 ) /*0x10040e33*/
break; /*0x10040e33*/
++Str; /*0x10040e35*/
}
while ( !_bittest(v7, v2) ); /*0x10040e3c*/
return v5; /*0x10040e43*/
}

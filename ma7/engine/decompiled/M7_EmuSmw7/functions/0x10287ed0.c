// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strspn
// address: 0x10287ed0
// end: 0x10287f16
// pseudocode: provider-specific Hex-Rays C (not original source)

size_t __cdecl strspn(const char *Str, const char *Control)
{
unsigned int v2; // eax
size_t v5; // ecx
signed __int32 v7[9]; // [esp+0h] [ebp-24h] BYREF

v2 = 0; /*0x10287ed4*/
memset(v7, 0, 32); /*0x10287edd*/
while ( 1 ) /*0x10287ee4*/
{
LOBYTE(v2) = *Control; /*0x10287ee4*/
if ( *Control == 0 ) /*0x10287ee8*/
break; /*0x10287ee8*/
++Control; /*0x10287eea*/
_bittestandset(v7, v2); /*0x10287eed*/
}
v5 = 0xFFFFFFFF; /*0x10287ef6*/
do /*0x10287f0c*/
{
++v5; /*0x10287efc*/
LOBYTE(v2) = *Str; /*0x10287eff*/
if ( *Str == 0 ) /*0x10287f03*/
break; /*0x10287f03*/
++Str; /*0x10287f05*/
}
while ( _bittest(v7, v2) ); /*0x10287f0c*/
return v5; /*0x10287f13*/
}

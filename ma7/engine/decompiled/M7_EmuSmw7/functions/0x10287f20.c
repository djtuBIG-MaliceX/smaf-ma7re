// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _strcspn
// address: 0x10287f20
// end: 0x10287f66
// pseudocode: provider-specific Hex-Rays C (not original source)

size_t __cdecl strcspn(const char *Str, const char *Control)
{
unsigned int v2; // eax
size_t v5; // ecx
signed __int32 v7[9]; // [esp+0h] [ebp-24h] BYREF

v2 = 0; /*0x10287f24*/
memset(v7, 0, 32); /*0x10287f2d*/
while ( 1 ) /*0x10287f34*/
{
LOBYTE(v2) = *Control; /*0x10287f34*/
if ( *Control == 0 ) /*0x10287f38*/
break; /*0x10287f38*/
++Control; /*0x10287f3a*/
_bittestandset(v7, v2); /*0x10287f3d*/
}
v5 = 0xFFFFFFFF; /*0x10287f46*/
do /*0x10287f5c*/
{
++v5; /*0x10287f4c*/
LOBYTE(v2) = *Str; /*0x10287f4f*/
if ( *Str == 0 ) /*0x10287f53*/
break; /*0x10287f53*/
++Str; /*0x10287f55*/
}
while ( !_bittest(v7, v2) ); /*0x10287f5c*/
return v5; /*0x10287f63*/
}

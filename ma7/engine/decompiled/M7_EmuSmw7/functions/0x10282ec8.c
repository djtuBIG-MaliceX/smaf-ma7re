// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: __setmbcp
// address: 0x10282ec8
// end: 0x10283018
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl _setmbcp(int CodePage)
{
int OEMCP; // eax
_DWORD *v2; // esi
int i; // eax
int j; // eax
int k; // eax
int v7; // [esp+10h] [ebp-20h]
UINT CodePagea; // [esp+38h] [ebp+8h]

v7 = -1; /*0x10282ed4*/
_lock(a1: 13); /*0x10282eda*/
dword_10AB7498 = 0; /*0x10282ee5*/
OEMCP = CodePage; /*0x10282eeb*/
switch ( CodePage ) /*0x10282ef1*/
{
case -2: /*0x10282ef1*/
dword_10AB7498 = 1; /*0x10282ef3*/
OEMCP = GetOEMCP(); /*0x10282efd*/
break;
case -3: /*0x10282ef1*/
dword_10AB7498 = 1; /*0x10282f0a*/
OEMCP = GetACP(); /*0x10282f14*/
break;
case -4: /*0x10282ef1*/
dword_10AB7498 = 1; /*0x10282f21*/
OEMCP = dword_10AB7790; /*0x10282f2b*/
break;
default:
break; /*0x10282ef1*/
}
CodePagea = OEMCP; /*0x10282f30*/
if ( OEMCP == ::CodePage ) /*0x10282f39*/
{
v7 = 0; /*0x10282ffa*/
}
else
{
v2 = Block; /*0x10282f3f*/
if ( Block == nullptr || *(_DWORD *)Block != 0 ) /*0x10282f4e*/
v2 = malloc(Size: 0x220u); /*0x10282f5b*/
if ( v2 != nullptr ) /*0x10282f62*/
{
v7 = _setmbcp_lk(CodePage: CodePagea); /*0x10282f6d*/
if ( v7 == 0 ) /*0x10282f72*/
{
*v2 = 0; /*0x10282f74*/
v2[1] = ::CodePage; /*0x10282f7b*/
v2[2] = dword_10AB8ACC; /*0x10282f83*/
v2[3] = Locale; /*0x10282f8b*/
for ( i = 0; i < 5; ++i ) /*0x10282f8e*/
*((_WORD *)v2 + i + 8) = word_10AB8BF0[i]; /*0x10282fa0*/
for ( j = 0; j < 257; ++j ) /*0x10282fa8*/
*((_BYTE *)v2 + j + 28) = byte_10AB8AE0[j]; /*0x10282fba*/
for ( k = 0; k < 256; ++k ) /*0x10282fc1*/
*((_BYTE *)v2 + k + 285) = byte_10AB8C00[k]; /*0x10282fd3*/
Block = v2; /*0x10282fdd*/
}
}
if ( v7 == -1 && v2 != Block ) /*0x10282fef*/
free(Block: v2); /*0x10282ff2*/
}
_unlock(a1: 13); /*0x10283011*/
return v7; /*0x10283009*/
}

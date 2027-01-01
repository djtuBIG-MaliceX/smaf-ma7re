// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _atol
// address: 0x100421ee
// end: 0x10042276
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl atol(const char *String)
{
DWORD v1; // edi
int v3; // eax
int v4; // eax
int v5; // ecx
const char *v6; // esi
int v7; // edx
int result; // eax
int v9; // ecx

v1 = _getptd()[25]; /*0x100421f5*/
if ( (_UNKNOWN *)v1 != off_1021F40C ) /*0x100421fe*/
v1 = __updatetlocinfo(); /*0x10042205*/
while ( 1 )
{
v3 = *(unsigned __int8 *)String; /*0x1004220f*/
v4 = *(int *)(v1 + 40) <= 1
? *(_BYTE *)(*(_DWORD *)(v1 + 72) + 2 * v3) & 8
: __isctype_mt(a1: (_DWORD *)v1, CharType: v3, a3: 8);
if ( v4 == 0 ) /*0x1004222e*/
break; /*0x1004222e*/
++String; /*0x10042230*/
}
v5 = *(unsigned __int8 *)String; /*0x10042233*/
v6 = String + 1; /*0x10042236*/
v7 = v5; /*0x1004223a*/
if ( v5 == 45 || v5 == 43 ) /*0x10042241*/
v5 = *(unsigned __int8 *)v6++; /*0x10042243*/
result = 0; /*0x10042247*/
while ( 1 )
{
v9 = v5 < 48 || v5 > 57 ? -1 : v5 - 48;
if ( v9 == -1 ) /*0x1004225e*/
break; /*0x1004225e*/
result = v9 + 10 * result; /*0x10042263*/
v5 = *(unsigned __int8 *)v6++; /*0x10042266*/
}
if ( v7 == 45 ) /*0x10042271*/
return -result; /*0x10042273*/
return result; /*0x1004226f*/
}

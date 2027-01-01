// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: _atol
// address: 0x102830e0
// end: 0x10283168
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl atol(const char *String)
{
int v1; // edi
int v3; // eax
int v4; // eax
int v5; // ecx
const char *v6; // esi
int v7; // edx
int result; // eax
int v9; // ecx

v1 = *(_DWORD *)(_getptd() + 100); /*0x102830e7*/
if ( (_UNKNOWN *)v1 != off_10798F84 ) /*0x102830f0*/
v1 = __updatetlocinfo(); /*0x102830f7*/
while ( 1 )
{
v3 = *(unsigned __int8 *)String; /*0x10283101*/
v4 = *(int *)(v1 + 40) <= 1
? *(_BYTE *)(*(_DWORD *)(v1 + 72) + 2 * v3) & 8
: __isctype_mt(a1: v1, CharType: v3, a3: 8);
if ( v4 == 0 ) /*0x10283120*/
break; /*0x10283120*/
++String; /*0x10283122*/
}
v5 = *(unsigned __int8 *)String; /*0x10283125*/
v6 = String + 1; /*0x10283128*/
v7 = v5; /*0x1028312c*/
if ( v5 == 45 || v5 == 43 ) /*0x10283133*/
v5 = *(unsigned __int8 *)v6++; /*0x10283135*/
result = 0; /*0x10283139*/
while ( 1 )
{
v9 = v5 < 48 || v5 > 57 ? -1 : v5 - 48;
if ( v9 == -1 ) /*0x10283150*/
break; /*0x10283150*/
result = v9 + 10 * result; /*0x10283155*/
v5 = *(unsigned __int8 *)v6++; /*0x10283158*/
}
if ( v7 == 45 ) /*0x10283163*/
return -result; /*0x10283165*/
return result; /*0x10283161*/
}

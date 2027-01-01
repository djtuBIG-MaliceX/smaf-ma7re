// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?AtlIAccessibleGetIDsOfNamesHelper@ATL@@YGJABU_GUID@@PAPA_WIKPAJ@Z
// address: 0x10280809
// end: 0x10280869
// pseudocode: provider-specific Hex-Rays C (not original source)

int __stdcall ATL::AtlIAccessibleGetIDsOfNamesHelper(
const _GUID *a1,
wchar_t **a2,
unsigned int a3,
unsigned int a4,
int *a5)
{
int v5; // ebx
unsigned int i; // esi
char v8; // [esp+Fh] [ebp-1h]

v5 = 0; /*0x1028080e*/
if ( a3 == 0 ) /*0x10280815*/
return 0; /*0x10280859*/
while ( 1 ) /*0x1028081a*/
{
v8 = 0; /*0x1028081a*/
for ( i = 0; i < 19; ++i ) /*0x10280821*/
{
if ( lstrcmpW(lpString1: a2[v5], lpString2: `ATL::AtlIAccessibleGetIDsOfNamesHelper'::`2'::names[i]) == 0 ) /*0x10280833*/
{
v8 = 1; /*0x1028083e*/
a5[v5] = `ATL::AtlIAccessibleGetIDsOfNamesHelper'::`2'::dids[i]; /*0x10280842*/
}
}
if ( v8 == 0 ) /*0x10280851*/
break; /*0x10280851*/
if ( ++v5 >= a3 ) /*0x10280857*/
return 0; /*0x10280857*/
}
return -2147352570; /*0x1028085b*/
}

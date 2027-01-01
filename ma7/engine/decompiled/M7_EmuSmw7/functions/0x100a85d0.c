// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100A85D0
// address: 0x100a85d0
// end: 0x100a8694
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_100A85D0(unsigned int a1, unsigned int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
unsigned int result; // eax
_DWORD *v9; // edx

result = a7; /*0x100a85d0*/
if ( a7 == 0 ) /*0x100a85ea*/
goto LABEL_9; /*0x100a85ea*/
if ( a2 >= 0x80 ) /*0x100a85f6*/
{
if ( a1 <= 0xC ) /*0x100a85fb*/
return sub_100A8400(a1: a3, a2: a4, a3: a5, a4: a1, a5: a6, a6: a7); /*0x100a8611*/
if ( a1 >= 0x5C ) /*0x100a8615*/
return sub_100A8400(a1: a3, a2: a4, a3: a5, a4: a1 - 79, a5: a6, a6: a7); /*0x100a862e*/
}
v9 = *(_DWORD **)(a3 + 12); /*0x100a862f*/
if ( v9 != nullptr ) /*0x100a8634*/
{
*(_DWORD *)(a3 + 12) = v9[4]; /*0x100a8639*/
*v9 = a7 + *a4; /*0x100a8644*/
v9[1] = 1; /*0x100a8646*/
v9[2] = a5; /*0x100a864d*/
v9[3] = a1; /*0x100a8650*/
sub_10175F60(); /*0x100a8653*/
result = sub_100CE850(a1: a6, a2: *(unsigned __int8 *)(a3 + 49)); /*0x100a8662*/
a4[3] = a1; /*0x100a866a*/
a4[2] = a5; /*0x100a866e*/
a4[1] = 0; /*0x100a8671*/
a4[4] = result; /*0x100a8678*/
}
else
{
LABEL_9:
a4[1] = 27; /*0x100a8680*/
a4[2] = 0; /*0x100a8687*/
a4[3] = 0; /*0x100a868a*/
a4[4] = 0; /*0x100a868d*/
}
return result; /*0x100a860d*/
}

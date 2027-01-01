// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10040380
// address: 0x10040380
// end: 0x10040444
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __fastcall sub_10040380(unsigned int a1, unsigned int a2, int a3, _DWORD *a4, int a5, int a6, int a7)
{
unsigned int result; // eax
_DWORD *v9; // edx

result = a7; /*0x10040380*/
if ( a7 == 0 ) /*0x1004039a*/
goto LABEL_9; /*0x1004039a*/
if ( a2 >= 0x80 ) /*0x100403a6*/
{
if ( a1 <= 0xC ) /*0x100403ab*/
return sub_100401B0(a1: a3, a2: a4, a3: a5, a4: a1, a5: a6, a6: a7); /*0x100403c1*/
if ( a1 >= 0x5C ) /*0x100403c5*/
return sub_100401B0(a1: a3, a2: a4, a3: a5, a4: a1 - 79, a5: a6, a6: a7); /*0x100403de*/
}
v9 = *(_DWORD **)(a3 + 12); /*0x100403df*/
if ( v9 != nullptr ) /*0x100403e4*/
{
*(_DWORD *)(a3 + 12) = v9[4]; /*0x100403e9*/
*v9 = a7 + *a4; /*0x100403f4*/
v9[1] = 1; /*0x100403f6*/
v9[2] = a5; /*0x100403fd*/
v9[3] = a1; /*0x10040400*/
sub_10175F60(); /*0x10040403*/
result = sub_10067780(a1: a6, a2: *(unsigned __int8 *)(a3 + 49)); /*0x10040412*/
a4[3] = a1; /*0x1004041a*/
a4[2] = a5; /*0x1004041e*/
a4[1] = 0; /*0x10040421*/
a4[4] = result; /*0x10040428*/
}
else
{
LABEL_9:
a4[1] = 27; /*0x10040430*/
a4[2] = 0; /*0x10040437*/
a4[3] = 0; /*0x1004043a*/
a4[4] = 0; /*0x1004043d*/
}
return result; /*0x100403bd*/
}

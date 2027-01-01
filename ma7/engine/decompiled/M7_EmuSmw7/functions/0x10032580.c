// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032580
// address: 0x10032580
// end: 0x100325dc
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_10032580@<eax>(char a1@<al>, int a2@<ecx>, int a3)
{
int v3; // eax
int v4; // edx
int result; // eax
int v6; // edx
int v7; // esi
int v8; // ecx

v3 = 192 * (a1 & 3); /*0x10032586*/
v4 = *(_DWORD *)(v3 + a2 + 28100); /*0x10032589*/
result = v3 + a2 + 28100; /*0x10032592*/
if ( v4 == 0 ) /*0x10032599*/
return 0; /*0x1003259d*/
v6 = *(_DWORD *)(result + 12); /*0x1003259e*/
v7 = *(_DWORD *)(a2 + 492); /*0x100325a2*/
if ( v6 > v7 ) /*0x100325aa*/
return 0; /*0x100325aa*/
if ( v6 == v7 ) /*0x100325ac*/
{
*(_DWORD *)(a2 + 468) = 0; /*0x100325ae*/
return 0; /*0x100325b8*/
}
v8 = *(_DWORD *)(result + 4); /*0x100325bc*/
if ( v8 < 0 ) /*0x100325c1*/
{
*(_DWORD *)(result + 4) = a3; /*0x100325c7*/
return result; /*0x100325cb*/
}
if ( v8 != 0 ) /*0x100325d1*/
{
if ( v8 != 1 ) /*0x100325d4*/
{
*(_DWORD *)(result + 4) = v8 - 1; /*0x100325d7*/
return result; /*0x100325d7*/
}
return 0; /*0x100325d4*/
}
return result; /*0x1003259d*/
}

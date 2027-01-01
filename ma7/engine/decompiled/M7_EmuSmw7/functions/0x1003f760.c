// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003F760
// address: 0x1003f760
// end: 0x1003f7c8
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned __int8 __usercall sub_1003F760@<al>(_BYTE *a1@<ecx>, _DWORD *a2@<edi>, int a3, int a4)
{
unsigned __int8 result; // al
int v5; // ecx

for ( result = 0; result < 0x10u; ++result ) /*0x1003f769*/
{
if ( *(_BYTE *)(a3 + 2 * result + 5328) == *a1 && *(_BYTE *)(a3 + 2 * result + 5329) == a1[3] ) /*0x1003f78b*/
break; /*0x1003f78b*/
}
if ( result == 16 ) /*0x1003f798*/
{
result = 0; /*0x1003f79a*/
a1[2] = 0; /*0x1003f79c*/
}
else
{
a1[2] = 1; /*0x1003f7a1*/
}
a1[3] = result; /*0x1003f7a7*/
if ( a2 != nullptr ) /*0x1003f7aa*/
{
v5 = (unsigned __int8)a1[2]; /*0x1003f7ac*/
a2[1] = 2; /*0x1003f7b7*/
a2[2] = a4; /*0x1003f7be*/
a2[3] = v5; /*0x1003f7c1*/
a2[4] = result; /*0x1003f7c4*/
}
return result; /*0x1003f795*/
}

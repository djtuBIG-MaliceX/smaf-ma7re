// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10068580
// address: 0x10068580
// end: 0x100685db
// pseudocode: provider-specific Hex-Rays C (not original source)

_WORD *__cdecl sub_10068580(_WORD *a1, int *a2)
{
char v2; // cl
int v3; // eax
int v4; // esi
int v5; // eax
int v6; // esi
int v7; // eax

v2 = 0; /*0x10068587*/
v3 = *a2; /*0x1006858b*/
if ( *a2 < 0 ) /*0x1006858d*/
v3 = -v3; /*0x1006858f*/
v4 = a2[1]; /*0x10068592*/
if ( v4 >= 0 ) /*0x10068597*/
v5 = v4 + v3; /*0x1006859d*/
else
v5 = v3 - v4; /*0x10068599*/
v6 = a2[2]; /*0x1006859f*/
if ( v6 >= 0 ) /*0x100685a4*/
v7 = v6 + v5; /*0x100685aa*/
else
v7 = v5 - v6; /*0x100685a6*/
for ( ; v7 > 0x7FFF; ++v2 ) /*0x100685b2*/
v7 >>= 1; /*0x100685b4*/
*a1 = *a2 >> v2; /*0x100685c4*/
a1[1] = a2[1] >> v2; /*0x100685cc*/
a1[2] = a2[2] >> v2; /*0x100685d6*/
return a1; /*0x100685d5*/
}

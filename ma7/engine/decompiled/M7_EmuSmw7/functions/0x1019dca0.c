// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1019DCA0
// address: 0x1019dca0
// end: 0x1019dd00
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __cdecl sub_1019DCA0(_DWORD *a1)
{
unsigned int result; // eax
unsigned int *v2; // ecx
unsigned int *v3; // eax
unsigned int v4; // esi

result = a1[1141]; /*0x1019dca4*/
v2 = a1 + 1141; /*0x1019dcac*/
if ( result != 0 ) /*0x1019dcb2*/
{
*v2 = result | 0x80000000; /*0x1019dcbc*/
v3 = (unsigned int *)a1[1147]; /*0x1019dcbe*/
v4 = *v3; /*0x1019dcc4*/
*v3 = *v2; /*0x1019dcca*/
v3[1] = a1[1142]; /*0x1019dccf*/
v3[2] = a1[1143]; /*0x1019dcd5*/
v3[3] = a1[1144]; /*0x1019dcdb*/
v3[4] = a1[1145]; /*0x1019dce1*/
v3[5] = a1[1146]; /*0x1019dce7*/
result = a1[1147]; /*0x1019dcea*/
*(_DWORD *)result |= v4; /*0x1019dcf6*/
*v2 = 0; /*0x1019dcf8*/
}
return result; /*0x1019dcff*/
}

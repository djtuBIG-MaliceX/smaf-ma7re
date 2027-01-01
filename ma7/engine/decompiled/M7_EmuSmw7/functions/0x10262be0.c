// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10262BE0
// address: 0x10262be0
// end: 0x10262c41
// pseudocode: provider-specific Hex-Rays C (not original source)

int __fastcall sub_10262BE0(int a1)
{
unsigned int v1; // edx
int v2; // ecx
unsigned int v3; // eax
int result; // eax

v1 = 32771 * (((a1 << 16) / 0x5DC0u + 1) >> 1); /*0x10262bf0*/
if ( v1 >= 0x80000000 ) /*0x10262bfc*/
{
v2 = 5; /*0x10262c2d*/
v3 = 0; /*0x10262c32*/
}
else if ( v1 <= 0x4000000 ) /*0x10262c04*/
{
v2 = 0; /*0x10262c24*/
v3 = 1; /*0x10262c26*/
}
else
{
v2 = (unsigned __int8)byte_10736A88[(v1 + 0x8000) >> 26]; /*0x10262c14*/
v3 = ((v1 + 0x8000) >> 16 >> v2) & 0x3FF; /*0x10262c1d*/
}
result = (v2 << 10) + v3; /*0x10262c37*/
if ( result == 0 ) /*0x10262c39*/
return 1; /*0x10262c3b*/
return result; /*0x10262c40*/
}

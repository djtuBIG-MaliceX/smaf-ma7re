// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10097450
// address: 0x10097450
// end: 0x100975ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10097450(unsigned int a1, int a2, unsigned int a3)
{
unsigned int v4; // eax
int v5; // esi
int v6; // edi
int v7; // ebx
int v8; // esi
char v9; // [esp+3h] [ebp-Dh]
_BYTE v10[3]; // [esp+4h] [ebp-Ch] BYREF
char v11; // [esp+7h] [ebp-9h]
char v12; // [esp+8h] [ebp-8h]

v9 = 0; /*0x10097462*/
if ( a3 == 0 ) /*0x10097467*/
return 0; /*0x10097477*/
v4 = 7 * (a3 >> 3); /*0x1009747d*/
if ( (a3 & 7) != 0 ) /*0x10097483*/
v4 = v4 + (a3 & 7) - 1; /*0x10097485*/
if ( a2 != 0 && v4 != 0 && a1 >= 0x10000 && a1 <= 0x13FFF && v4 + a1 <= 0x13FFF ) /*0x100974c3*/
{
v10[0] = a1 & 0x7F; /*0x100974ce*/
v10[1] = (a1 >> 7) & 0x7F; /*0x100974e6*/
v10[2] = (a1 >> 14) | 0x80; /*0x100974ea*/
if ( v4 >= 0x80 ) /*0x100974ee*/
{
v11 = v4 & 0x7F; /*0x10097507*/
v12 = (v4 >> 7) | 0x80; /*0x1009750b*/
v5 = 5; /*0x1009750f*/
}
else
{
v11 = v4 | 0x80; /*0x100974f2*/
v5 = 4; /*0x100974f6*/
}
sub_10096BD0(); /*0x10097515*/
v6 = sub_1021E9F0(a1: 0); /*0x10097521*/
if ( v6 != 0 ) /*0x10097528*/
{
sub_10096BA0(); /*0x1009752a*/
return v6; /*0x10097540*/
}
sub_101ADEC0(a1: 3, a2: v10, a3: v5); /*0x1009754a*/
v7 = 0; /*0x10097556*/
v8 = 128; /*0x1009755a*/
while ( 1 ) /*0x10097561*/
{
if ( (v7 & 7) != 0 ) /*0x10097564*/
{
if ( v8 == 128 ) /*0x10097575*/
{
v8 = sub_1021E9F0(a1: 0); /*0x1009757e*/
if ( v8 != 0 ) /*0x10097585*/
{
sub_10096BA0(); /*0x100975c3*/
return v8; /*0x100975da*/
}
}
v9 *= 2; /*0x10097592*/
sub_100DF850(a1: 3, a2: *(_BYTE *)(v7 + a2) | v9 & 0x80); /*0x1009759d*/
++v8; /*0x100975a5*/
}
else
{
v9 = *(_BYTE *)(v7 + a2); /*0x10097569*/
}
if ( ++v7 >= a3 ) /*0x100975a9*/
{
sub_10096BA0(); /*0x100975ab*/
return 0; /*0x100975c2*/
}
}
}
return -2; /*0x1009746b*/
}

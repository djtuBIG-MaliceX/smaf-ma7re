// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032640
// address: 0x10032640
// end: 0x1003267a
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__usercall sub_10032640@<eax>(_DWORD *result@<eax>)
{
_DWORD *v1; // ecx
int i; // esi

v1 = result + 5840; /*0x10032644*/
result[129] = 0; /*0x1003264a*/
result[5837] = 0; /*0x10032650*/
result[5838] = 0; /*0x10032656*/
result[5839] = result + 5840; /*0x1003265c*/
for ( i = 255; i != 0; --i ) /*0x10032662*/
{
*v1 = v1 + 4; /*0x1003266b*/
v1 += 4; /*0x1003266d*/
}
result[6860] = 0; /*0x10032671*/
return result; /*0x10032677*/
}

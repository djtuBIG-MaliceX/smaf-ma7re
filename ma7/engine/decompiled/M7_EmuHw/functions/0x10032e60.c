// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10032E60
// address: 0x10032e60
// end: 0x10032ea7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __thiscall sub_10032E60(_DWORD *this, int a2)
{
int v2; // edi
int v3; // eax
int v4; // edx
int v5; // eax
int result; // eax

v2 = *(this + 13); /*0x10032e61*/
v3 = *(this + 31); /*0x10032e6b*/
v4 = (a2 - 64) << 7; /*0x10032e6e*/
*(this + 15) = v4; /*0x10032e71*/
if ( v2 != 0 ) /*0x10032e76*/
v3 += *(this + 16); /*0x10032e7b*/
v5 = v4 + v3; /*0x10032e7d*/
if ( v5 >= 8184 ) /*0x10032e92*/
v5 = 8184; /*0x10032e94*/
if ( v5 <= 8 ) /*0x10032e99*/
v5 = 8; /*0x10032e9b*/
result = v5 << 17; /*0x10032e9d*/
*(this + 25) = result; /*0x10032ea0*/
return result; /*0x10032ea3*/
}

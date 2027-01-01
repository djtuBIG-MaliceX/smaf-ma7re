// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ??0CFixedAllocNoSync@@QAE@II@Z
// address: 0x102809ae
// end: 0x102809d8
// pseudocode: provider-specific Hex-Rays C (not original source)

CFixedAllocNoSync *__thiscall CFixedAllocNoSync::CFixedAllocNoSync(
CFixedAllocNoSync *this,
unsigned int a2,
unsigned int a3)
{
struct CFixedAllocNoSync *result; // eax
unsigned int v4; // ecx
unsigned int v5; // edx

result = this; /*0x102809ae*/
v4 = a2; /*0x102809b0*/
if ( a2 < 4 ) /*0x102809b7*/
v4 = 4; /*0x102809bb*/
v5 = a3; /*0x102809bc*/
if ( a3 <= 1 ) /*0x102809c3*/
v5 = 64; /*0x102809c7*/
*((_DWORD *)result + 3) = 0; /*0x102809c8*/
*((_DWORD *)result + 2) = 0; /*0x102809cc*/
*(_DWORD *)result = v4; /*0x102809d0*/
*((_DWORD *)result + 1) = v5; /*0x102809d2*/
return result; /*0x102809d5*/
}

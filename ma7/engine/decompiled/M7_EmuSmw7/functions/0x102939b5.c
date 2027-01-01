// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?CreateInstance@?$CMFCComObject@VCAccessibleProxy@ATL@@@@SGJPAPAV1@@Z
// address: 0x102939b5
// end: 0x10293a3b
// pseudocode: provider-specific Hex-Rays C (not original source)

static int __stdcall CMFCComObject<ATL::CAccessibleProxy>::CreateInstance(CMFCComObject<ATL::CAccessibleProxy> **a1)
{
void *v2; // ecx
CMFCComObject<ATL::CAccessibleProxy> *v3; // eax
int v4; // [esp+0h] [ebp-2Ch] BYREF
void *Block; // [esp+10h] [ebp-1Ch]
int v6; // [esp+14h] [ebp-18h]
int v7; // [esp+18h] [ebp-14h]
int *v8; // [esp+1Ch] [ebp-10h]
int v9; // [esp+28h] [ebp-4h]

v8 = &v4; /*0x102939cc*/
if ( a1 == nullptr ) /*0x102939cf*/
return -2147467261; /*0x102939d1*/
*a1 = nullptr; /*0x102939da*/
v7 = -2147024882; /*0x102939dc*/
v6 = 0; /*0x102939e3*/
v9 = 0; /*0x102939e6*/
v2 = operator new(Size: 0x18u); /*0x102939ef*/
Block = v2; /*0x102939f1*/
LOBYTE(v9) = 1; /*0x102939f6*/
if ( v2 != nullptr ) /*0x102939fa*/
v3 = CMFCComObject<ATL::CAccessibleProxy>::CMFCComObject<ATL::CAccessibleProxy>( /*0x102939fd*/
this: (CMFCComObject<ATL::CAccessibleProxy> *)v2,
a2: nullptr);
else
v3 = nullptr; /*0x10293a04*/
if ( v3 != nullptr ) /*0x10293a20*/
v7 = 0; /*0x10293a22*/
*a1 = v3; /*0x10293a25*/
return v7; /*0x10293a2a*/
}

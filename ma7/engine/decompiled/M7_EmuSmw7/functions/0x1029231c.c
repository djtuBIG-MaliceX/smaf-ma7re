// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: ?_AfxLoadDotBitmap@@YGXXZ
// address: 0x1029231c
// end: 0x10292404
// pseudocode: provider-specific Hex-Rays C (not original source)

void __stdcall _AfxLoadDotBitmap()
{
unsigned int v0; // eax
int v1; // ebx
unsigned int v2; // eax
int v3; // esi
int v4; // edi
_BYTE *v5; // edx
int v6; // esi
int v7; // eax
int v8; // eax
int nHeight; // [esp+10h] [ebp-18h]
int i; // [esp+14h] [ebp-14h]
unsigned __int8 *v11; // [esp+18h] [ebp-10h]
_WORD Bits[64]; // [esp+1Ch] [ebp-Ch] BYREF

v0 = GetMenuCheckMarkDimensions(); /*0x10292332*/
v1 = (__int16)v0; /*0x10292338*/
v2 = HIWORD(v0); /*0x1029233b*/
nHeight = (__int16)v2; /*0x10292344*/
if ( v1 > 32 ) /*0x10292347*/
v1 = 32; /*0x1029234b*/
v3 = (v1 + 15) >> 4; /*0x10292355*/
v4 = 16 * v3 + (v1 - 4) / 2 - v1; /*0x10292363*/
if ( v4 > 12 ) /*0x10292368*/
LOBYTE(v4) = 12; /*0x1029236c*/
if ( (__int16)v2 > 32 ) /*0x10292372*/
nHeight = 32; /*0x10292374*/
memset(a1: Bits, Val: 255, Size: sizeof(Bits)); /*0x10292385*/
v5 = &Bits[v3 * ((nHeight - 6) >> 1)]; /*0x10292398*/
v11 = (unsigned __int8 *)&unk_10760C80; /*0x1029239c*/
v6 = 2 * v3; /*0x102923a3*/
for ( i = 5; i != 0; --i ) /*0x102923a5*/
{
HIWORD(v7) = HIWORD(v11); /*0x102923ac*/
LOWORD(v7) = *v11++; /*0x102923af*/
v8 = ~(v7 << v4); /*0x102923ba*/
*v5 = BYTE1(v8); /*0x102923bc*/
v5[1] = v8; /*0x102923be*/
v5 += v6; /*0x102923c1*/
}
hBitmapChecked = CreateBitmap(nWidth: v1, nHeight, nPlanes: 1u, nBitCount: 1u, lpBits: Bits); /*0x102923de*/
if ( hBitmapChecked == nullptr ) /*0x102923e4*/
hBitmapChecked = LoadBitmapA(hInstance: nullptr, lpBitmapName: (LPCSTR)0x7FE3); /*0x102923f2*/
}

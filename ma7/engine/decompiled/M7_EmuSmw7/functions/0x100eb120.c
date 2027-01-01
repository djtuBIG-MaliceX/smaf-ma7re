// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB120
// address: 0x100eb120
// end: 0x100eb26f
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB120(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x100eb126*/
sub_10027E70(); /*0x100eb129*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_107779C4[8 * v1] == 5 ) /*0x100eb166*/
{
v3 = 1; /*0x100eb174*/
v4 = &dword_107779F4; /*0x100eb179*/
while ( 1 ) /*0x100eb182*/
{
if ( v3 != v1 ) /*0x100eb182*/
{
v2 = a1; /*0x100eb184*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x100eb18f*/
break; /*0x100eb18f*/
}
v4 += 8; /*0x100eb191*/
++v3; /*0x100eb194*/
if ( (int)v4 > (int)&dword_10777A54 ) /*0x100eb19a*/
{
v5 = (dword_107779D4[8 * v1] & 1) == 0; /*0x100eb19c*/
dword_107779C4[8 * v1] = 3; /*0x100eb1a8*/
if ( !v5 ) /*0x100eb1ae*/
dword_107779E4 = 3; /*0x100eb1b0*/
if ( (dword_107779D4[8 * v1] & 2) != 0 ) /*0x100eb1bc*/
dword_10777A04 = 3; /*0x100eb1be*/
if ( (dword_107779D4[8 * v1] & 4) != 0 ) /*0x100eb1ca*/
dword_10777A24 = 3; /*0x100eb1cc*/
if ( (dword_107779D4[8 * v1] & 8) != 0 ) /*0x100eb1db*/
dword_10777A44 = 3; /*0x100eb1dd*/
if ( sub_100FD0E0(a1: dword_10430618[v1]) >= 0 ) /*0x100eb1f6*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x100eb1fa*/
return 0; /*0x100eb205*/
}
v5 = (dword_107779D4[8 * v1] & 1) == 0; /*0x100eb213*/
dword_107779C4[8 * v1] = 5; /*0x100eb21f*/
if ( !v5 ) /*0x100eb225*/
dword_107779E4 = 5; /*0x100eb227*/
if ( (dword_107779D4[8 * v1] & 2) != 0 ) /*0x100eb233*/
dword_10777A04 = 5; /*0x100eb235*/
if ( (dword_107779D4[8 * v1] & 4) != 0 ) /*0x100eb241*/
dword_10777A24 = 5; /*0x100eb243*/
if ( (dword_107779D4[8 * v1] & 8) != 0 ) /*0x100eb24e*/
dword_10777A44 = 5; /*0x100eb250*/
break; /*0x100eb250*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x100eb264*/
return -1; /*0x100eb16e*/
}

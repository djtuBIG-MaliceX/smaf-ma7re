// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EB010
// address: 0x100eb010
// end: 0x100eb11a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EB010(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x100eb016*/
sub_10027E70(); /*0x100eb019*/
if ( byte_107776F0 != 0 && dword_107776F4 == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_107779C4[8 * v1] == 3 ) /*0x100eb056*/
{
v3 = 1; /*0x100eb064*/
v4 = &dword_107779F4; /*0x100eb069*/
while ( 1 ) /*0x100eb072*/
{
if ( v3 != v1 ) /*0x100eb072*/
{
v2 = a1; /*0x100eb074*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x100eb07f*/
break; /*0x100eb07f*/
}
v4 += 8; /*0x100eb081*/
++v3; /*0x100eb084*/
if ( (int)v4 > (int)&dword_10777A54 ) /*0x100eb08a*/
{
if ( sub_100FD100(a1: dword_10430618[v1]) < 0 ) /*0x100eb0a0*/
break; /*0x100eb0a0*/
v5 = (dword_107779D4[8 * v1] & 1) == 0; /*0x100eb0a2*/
dword_107779C4[8 * v1] = 5; /*0x100eb0ae*/
if ( !v5 ) /*0x100eb0b4*/
dword_107779E4 = 5; /*0x100eb0b6*/
if ( (dword_107779D4[8 * v1] & 2) != 0 ) /*0x100eb0c2*/
dword_10777A04 = 5; /*0x100eb0c4*/
if ( (dword_107779D4[8 * v1] & 4) != 0 ) /*0x100eb0d0*/
dword_10777A24 = 5; /*0x100eb0d2*/
if ( (dword_107779D4[8 * v1] & 8) != 0 ) /*0x100eb0de*/
dword_10777A44 = 5; /*0x100eb0e0*/
CWnd::UnlockRenderTarget(this: v2); /*0x100eb0e7*/
return 0; /*0x100eb0f2*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x100eb10f*/
return -1; /*0x100eb05e*/
}

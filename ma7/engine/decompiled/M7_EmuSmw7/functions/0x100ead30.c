// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100EAD30
// address: 0x100ead30
// end: 0x100eaee6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100EAD30(CWnd *a1, int a2)
{
int v2; // edi
CWnd *v3; // ecx
int v4; // edx
int *v5; // eax
int v6; // ecx
int v7; // edx
bool v9; // zf

v2 = (int)a1 + 1; /*0x100ead39*/
sub_10027E70(); /*0x100ead3c*/
if ( byte_107776F0 != 0 ) /*0x100ead48*/
{
v3 = dword_107776F4; /*0x100ead4e*/
if ( dword_107776F4 == (CWnd *)2 && v2 > 0 && v2 <= 4 && dword_107779C4[8 * v2] == 2 ) /*0x100ead7e*/
{
v4 = 1; /*0x100ead8f*/
v5 = &dword_107779F4; /*0x100ead94*/
while ( 1 ) /*0x100eada2*/
{
if ( v4 != v2 ) /*0x100eada2*/
{
v3 = a1; /*0x100eada4*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x100eadaf*/
break; /*0x100eadaf*/
}
v5 += 8; /*0x100eadb5*/
++v4; /*0x100eadb8*/
if ( (int)v5 > (int)&dword_10777A54 ) /*0x100eadbe*/
{
v6 = dword_107779D8[8 * v2]; /*0x100eadc0*/
v7 = dword_10430618[v2]; /*0x100eadc6*/
dword_107779C4[8 * v2] = 3; /*0x100eade3*/
sub_100FD0B0(a1: v7, a2: v6); /*0x100eade9*/
if ( (dword_107779D4[8 * v2] & 1) != 0 ) /*0x100eadf9*/
dword_107779E4 = 3; /*0x100eadfb*/
if ( (dword_107779D4[8 * v2] & 2) != 0 ) /*0x100eae08*/
dword_10777A04 = 3; /*0x100eae0a*/
if ( (dword_107779D4[8 * v2] & 4) != 0 ) /*0x100eae17*/
dword_10777A24 = 3; /*0x100eae19*/
if ( (dword_107779D4[8 * v2] & 8) != 0 ) /*0x100eae29*/
dword_10777A44 = 3; /*0x100eae2b*/
sub_100FD080(a1: dword_10430618[v2], a2: 52, a3: a2, a4: 0); /*0x100eae42*/
if ( sub_100FD0E0(a1: dword_10430618[v2]) >= 0 ) /*0x100eae5b*/
{
dword_107779D8[8 * v2] = 0; /*0x100eae5f*/
CWnd::UnlockRenderTarget(this: v3); /*0x100eae65*/
return 0; /*0x100eae73*/
}
v9 = (dword_107779D4[8 * v2] & 1) == 0; /*0x100eae84*/
dword_107779C4[8 * v2] = 2; /*0x100eae90*/
if ( !v9 ) /*0x100eae96*/
dword_107779E4 = 2; /*0x100eae98*/
if ( (dword_107779D4[8 * v2] & 2) != 0 ) /*0x100eaea4*/
dword_10777A04 = 2; /*0x100eaea6*/
if ( (dword_107779D4[8 * v2] & 4) != 0 ) /*0x100eaeb2*/
dword_10777A24 = 2; /*0x100eaeb4*/
if ( (dword_107779D4[8 * v2] & 8) != 0 ) /*0x100eaebf*/
dword_10777A44 = 2; /*0x100eaec1*/
break; /*0x100eaec1*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v3); /*0x100eaed8*/
return -1; /*0x100ead86*/
}

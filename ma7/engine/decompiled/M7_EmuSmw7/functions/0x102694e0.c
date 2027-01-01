// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102694E0
// address: 0x102694e0
// end: 0x10269534
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_102694E0@<eax>(unsigned int a1@<esi>)
{
unsigned int v1; // eax
int result; // eax
unsigned int i; // ecx

if ( dword_10795D3C == 20 ) /*0x102694ea*/
{
v1 = 1638 * a1; /*0x102694ee*/
LABEL_3:
result = v1 >> 15; /*0x102694f4*/
goto LABEL_4; /*0x102694f4*/
}
if ( a1 < 0x1FFFF ) /*0x1026950f*/
{
if ( dword_10795D3C == 0 ) /*0x1026951b*/
return 0; /*0x10269520*/
v1 = a1 * dword_10795D40; /*0x10269526*/
if ( (((_WORD)a1 * (_WORD)dword_10795D40) & 0x4000) == 0 ) /*0x1026952c*/
goto LABEL_3; /*0x1026952c*/
result = (v1 >> 15) + 1; /*0x10269531*/
}
else
{
result = a1 / dword_10795D3C; /*0x10269515*/
}
LABEL_4:
for ( i = result * dword_10795D3C; a1 > i; ++result ) /*0x102694fe*/
i += dword_10795D3C; /*0x10269500*/
return result; /*0x10269507*/
}

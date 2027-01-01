// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10229090
// address: 0x10229090
// end: 0x1022919a
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10229090(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x10229096*/
sub_10027E70(); /*0x10229099*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10790240[8 * v1] == 3 ) /*0x102290d6*/
{
v3 = 1; /*0x102290e4*/
v4 = &dword_10790270; /*0x102290e9*/
while ( 1 ) /*0x102290f2*/
{
if ( v3 != v1 ) /*0x102290f2*/
{
v2 = a1; /*0x102290f4*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x102290ff*/
break; /*0x102290ff*/
}
v4 += 8; /*0x10229101*/
++v3; /*0x10229104*/
if ( (int)v4 > (int)&dword_107902D0 ) /*0x1022910a*/
{
if ( sub_1023B6B0(a1: dword_10697DE0[v1]) < 0 ) /*0x10229120*/
break; /*0x10229120*/
v5 = (dword_10790250[8 * v1] & 1) == 0; /*0x10229122*/
dword_10790240[8 * v1] = 5; /*0x1022912e*/
if ( !v5 ) /*0x10229134*/
dword_10790260 = 5; /*0x10229136*/
if ( (dword_10790250[8 * v1] & 2) != 0 ) /*0x10229142*/
dword_10790280 = 5; /*0x10229144*/
if ( (dword_10790250[8 * v1] & 4) != 0 ) /*0x10229150*/
dword_107902A0 = 5; /*0x10229152*/
if ( (dword_10790250[8 * v1] & 8) != 0 ) /*0x1022915e*/
dword_107902C0 = 5; /*0x10229160*/
CWnd::UnlockRenderTarget(this: v2); /*0x10229167*/
return 0; /*0x10229172*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x1022918f*/
return -1; /*0x102290de*/
}

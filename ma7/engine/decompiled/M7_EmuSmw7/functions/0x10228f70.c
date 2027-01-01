// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10228F70
// address: 0x10228f70
// end: 0x10229082
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10228F70(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // eax
int v4; // edx
int *v5; // eax
bool v6; // zf

v1 = (int)a1 + 1; /*0x10228f76*/
sub_10027E70(); /*0x10228f79*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v1 > 0 && v1 <= 4 ) /*0x10228fb4*/
{
v3 = dword_10790240[8 * v1]; /*0x10228fbc*/
if ( v3 >= 3 && v3 != 4 ) /*0x10228fce*/
{
v4 = 1; /*0x10228fd4*/
v5 = &dword_10790270; /*0x10228fd9*/
while ( 1 ) /*0x10228fe2*/
{
if ( v4 != v1 ) /*0x10228fe2*/
{
v2 = a1; /*0x10228fe4*/
if ( ((1 << (char)a1) & *v5) != 0 ) /*0x10228fef*/
break; /*0x10228fef*/
}
v5 += 8; /*0x10228ff6*/
++v4; /*0x10228ff9*/
if ( (int)v5 > (int)&dword_107902D0 ) /*0x10228fff*/
{
if ( sub_1023B6B0(a1: dword_10697DE0[v1]) < 0 ) /*0x10229015*/
break; /*0x10229015*/
v6 = (dword_10790250[8 * v1] & 1) == 0; /*0x10229017*/
dword_10790240[8 * v1] = 2; /*0x1022901e*/
if ( !v6 ) /*0x10229024*/
dword_10790260 = 2; /*0x10229026*/
if ( (dword_10790250[8 * v1] & 2) != 0 ) /*0x10229032*/
dword_10790280 = 2; /*0x10229034*/
if ( (dword_10790250[8 * v1] & 4) != 0 ) /*0x10229041*/
dword_107902A0 = 2; /*0x10229043*/
if ( (dword_10790250[8 * v1] & 8) != 0 ) /*0x10229050*/
dword_107902C0 = 2; /*0x10229052*/
CWnd::UnlockRenderTarget(this: v2); /*0x1022905a*/
return 0; /*0x10229065*/
}
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x10229073*/
return -1; /*0x10228f8c*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_102291A0
// address: 0x102291a0
// end: 0x102292ef
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_102291A0(CWnd *a1)
{
int v1; // edi
CWnd *v2; // ecx
int v3; // edx
int *v4; // eax
bool v5; // zf

v1 = (int)a1 + 1; /*0x102291a6*/
sub_10027E70(); /*0x102291a9*/
if ( byte_1078FF78 != 0 && dword_1078FF7C == (CWnd *)2 && v1 > 0 && v1 <= 4 && dword_10790240[8 * v1] == 5 ) /*0x102291e6*/
{
v3 = 1; /*0x102291f4*/
v4 = &dword_10790270; /*0x102291f9*/
while ( 1 ) /*0x10229202*/
{
if ( v3 != v1 ) /*0x10229202*/
{
v2 = a1; /*0x10229204*/
if ( ((1 << (char)a1) & *v4) != 0 ) /*0x1022920f*/
break; /*0x1022920f*/
}
v4 += 8; /*0x10229211*/
++v3; /*0x10229214*/
if ( (int)v4 > (int)&dword_107902D0 ) /*0x1022921a*/
{
v5 = (dword_10790250[8 * v1] & 1) == 0; /*0x1022921c*/
dword_10790240[8 * v1] = 3; /*0x10229228*/
if ( !v5 ) /*0x1022922e*/
dword_10790260 = 3; /*0x10229230*/
if ( (dword_10790250[8 * v1] & 2) != 0 ) /*0x1022923c*/
dword_10790280 = 3; /*0x1022923e*/
if ( (dword_10790250[8 * v1] & 4) != 0 ) /*0x1022924a*/
dword_107902A0 = 3; /*0x1022924c*/
if ( (dword_10790250[8 * v1] & 8) != 0 ) /*0x1022925b*/
dword_107902C0 = 3; /*0x1022925d*/
if ( sub_1023B690(a1: dword_10697DE0[v1]) >= 0 ) /*0x10229276*/
{
CWnd::UnlockRenderTarget(this: v2); /*0x1022927a*/
return 0; /*0x10229285*/
}
v5 = (dword_10790250[8 * v1] & 1) == 0; /*0x10229293*/
dword_10790240[8 * v1] = 5; /*0x1022929f*/
if ( !v5 ) /*0x102292a5*/
dword_10790260 = 5; /*0x102292a7*/
if ( (dword_10790250[8 * v1] & 2) != 0 ) /*0x102292b3*/
dword_10790280 = 5; /*0x102292b5*/
if ( (dword_10790250[8 * v1] & 4) != 0 ) /*0x102292c1*/
dword_107902A0 = 5; /*0x102292c3*/
if ( (dword_10790250[8 * v1] & 8) != 0 ) /*0x102292ce*/
dword_107902C0 = 5; /*0x102292d0*/
break; /*0x102292d0*/
}
}
}
CWnd::UnlockRenderTarget(this: v2); /*0x102292e4*/
return -1; /*0x102291ee*/
}

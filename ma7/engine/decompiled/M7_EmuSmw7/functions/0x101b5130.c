// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101B5130
// address: 0x101b5130
// end: 0x101b51ee
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_101B5130(int a1)
{
CWnd *v1; // ecx
int result; // eax
int v3; // eax
int v4; // esi

sub_10027E70(); /*0x101b5131*/
if ( byte_10787CA0 != 0 && (v1 = dword_10787DA4, dword_10787DA4 == (CWnd *)1) ) /*0x101b514e*/
{
if ( a1 == 1 ) /*0x101b5160*/
{
switch ( (unsigned int)dword_10787D9C ) /*0x101b5181*/
{
case 1u: /*0x101b5181*/
v3 = sub_101CFCC0(a1: dword_10787DB0); /*0x101b518f*/
goto LABEL_11; /*0x101b5197*/
case 0xAu: /*0x101b5181*/
case 0xBu: /*0x101b5181*/
v4 = 0; /*0x101b51a8*/
goto LABEL_12; /*0x101b51aa*/
case 0xCu: /*0x101b5181*/
v3 = sub_10099CE0(a1: dword_107896A4); /*0x101b519e*/
goto LABEL_11; /*0x101b51a6*/
default:
v3 = sub_101CB8E0(a1: 2304); /*0x101b51b2*/
LABEL_11:
v4 = v3; /*0x101b51ba*/
if ( v3 >= 0 ) /*0x101b51be*/
{
LABEL_12:
dword_10787DA4 = nullptr; /*0x101b51c0*/
dword_10787D9C = nullptr; /*0x101b51c6*/
dword_10787DA0 = 0; /*0x101b51cc*/
dword_10787DA8 = 0; /*0x101b51d2*/
dword_10787DAC = 0; /*0x101b51d8*/
dword_10787DB0 = 0; /*0x101b51de*/
}
CWnd::UnlockRenderTarget(this: v1); /*0x101b51e4*/
result = v4; /*0x101b51e9*/
break; /*0x101b51e9*/
}
}
else
{
CWnd::UnlockRenderTarget(this: (CWnd *)1); /*0x101b5162*/
return -2; /*0x101b5167*/
}
}
else
{
CWnd::UnlockRenderTarget(this: v1); /*0x101b5150*/
return -8; /*0x101b5155*/
}
return result; /*0x101b515a*/
}

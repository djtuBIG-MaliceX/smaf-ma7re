// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10018430
// address: 0x10018430
// end: 0x10018574
// pseudocode: provider-specific Hex-Rays C (not original source)

struct _RTL_CRITICAL_SECTION *__thiscall sub_10018430(struct _RTL_CRITICAL_SECTION *this, int a2)
{
sub_1000E86C(this); /*0x1001843c*/
sub_1000EB58(a1: (_DWORD *)this + 50); /*0x10018449*/
sub_10018D84(a1: (char *)this + 3607136); /*0x10018456*/
*((_DWORD *)this + 954239) = 0; /*0x1001845d*/
*((_DWORD *)this + 954240) = 0; /*0x10018463*/
*((_DWORD *)this + 983382) = 0; /*0x1001846f*/
if ( a2 == 22050 || a2 == 24000 || a2 == 32000 || a2 == 44100 || a2 == 48000 ) /*0x10018495*/
*((_DWORD *)this + 954238) = a2; /*0x100184a3*/
else
*((_DWORD *)this + 954238) = 48000; /*0x10018497*/
*((_DWORD *)this + 983361) = (char *)this + 3816964; /*0x100184af*/
*((_DWORD *)this + 983362) = (char *)this + 3825924; /*0x100184bd*/
*((_DWORD *)this + 983363) = (char *)this + 3834884; /*0x100184c9*/
*((_DWORD *)this + 983364) = (char *)this + 3843844; /*0x100184d5*/
*((_DWORD *)this + 983365) = (char *)this + 3852804; /*0x100184e1*/
*((_DWORD *)this + 983366) = (char *)this + 3861764; /*0x100184ed*/
*((_DWORD *)this + 983367) = (char *)this + 3870724; /*0x100184f9*/
*((_DWORD *)this + 983368) = (char *)this + 3879684; /*0x10018505*/
*((_DWORD *)this + 983369) = (char *)this + 3888644; /*0x10018511*/
*((_DWORD *)this + 983370) = (char *)this + 3897604; /*0x1001851d*/
*((_DWORD *)this + 983371) = (char *)this + 3906564; /*0x10018529*/
*((_DWORD *)this + 983372) = (char *)this + 3915524; /*0x10018535*/
*((_DWORD *)this + 983373) = (char *)this + 3924484; /*0x10018541*/
sub_1000EB4C(this, a2: (int)this); /*0x10018548*/
sub_1000EB4C(this: (_DWORD *)this + 50, a2: (int)this); /*0x10018550*/
sub_1001A090(a1: this, a2); /*0x10018559*/
InitializeCriticalSection(lpCriticalSection: this + 163896); /*0x10018565*/
return this; /*0x1001856d*/
}

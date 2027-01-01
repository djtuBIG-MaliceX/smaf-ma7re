// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_101918B0
// address: 0x101918b0
// end: 0x101919ad
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_101918B0@<al>(int a1@<eax>, __int16 a2@<dx>, unsigned int a3@<ecx>, _BYTE *a4, int a5)
{
if ( (unsigned __int16)a1 > 0x209u ) /*0x101918bd*/
{
if ( (unsigned __int16)a1 > 0x30Bu ) /*0x1019194f*/
{
a1 = (unsigned __int16)a1 - 781; /*0x10191987*/
if ( a1 != 0 ) /*0x1019198c*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x10191994*/
LOBYTE(a1) = sub_1012A600(a1: a5, a2: a3, a3: a4); /*0x1019199a*/
}
else if ( a2 == 0 ) /*0x101919a4*/
{
LOBYTE(a1) = sub_10191720(a1: a3, a2: (int)a4); /*0x101919a6*/
}
}
else if ( (unsigned __int16)a1 == 779 ) /*0x10191951*/
{
if ( a2 == 0 ) /*0x1019197e*/
LOBYTE(a1) = sub_101916A0(a1: a3, a2: (int)a4); /*0x10191980*/
}
else if ( (unsigned __int16)a1 == 522 ) /*0x10191958*/
{
if ( a2 == 0 ) /*0x10191970*/
LOBYTE(a1) = sub_101913C0(a1: a3, a2: (int)a4); /*0x10191974*/
}
else if ( (unsigned __int16)a1 == 778 && a2 == 0 ) /*0x10191964*/
{
LOBYTE(a1) = sub_10191620(a1: a3, a2: (int)a4); /*0x10191966*/
}
}
else if ( (unsigned __int16)a1 == 521 ) /*0x101918c3*/
{
if ( a2 == 0 ) /*0x10191941*/
LOBYTE(a1) = sub_10191340(a1: a3, a2: (int)a4); /*0x10191943*/
}
else if ( (unsigned __int16)a1 > 0x104u ) /*0x101918ca*/
{
a1 = (unsigned __int16)a1 - 518; /*0x10191914*/
if ( a1 != 0 ) /*0x10191919*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x10191925*/
LOBYTE(a1) = sub_101912C0(a1: a3, a2: (int)a4); /*0x1019192b*/
}
else if ( a2 == 0 ) /*0x10191935*/
{
LOBYTE(a1) = sub_10191240(a1: a3, a2: (int)a4); /*0x10191937*/
}
}
else if ( (unsigned __int16)a1 == 260 ) /*0x101918cc*/
{
if ( a2 == 0 ) /*0x10191905*/
LOBYTE(a1) = sub_101911F0(a1: a3, a2: (int)a4); /*0x1019190d*/
}
else
{
a1 = (unsigned __int16)a1 - 3; /*0x101918ce*/
if ( a1 != 0 ) /*0x101918d1*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x101918dd*/
LOBYTE(a1) = sub_10191510(a1: a3, a2: (int)a4); /*0x101918e5*/
}
else if ( a2 == 0 ) /*0x101918ef*/
{
LOBYTE(a1) = sub_10191440(a1: a3, a2: (int)a4); /*0x101918fa*/
}
}
return a1; /*0x101918ea*/
}

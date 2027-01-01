// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1012A6C0
// address: 0x1012a6c0
// end: 0x1012a7bd
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1012A6C0@<al>(int a1@<eax>, __int16 a2@<dx>, unsigned int a3@<ecx>, _BYTE *a4, int a5)
{
if ( (unsigned __int16)a1 > 0x209u ) /*0x1012a6cd*/
{
if ( (unsigned __int16)a1 > 0x30Bu ) /*0x1012a75f*/
{
a1 = (unsigned __int16)a1 - 781; /*0x1012a797*/
if ( a1 != 0 ) /*0x1012a79c*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x1012a7a4*/
LOBYTE(a1) = sub_1012A600(a1: a5, a2: a3, a3: a4); /*0x1012a7aa*/
}
else if ( a2 == 0 ) /*0x1012a7b4*/
{
LOBYTE(a1) = sub_1012A580(a1: a3, a2: (int)a4); /*0x1012a7b6*/
}
}
else if ( (unsigned __int16)a1 == 779 ) /*0x1012a761*/
{
if ( a2 == 0 ) /*0x1012a78e*/
LOBYTE(a1) = sub_1012A500(a1: a3, a2: (int)a4); /*0x1012a790*/
}
else if ( (unsigned __int16)a1 == 522 ) /*0x1012a768*/
{
if ( a2 == 0 ) /*0x1012a780*/
LOBYTE(a1) = sub_1012A220(a1: a3, a2: (int)a4); /*0x1012a784*/
}
else if ( (unsigned __int16)a1 == 778 && a2 == 0 ) /*0x1012a774*/
{
LOBYTE(a1) = sub_1012A480(a1: a3, a2: (int)a4); /*0x1012a776*/
}
}
else if ( (unsigned __int16)a1 == 521 ) /*0x1012a6d3*/
{
if ( a2 == 0 ) /*0x1012a751*/
LOBYTE(a1) = sub_1012A1A0(a1: a3, a2: (int)a4); /*0x1012a753*/
}
else if ( (unsigned __int16)a1 > 0x104u ) /*0x1012a6da*/
{
a1 = (unsigned __int16)a1 - 518; /*0x1012a724*/
if ( a1 != 0 ) /*0x1012a729*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x1012a735*/
LOBYTE(a1) = sub_1012A120(a1: a3, a2: (int)a4); /*0x1012a73b*/
}
else if ( a2 == 0 ) /*0x1012a745*/
{
LOBYTE(a1) = sub_1012A0A0(a1: a3, a2: (int)a4); /*0x1012a747*/
}
}
else if ( (unsigned __int16)a1 == 260 ) /*0x1012a6dc*/
{
if ( a2 == 0 ) /*0x1012a715*/
LOBYTE(a1) = sub_1012A050(a1: a3, a2: (int)a4); /*0x1012a71d*/
}
else
{
a1 = (unsigned __int16)a1 - 3; /*0x1012a6de*/
if ( a1 != 0 ) /*0x1012a6e1*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x1012a6ed*/
LOBYTE(a1) = sub_1012A370(a1: a3, a2: (int)a4); /*0x1012a6f5*/
}
else if ( a2 == 0 ) /*0x1012a6ff*/
{
LOBYTE(a1) = sub_1012A2A0(a1: a3, a2: (int)a4); /*0x1012a70a*/
}
}
return a1; /*0x1012a6fa*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10266C50
// address: 0x10266c50
// end: 0x10266d4d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10266C50@<al>(int a1@<eax>, __int16 a2@<dx>, unsigned int a3@<ecx>, _BYTE *a4, int a5)
{
if ( (unsigned __int16)a1 > 0x209u ) /*0x10266c5d*/
{
if ( (unsigned __int16)a1 > 0x30Bu ) /*0x10266cef*/
{
a1 = (unsigned __int16)a1 - 781; /*0x10266d27*/
if ( a1 != 0 ) /*0x10266d2c*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x10266d34*/
LOBYTE(a1) = sub_1012A600(a1: a5, a2: a3, a3: a4); /*0x10266d3a*/
}
else if ( a2 == 0 ) /*0x10266d44*/
{
LOBYTE(a1) = sub_10266BD0(a1: a3, a2: (int)a4); /*0x10266d46*/
}
}
else if ( (unsigned __int16)a1 == 779 ) /*0x10266cf1*/
{
if ( a2 == 0 ) /*0x10266d1e*/
LOBYTE(a1) = sub_10266B50(a1: a3, a2: (int)a4); /*0x10266d20*/
}
else if ( (unsigned __int16)a1 == 522 ) /*0x10266cf8*/
{
if ( a2 == 0 ) /*0x10266d10*/
LOBYTE(a1) = sub_10266870(a1: a3, a2: (int)a4); /*0x10266d14*/
}
else if ( (unsigned __int16)a1 == 778 && a2 == 0 ) /*0x10266d04*/
{
LOBYTE(a1) = sub_10266AD0(a1: a3, a2: (int)a4); /*0x10266d06*/
}
}
else if ( (unsigned __int16)a1 == 521 ) /*0x10266c63*/
{
if ( a2 == 0 ) /*0x10266ce1*/
LOBYTE(a1) = sub_102667F0(a1: a3, a2: (int)a4); /*0x10266ce3*/
}
else if ( (unsigned __int16)a1 > 0x104u ) /*0x10266c6a*/
{
a1 = (unsigned __int16)a1 - 518; /*0x10266cb4*/
if ( a1 != 0 ) /*0x10266cb9*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x10266cc5*/
LOBYTE(a1) = sub_10266770(a1: a3, a2: (int)a4); /*0x10266ccb*/
}
else if ( a2 == 0 ) /*0x10266cd5*/
{
LOBYTE(a1) = sub_102666F0(a1: a3, a2: (int)a4); /*0x10266cd7*/
}
}
else if ( (unsigned __int16)a1 == 260 ) /*0x10266c6c*/
{
if ( a2 == 0 ) /*0x10266ca5*/
LOBYTE(a1) = sub_102666A0(a1: a3, a2: (int)a4); /*0x10266cad*/
}
else
{
a1 = (unsigned __int16)a1 - 3; /*0x10266c6e*/
if ( a1 != 0 ) /*0x10266c71*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x10266c7d*/
LOBYTE(a1) = sub_102669C0(a1: a3, a2: (int)a4); /*0x10266c85*/
}
else if ( a2 == 0 ) /*0x10266c8f*/
{
LOBYTE(a1) = sub_102668F0(a1: a3, a2: (int)a4); /*0x10266c9a*/
}
}
return a1; /*0x10266c8a*/
}

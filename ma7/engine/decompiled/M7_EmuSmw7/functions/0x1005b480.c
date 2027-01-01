// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1005B480
// address: 0x1005b480
// end: 0x1005b57d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_1005B480@<al>(int a1@<eax>, __int16 a2@<dx>, unsigned int a3@<ecx>, int a4)
{
if ( (unsigned __int16)a1 > 0x209u ) /*0x1005b48d*/
{
if ( (unsigned __int16)a1 > 0x30Bu ) /*0x1005b51f*/
{
a1 = (unsigned __int16)a1 - 781; /*0x1005b557*/
if ( a1 != 0 ) /*0x1005b55c*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x1005b564*/
LOBYTE(a1) = sub_1012A600(); /*0x1005b56a*/
}
else if ( a2 == 0 ) /*0x1005b574*/
{
LOBYTE(a1) = sub_1005B400(a1: a3, a2: a4); /*0x1005b576*/
}
}
else if ( (unsigned __int16)a1 == 779 ) /*0x1005b521*/
{
if ( a2 == 0 ) /*0x1005b54e*/
LOBYTE(a1) = sub_1005B380(a1: a3, a2: a4); /*0x1005b550*/
}
else if ( (unsigned __int16)a1 == 522 ) /*0x1005b528*/
{
if ( a2 == 0 ) /*0x1005b540*/
LOBYTE(a1) = sub_1005B0A0(a1: a3, a2: a4); /*0x1005b544*/
}
else if ( (unsigned __int16)a1 == 778 && a2 == 0 ) /*0x1005b534*/
{
LOBYTE(a1) = sub_1005B300(a1: a3, a2: a4); /*0x1005b536*/
}
}
else if ( (unsigned __int16)a1 == 521 ) /*0x1005b493*/
{
if ( a2 == 0 ) /*0x1005b511*/
LOBYTE(a1) = sub_1005B020(a1: a3, a2: a4); /*0x1005b513*/
}
else if ( (unsigned __int16)a1 > 0x104u ) /*0x1005b49a*/
{
a1 = (unsigned __int16)a1 - 518; /*0x1005b4e4*/
if ( a1 != 0 ) /*0x1005b4e9*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x1005b4f5*/
LOBYTE(a1) = sub_1005AFA0(a1: a3, a2: a4); /*0x1005b4fb*/
}
else if ( a2 == 0 ) /*0x1005b505*/
{
LOBYTE(a1) = sub_1005AF20(a1: a3, a2: a4); /*0x1005b507*/
}
}
else if ( (unsigned __int16)a1 == 260 ) /*0x1005b49c*/
{
if ( a2 == 0 ) /*0x1005b4d5*/
LOBYTE(a1) = sub_1005AED0(a1: a3, a2: a4); /*0x1005b4dd*/
}
else
{
a1 = (unsigned __int16)a1 - 3; /*0x1005b49e*/
if ( a1 != 0 ) /*0x1005b4a1*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x1005b4ad*/
LOBYTE(a1) = sub_1005B1F0(a1: a3, a2: a4); /*0x1005b4b5*/
}
else if ( a2 == 0 ) /*0x1005b4bf*/
{
LOBYTE(a1) = sub_1005B120(a1: a3, a2: a4); /*0x1005b4ca*/
}
}
return a1; /*0x1005b4ba*/
}

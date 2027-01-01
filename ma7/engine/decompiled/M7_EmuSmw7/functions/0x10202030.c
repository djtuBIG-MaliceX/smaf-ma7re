// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10202030
// address: 0x10202030
// end: 0x1020212d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_10202030@<al>(int a1@<eax>, __int16 a2@<dx>, unsigned int a3@<ecx>, _BYTE *a4, int a5)
{
if ( (unsigned __int16)a1 > 0x209u ) /*0x1020203d*/
{
if ( (unsigned __int16)a1 > 0x30Bu ) /*0x102020cf*/
{
a1 = (unsigned __int16)a1 - 781; /*0x10202107*/
if ( a1 != 0 ) /*0x1020210c*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x10202114*/
LOBYTE(a1) = sub_1012A600(a1: a5, a2: a3, a3: a4); /*0x1020211a*/
}
else if ( a2 == 0 ) /*0x10202124*/
{
LOBYTE(a1) = sub_10201FB0(a1: a3, a2: (int)a4); /*0x10202126*/
}
}
else if ( (unsigned __int16)a1 == 779 ) /*0x102020d1*/
{
if ( a2 == 0 ) /*0x102020fe*/
LOBYTE(a1) = sub_10201F30(a1: a3, a2: (int)a4); /*0x10202100*/
}
else if ( (unsigned __int16)a1 == 522 ) /*0x102020d8*/
{
if ( a2 == 0 ) /*0x102020f0*/
LOBYTE(a1) = sub_10201C50(a1: a3, a2: (int)a4); /*0x102020f4*/
}
else if ( (unsigned __int16)a1 == 778 && a2 == 0 ) /*0x102020e4*/
{
LOBYTE(a1) = sub_10201EB0(a1: a3, a2: (int)a4); /*0x102020e6*/
}
}
else if ( (unsigned __int16)a1 == 521 ) /*0x10202043*/
{
if ( a2 == 0 ) /*0x102020c1*/
LOBYTE(a1) = sub_10201BD0(a1: a3, a2: (int)a4); /*0x102020c3*/
}
else if ( (unsigned __int16)a1 > 0x104u ) /*0x1020204a*/
{
a1 = (unsigned __int16)a1 - 518; /*0x10202094*/
if ( a1 != 0 ) /*0x10202099*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x102020a5*/
LOBYTE(a1) = sub_10201B50(a1: a3, a2: (int)a4); /*0x102020ab*/
}
else if ( a2 == 0 ) /*0x102020b5*/
{
LOBYTE(a1) = sub_10201AD0(a1: a3, a2: (int)a4); /*0x102020b7*/
}
}
else if ( (unsigned __int16)a1 == 260 ) /*0x1020204c*/
{
if ( a2 == 0 ) /*0x10202085*/
LOBYTE(a1) = sub_10201A80(a1: a3, a2: (int)a4); /*0x1020208d*/
}
else
{
a1 = (unsigned __int16)a1 - 3; /*0x1020204e*/
if ( a1 != 0 ) /*0x10202051*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x1020205d*/
LOBYTE(a1) = sub_10201DA0(a1: a3, a2: (int)a4); /*0x10202065*/
}
else if ( a2 == 0 ) /*0x1020206f*/
{
LOBYTE(a1) = sub_10201CD0(a1: a3, a2: (int)a4); /*0x1020207a*/
}
}
return a1; /*0x1020206a*/
}

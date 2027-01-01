// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100C3250
// address: 0x100c3250
// end: 0x100c334d
// pseudocode: provider-specific Hex-Rays C (not original source)

char __usercall sub_100C3250@<al>(int a1@<eax>, __int16 a2@<dx>, unsigned int a3@<ecx>, int a4)
{
if ( (unsigned __int16)a1 > 0x209u ) /*0x100c325d*/
{
if ( (unsigned __int16)a1 > 0x30Bu ) /*0x100c32ef*/
{
a1 = (unsigned __int16)a1 - 781; /*0x100c3327*/
if ( a1 != 0 ) /*0x100c332c*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x100c3334*/
LOBYTE(a1) = sub_1012A600(); /*0x100c333a*/
}
else if ( a2 == 0 ) /*0x100c3344*/
{
LOBYTE(a1) = sub_100C31D0(a1: a3, a2: a4); /*0x100c3346*/
}
}
else if ( (unsigned __int16)a1 == 779 ) /*0x100c32f1*/
{
if ( a2 == 0 ) /*0x100c331e*/
LOBYTE(a1) = sub_100C3150(a1: a3, a2: a4); /*0x100c3320*/
}
else if ( (unsigned __int16)a1 == 522 ) /*0x100c32f8*/
{
if ( a2 == 0 ) /*0x100c3310*/
LOBYTE(a1) = sub_100C2E70(a1: a3, a2: a4); /*0x100c3314*/
}
else if ( (unsigned __int16)a1 == 778 && a2 == 0 ) /*0x100c3304*/
{
LOBYTE(a1) = sub_100C30D0(a1: a3, a2: a4); /*0x100c3306*/
}
}
else if ( (unsigned __int16)a1 == 521 ) /*0x100c3263*/
{
if ( a2 == 0 ) /*0x100c32e1*/
LOBYTE(a1) = sub_100C2DF0(a1: a3, a2: a4); /*0x100c32e3*/
}
else if ( (unsigned __int16)a1 > 0x104u ) /*0x100c326a*/
{
a1 = (unsigned __int16)a1 - 518; /*0x100c32b4*/
if ( a1 != 0 ) /*0x100c32b9*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x100c32c5*/
LOBYTE(a1) = sub_100C2D70(a1: a3, a2: a4); /*0x100c32cb*/
}
else if ( a2 == 0 ) /*0x100c32d5*/
{
LOBYTE(a1) = sub_100C2CF0(a1: a3, a2: a4); /*0x100c32d7*/
}
}
else if ( (unsigned __int16)a1 == 260 ) /*0x100c326c*/
{
if ( a2 == 0 ) /*0x100c32a5*/
LOBYTE(a1) = sub_100C2CA0(a1: a3, a2: a4); /*0x100c32ad*/
}
else
{
a1 = (unsigned __int16)a1 - 3; /*0x100c326e*/
if ( a1 != 0 ) /*0x100c3271*/
{
if ( --a1 == 0 && a2 == 0 ) /*0x100c327d*/
LOBYTE(a1) = sub_100C2FC0(a1: a3, a2: a4); /*0x100c3285*/
}
else if ( a2 == 0 ) /*0x100c328f*/
{
LOBYTE(a1) = sub_100C2EF0(a1: a3, a2: a4); /*0x100c329a*/
}
}
return a1; /*0x100c328a*/
}

// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1003D7F0
// address: 0x1003d7f0
// end: 0x1003d831
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1003D7F0@<eax>(char a1@<al>)
{
int result; // eax

switch ( a1 ) /*0x1003d802*/
{
case 2: /*0x1003d802*/
result = 4; /*0x1003d809*/
break; /*0x1003d80e*/
case 3: /*0x1003d802*/
result = 5; /*0x1003d80f*/
break; /*0x1003d814*/
case 16: /*0x1003d802*/
result = 10; /*0x1003d815*/
break; /*0x1003d81a*/
case 17: /*0x1003d802*/
result = 20; /*0x1003d81b*/
break; /*0x1003d820*/
case 18: /*0x1003d802*/
result = 40; /*0x1003d821*/
break; /*0x1003d826*/
case 19: /*0x1003d802*/
result = 50; /*0x1003d827*/
break; /*0x1003d82c*/
default:
result = -1; /*0x1003d82d*/
break; /*0x1003d82d*/
}
return result; /*0x1003d80e*/
}

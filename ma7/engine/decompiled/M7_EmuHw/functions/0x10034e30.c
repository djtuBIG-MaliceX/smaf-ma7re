// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10034E30
// address: 0x10034e30
// end: 0x10034f3f
// pseudocode: provider-specific Hex-Rays C (not original source)

unsigned int __thiscall sub_10034E30(_DWORD *this, unsigned int a2, int a3, int a4)
{
unsigned int result; // eax

result = a2; /*0x10034e34*/
if ( a2 < 4 ) /*0x10034e3f*/
{
result = *(this + 572 * a2 + 50) + 1; /*0x10034e5f*/
if ( a4 != 0 ) /*0x10034e64*/
{
if ( a3 != 0 ) /*0x10034e78*/
{
switch ( a3 ) /*0x10034e81*/
{
case 1: /*0x10034e81*/
result >>= 3; /*0x10034f20*/
*(this + 572 * a2 + 51) = result; /*0x10034f23*/
break;
case 2: /*0x10034e81*/
result = 2 * (result >> 3); /*0x10034f12*/
*(this + 572 * a2 + 51) = result; /*0x10034f14*/
break;
case 3: /*0x10034e81*/
result >>= 3; /*0x10034efb*/
*(this + 572 * a2 + 51) = 3 * result; /*0x10034f03*/
break;
case 4: /*0x10034e81*/
result = 4 * (result >> 3); /*0x10034eed*/
*(this + 572 * a2 + 51) = result; /*0x10034eef*/
break;
case 5: /*0x10034e81*/
result >>= 3; /*0x10034e9f*/
*(this + 572 * a2 + 51) = 5 * result; /*0x10034ea9*/
break;
default:
result >>= 3; /*0x10034eba*/
if ( a3 == 6 ) /*0x10034eb8*/
*(this + 572 * a2 + 51) = 6 * result; /*0x10034ec4*/
else
*(this + 572 * a2 + 51) = 7 * result; /*0x10034edc*/
break;
}
}
else
{
*(this + 572 * a2 + 51) = 0; /*0x10034f2f*/
}
}
else
{
*(this + 572 * a2 + 51) = 1025; /*0x10034e66*/
}
}
return result; /*0x10034e71*/
}

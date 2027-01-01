// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1001813C
// address: 0x1001813c
// end: 0x10018271
// pseudocode: provider-specific Hex-Rays C (not original source)

_DWORD *__thiscall sub_1001813C(_DWORD *this)
{
int v2; // eax
int v3; // edx
_DWORD *result; // eax

if ( *(this + 1941) == 0 ) /*0x10018147*/
{
v2 = *(this + 1943); /*0x1001814d*/
if ( v2 != *(this + 1937) ) /*0x10018159*/
{
if ( v2 != 0 ) /*0x1001815d*/
{
if ( v2 == 1 ) /*0x1001816b*/
sub_10018044(a1: (int)this); /*0x1001816f*/
}
else
{
sub_100180A8(a1: (int)this); /*0x10018161*/
}
}
if ( *(this + 1944) != *(this + 1938) ) /*0x10018180*/
{
switch ( *(this + 1944) ) /*0x1001818e*/
{
case 0: /*0x1001818e*/
sub_10017FA4(a1: (int)this); /*0x100181d1*/
break; /*0x100181d1*/
case 1: /*0x1001818e*/
sub_10017F04(a1: (int)this); /*0x100181c8*/
break; /*0x100181cd*/
case 2: /*0x1001818e*/
sub_10017E60(a1: (int)this); /*0x100181bf*/
break; /*0x100181c4*/
case 3: /*0x1001818e*/
sub_10017DEC(a1: (int)this); /*0x100181b6*/
break; /*0x100181bb*/
case 4: /*0x1001818e*/
sub_10017D8C(a1: (int)this); /*0x100181ad*/
break; /*0x100181b2*/
case 5: /*0x1001818e*/
sub_10017D18(a1: (int)this); /*0x100181a4*/
break; /*0x100181a9*/
case 6: /*0x1001818e*/
sub_10017CD0(a1: (int)this); /*0x1001819b*/
break; /*0x100181a0*/
case 7: /*0x1001818e*/
sub_10017A04(a1: (int)this); /*0x10018192*/
break; /*0x10018197*/
default:
break;
}
}
}
v3 = *(this + 1942); /*0x100181d6*/
if ( v3 != *(this + 1936) || *(this + 1939) != *(this + 1945) ) /*0x100181f0*/
{
if ( v3 != 0 ) /*0x100181f4*/
{
if ( v3 == 1 ) /*0x10018215*/
sub_10017A98(a1: (int)this); /*0x10018219*/
}
else if ( *(this + 1945) != 0 ) /*0x100181fe*/
{
sub_10017A40(a1: (int)this); /*0x1001820b*/
}
else
{
sub_10017A78(a1: (int)this); /*0x10018202*/
}
}
result = (_DWORD *)*(this + 1946); /*0x1001821e*/
if ( result != (_DWORD *)*(this + 1940) ) /*0x1001822a*/
{
if ( result != nullptr ) /*0x1001822e*/
{
if ( result == (_DWORD *)1 ) /*0x10018233*/
{
return sub_10017B84(a1: (int)this); /*0x10018261*/
}
else if ( result == (_DWORD *)2 ) /*0x10018238*/
{
return sub_10017B58(a1: (int)this); /*0x10018258*/
}
else if ( result == (_DWORD *)3 ) /*0x1001823d*/
{
return sub_10017B2C(a1: (int)this); /*0x10018241*/
}
else if ( result == (_DWORD *)4 ) /*0x1001824b*/
{
return sub_100179BC(a1: (int)this); /*0x1001824f*/
}
}
else
{
return sub_10017BB0(a1: (int)this); /*0x1001826a*/
}
}
return result; /*0x10018246*/
}

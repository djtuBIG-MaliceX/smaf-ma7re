// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023DF80
// address: 0x1023df80
// end: 0x1023e0c7
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1023DF80@<eax>(_BYTE *a1@<eax>, unsigned int a2@<edx>, unsigned int a3@<ecx>)
{
int result; // eax
unsigned __int16 v5; // cx
bool v6; // zf
unsigned int v7; // ecx
unsigned int v9; // ecx

result = 0; /*0x1023df83*/
if ( a3 == 1279873876 ) /*0x1023df8b*/
{
HIBYTE(v5) = *a1; /*0x1023df8f*/
LOBYTE(v5) = a1[1]; /*0x1023df96*/
a3 = (unsigned __int8)a1[3] | (((unsigned __int8)a1[2] | (v5 << 8)) << 8); /*0x1023dfa5*/
}
if ( a2 > 0x6C72676E ) /*0x1023dfaf*/
{
switch ( a2 ) /*0x1023e049*/
{
case 0x72676E20u: /*0x1023e049*/
if ( a3 > 0x72676E68 ) /*0x1023e07a*/
{
if ( a3 == 2003594859 ) /*0x1023e091*/
return result; /*0x1023e091*/
v6 = a3 == 2004053360; /*0x1023e093*/
}
else
{
if ( a3 == 1919381096 ) /*0x1023e07c*/
return result; /*0x1023e07c*/
v9 = a3 - 1818325554; /*0x1023e07e*/
if ( v9 == 0 ) /*0x1023e084*/
return result; /*0x1023e084*/
v6 = v9 == 66; /*0x1023e086*/
}
LABEL_39:
if ( v6 ) /*0x1023e0c1*/
return result; /*0x1023e0c1*/
return -1; /*0x1023e0c1*/
case 0x72676E32u: /*0x1023e049*/
if ( a3 <= 0x776C6E6B ) /*0x1023e060*/
{
if ( a3 == 2003594859 || a3 == 1818325554 ) /*0x1023e06a*/
return result; /*0x1023e06a*/
v6 = a3 == 1919381096; /*0x1023e06c*/
goto LABEL_39; /*0x1023e072*/
}
break;
case 0x77617665u: /*0x1023e049*/
if ( a3 == 1684108385 || a3 == 1718449184 ) /*0x1023e0a9*/
return result; /*0x1023e0a9*/
break;
case 0x7776706Cu: /*0x1023e049*/
v6 = a3 == 2002876005; /*0x1023e0bb*/
goto LABEL_39; /*0x1023e0bb*/
default:
return -1; /*0x1023e0b9*/
}
v6 = a3 == 2004053360; /*0x1023e0ab*/
goto LABEL_39; /*0x1023e0b1*/
}
switch ( a2 ) /*0x1023dfb5*/
{
case 0x696E7320u: /*0x1023dfb5*/
if ( a3 > 0x6C617274 ) /*0x1023dfe6*/
{
v6 = a3 == 1819436910; /*0x1023e005*/
goto LABEL_39; /*0x1023e00b*/
}
if ( a3 != 1818325620 && a3 != 1768846184 ) /*0x1023dff4*/
{
v6 = a3 == 1818325554; /*0x1023dffa*/
goto LABEL_39; /*0x1023e000*/
}
return result; /*0x1023dfae*/
case 0x6C617232u: /*0x1023dfb5*/
v6 = a3 == 1634890802; /*0x1023dfd5*/
goto LABEL_39; /*0x1023dfdb*/
case 0x6C617274u: /*0x1023dfb5*/
v6 = a3 == 1634890801; /*0x1023e010*/
goto LABEL_39; /*0x1023e016*/
case 0x6C696E73u: /*0x1023dfb5*/
v6 = a3 == 1768846112; /*0x1023e027*/
goto LABEL_39; /*0x1023e02d*/
case 0x6C72676Eu: /*0x1023dfb5*/
v7 = a3 - 1919381024; /*0x1023e032*/
if ( v7 == 0 ) /*0x1023e038*/
return result; /*0x1023e038*/
v6 = v7 == 18; /*0x1023e03e*/
goto LABEL_39; /*0x1023e041*/
default:
return -1; /*0x1023e021*/
}
}

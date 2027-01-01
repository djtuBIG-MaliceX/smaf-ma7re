// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10099D30
// address: 0x10099d30
// end: 0x10099de6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10099D30(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
int v4; // ecx
int result; // eax

if ( a1 == nullptr ) /*0x10099d37*/
return -2; /*0x10099ddf*/
if ( *a1 != 1 ) /*0x10099d40*/
return -1; /*0x10099d42*/
switch ( a2 ) /*0x10099d54*/
{
case 0: /*0x10099d54*/
switch ( a3 ) /*0x1023dcb5*/
{
case 0: /*0x1023dcb5*/
result = a1[1] + 1; /*0x1023dcbf*/
break; /*0x1023dcc0*/
case 1: /*0x1023dcb5*/
if ( a1[1] != 1 ) /*0x1023dcc5*/
goto LABEL_22; /*0x1023dcc5*/
result = a1[2]; /*0x1023dcc7*/
break; /*0x1023dcca*/
case 2: /*0x1023dcb5*/
if ( a1[1] == 1 ) /*0x1023dccf*/
result = a1[3]; /*0x1023dcd5*/
else
LABEL_22:
result = -1; /*0x1023dcd1*/
break; /*0x1023dcd4*/
case 3: /*0x1023dcb5*/
result = a1[7] - a1[5]; /*0x1023dcdc*/
break; /*0x1023dcdf*/
default:
result = -2; /*0x1023dce0*/
break; /*0x1023dce0*/
}
return result; /*0x1023dce0*/
case 1: /*0x10099d54*/
return sub_100990D0((int)a1, a2: (int)a4, a3); /*0x10099d7b*/
case 2: /*0x10099d54*/
return sub_100991A0((int)a1, a2: (int)a4, a3); /*0x10099d90*/
case 3: /*0x10099d54*/
result = a1[9]; /*0x10099d91*/
if ( result != 0 ) /*0x10099d96*/
goto LABEL_8; /*0x10099d96*/
return result; /*0x10099d96*/
case 4: /*0x10099d54*/
return a1[10]; /*0x10099da3*/
case 5: /*0x10099d54*/
return sub_10099270((int)a1, a2: (int)a4, a3); /*0x10099db8*/
case 6: /*0x10099d54*/
result = a1[11]; /*0x10099db9*/
if ( result == 0 ) /*0x10099dbe*/
return result; /*0x10099dbe*/
LABEL_8:
result -= a1[5]; /*0x10099d9a*/
break; /*0x10099d9e*/
case 7: /*0x10099d54*/
result = a1[12]; /*0x10099dc2*/
break; /*0x10099dc6*/
case 8: /*0x10099d54*/
result = sub_10099C40(a1: v4, a2: a4, a3: a1); /*0x10099dcc*/
break; /*0x10099dd3*/
case 9: /*0x10099d54*/
result = sub_10099B90(a1: (int)a4, a2: v4, a3: a1); /*0x10099dd8*/
break; /*0x10099dde*/
default:
return -2;
}
return result; /*0x10099d45*/
}

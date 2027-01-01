// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10167F20
// address: 0x10167f20
// end: 0x10167fd6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10167F20(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
int v4; // ecx
int result; // eax

if ( a1 == nullptr ) /*0x10167f27*/
return -2; /*0x10167fcf*/
if ( *a1 != 1 ) /*0x10167f30*/
return -1; /*0x10167f32*/
switch ( a2 ) /*0x10167f44*/
{
case 0: /*0x10167f44*/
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
case 1: /*0x10167f44*/
return sub_10167400((int)a1, a2: (int)a4, a3); /*0x10167f6b*/
case 2: /*0x10167f44*/
return sub_101674D0((int)a1, a2: (int)a4, a3); /*0x10167f80*/
case 3: /*0x10167f44*/
result = a1[9]; /*0x10167f81*/
if ( result != 0 ) /*0x10167f86*/
goto LABEL_8; /*0x10167f86*/
return result; /*0x10167f86*/
case 4: /*0x10167f44*/
return a1[10]; /*0x10167f93*/
case 5: /*0x10167f44*/
return sub_101675A0((int)a1, a2: (int)a4, a3); /*0x10167fa8*/
case 6: /*0x10167f44*/
result = a1[11]; /*0x10167fa9*/
if ( result == 0 ) /*0x10167fae*/
return result; /*0x10167fae*/
LABEL_8:
result -= a1[5]; /*0x10167f8a*/
break; /*0x10167f8e*/
case 7: /*0x10167f44*/
result = a1[12]; /*0x10167fb2*/
break; /*0x10167fb6*/
case 8: /*0x10167f44*/
result = sub_10167E80(a1: v4, a2: a4, a3: a1); /*0x10167fbc*/
break; /*0x10167fc3*/
case 9: /*0x10167f44*/
result = sub_10167E30(a1: (int)a4, a2: v4, a3: a1); /*0x10167fc8*/
break; /*0x10167fce*/
default:
return -2;
}
return result; /*0x10167f35*/
}

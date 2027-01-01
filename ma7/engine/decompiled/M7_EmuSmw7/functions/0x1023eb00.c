// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1023EB00
// address: 0x1023eb00
// end: 0x1023ebb6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_1023EB00(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
int v4; // ecx
int result; // eax

if ( a1 == nullptr ) /*0x1023eb07*/
return -2; /*0x1023ebaf*/
if ( *a1 != 1 ) /*0x1023eb10*/
return -1; /*0x1023eb12*/
switch ( a2 ) /*0x1023eb24*/
{
case 0: /*0x1023eb24*/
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
case 1: /*0x1023eb24*/
return sub_1023DD00((int)a1, a2: (int)a4, a3); /*0x1023eb4b*/
case 2: /*0x1023eb24*/
return sub_1023DDD0((int)a1, a2: (int)a4, a3); /*0x1023eb60*/
case 3: /*0x1023eb24*/
result = a1[9]; /*0x1023eb61*/
if ( result != 0 ) /*0x1023eb66*/
goto LABEL_8; /*0x1023eb66*/
return result; /*0x1023eb66*/
case 4: /*0x1023eb24*/
return a1[10]; /*0x1023eb73*/
case 5: /*0x1023eb24*/
return sub_1023DEA0((int)a1, a2: (int)a4, a3); /*0x1023eb88*/
case 6: /*0x1023eb24*/
result = a1[11]; /*0x1023eb89*/
if ( result == 0 ) /*0x1023eb8e*/
return result; /*0x1023eb8e*/
LABEL_8:
result -= a1[5]; /*0x1023eb6a*/
break; /*0x1023eb6e*/
case 7: /*0x1023eb24*/
result = a1[12]; /*0x1023eb92*/
break; /*0x1023eb96*/
case 8: /*0x1023eb24*/
result = sub_1023EA60(a1: v4, a2: a4, a3: a1); /*0x1023eb9c*/
break; /*0x1023eba3*/
case 9: /*0x1023eb24*/
result = sub_1023EA10(a1: (int)a4, a2: v4, a3: a1); /*0x1023eba8*/
break; /*0x1023ebae*/
default:
return -2;
}
return result; /*0x1023eb15*/
}

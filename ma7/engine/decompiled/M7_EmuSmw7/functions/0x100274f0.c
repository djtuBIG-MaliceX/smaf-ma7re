// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_100274F0
// address: 0x100274f0
// end: 0x100275a6
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_100274F0(_DWORD *a1, int a2, int a3, int a4)
{
int v4; // ecx
int result; // eax

if ( a1 == nullptr ) /*0x100274f7*/
return -2; /*0x1002759f*/
if ( *a1 != 1 ) /*0x10027500*/
return -1; /*0x10027502*/
switch ( a2 ) /*0x10027514*/
{
case 0: /*0x10027514*/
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
case 1: /*0x10027514*/
return sub_100267F0((int)a1, a2: a4, a3); /*0x1002753b*/
case 2: /*0x10027514*/
return sub_100268C0((int)a1, a2: a4, a3); /*0x10027550*/
case 3: /*0x10027514*/
result = a1[9]; /*0x10027551*/
if ( result != 0 ) /*0x10027556*/
goto LABEL_8; /*0x10027556*/
return result; /*0x10027556*/
case 4: /*0x10027514*/
return a1[10]; /*0x10027563*/
case 5: /*0x10027514*/
return sub_10026990((int)a1, a2: a4, a3); /*0x10027578*/
case 6: /*0x10027514*/
result = a1[11]; /*0x10027579*/
if ( result == 0 ) /*0x1002757e*/
return result; /*0x1002757e*/
LABEL_8:
result -= a1[5]; /*0x1002755a*/
break; /*0x1002755e*/
case 7: /*0x10027514*/
result = a1[12]; /*0x10027582*/
break; /*0x10027586*/
case 8: /*0x10027514*/
result = sub_10027450(a1: v4, a2: a4, a3: a1); /*0x1002758c*/
break; /*0x10027593*/
case 9: /*0x10027514*/
result = sub_10027400(a1: a4, a2: v4, a3: a1); /*0x10027598*/
break; /*0x1002759e*/
default:
return -2;
}
return result; /*0x10027505*/
}

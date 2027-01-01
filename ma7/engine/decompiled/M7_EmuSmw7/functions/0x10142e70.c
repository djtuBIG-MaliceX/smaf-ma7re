// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10142E70
// address: 0x10142e70
// end: 0x10143a89
// pseudocode: provider-specific Hex-Rays C (not original source)

int __cdecl sub_10142E70(unsigned __int8 a1)
{
int result; // eax
__int16 v2; // cx
__int16 v3; // ax
int v4; // eax
unsigned __int8 *v5; // ecx
int i; // esi
int v7; // edx
int v8; // eax
unsigned __int8 v9; // bl
int v10; // edx
int v11; // esi
__int16 v12; // ax
__int16 v13; // ax
int v14; // eax
unsigned __int16 v15; // ax
__int16 v16; // ax
__int16 v17; // ax
__int16 v18; // ax
unsigned __int8 *v19; // ecx
unsigned __int8 *v20; // eax
int j; // esi
unsigned __int8 v22; // dl
unsigned __int8 v23[8]; // [esp+0h] [ebp-Ch] BYREF

result = a1; /*0x10142e7c*/
switch ( a1 ) /*0x10142e89*/
{
case 0u: /*0x10142e89*/
v2 = word_109DA69E; /*0x10142f00*/
if ( (unsigned __int16)word_109DA69E > 0x45u ) /*0x10142f0b*/
{
v2 = 69; /*0x10142f0d*/
word_109DA69E = 69; /*0x10142f11*/
}
sub_10146860(a1: v2, a2: word_104E1B96[6 * (unsigned __int8)byte_109DA8A1], a3: word_109DA6A8, a4: &unk_104E3050); /*0x10142f3d*/
sub_10146860( /*0x10142f6e*/
a1: word_109DA69E,
a2: word_104E1B98[6 * (unsigned __int8)byte_109DA8A1],
a3: word_109DA6AA,
a4: byte_104E3053);
sub_10146860( /*0x10142fa1*/
a1: word_109DA69E,
a2: word_104E1B9A[6 * (unsigned __int8)byte_109DA8A1],
a3: word_109DA6AC,
a4: byte_104E3056);
switch ( dword_109DA3B8 ) /*0x10142fb1*/
{
case 9: /*0x10142fb1*/
case 11: /*0x10142fb1*/
sub_10146860( /*0x10142fb9*/
a1: word_109DA69E,
a2: word_104E1B98[6 * (unsigned __int8)byte_109DA8A1],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AA),
a4: byte_104E3059);
break;
case 10: /*0x10142fb1*/
sub_10146860( /*0x1014304b*/
a1: word_109DA69E,
a2: word_104E1B9A[6 * (unsigned __int8)byte_109DA8A1],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AC),
a4: byte_104E3059);
break;
default:
break; /*0x10142fb1*/
}
return sub_1013CAF0(a1: 0xCu, a2: (unsigned __int8 *)&unk_104E3050); /*0x10143015*/
case 1u: /*0x10142e89*/
v3 = dword_109DA6A0; /*0x1014304d*/
if ( (unsigned __int16)dword_109DA6A0 > 0xAu ) /*0x10143057*/
{
v3 = 10; /*0x1014305b*/
LOWORD(dword_109DA6A0) = 10; /*0x1014305f*/
}
sub_10146B60(a1: v3, a2: 0, a3: word_109DA6A8, a4: &unk_104E3040); /*0x10143077*/
sub_10146B60( /*0x101430a5*/
a1: dword_109DA6A0,
a2: byte_104E1B81[(unsigned __int8)byte_109DA8A0],
a3: word_109DA6AA,
a4: &unk_104E3044);
sub_10146B60( /*0x101430d1*/
a1: dword_109DA6A0,
a2: byte_104E1B82[(unsigned __int8)byte_109DA8A0],
a3: word_109DA6AC,
a4: &unk_104E3048);
switch ( dword_109DA3B8 ) /*0x101430e1*/
{
case 9: /*0x101430e1*/
case 11: /*0x101430e1*/
sub_10146B60( /*0x101430ed*/
a1: dword_109DA6A0,
a2: byte_104E1B83[(unsigned __int8)byte_109DA8A0],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AA),
a4: &unk_104E304C);
break;
case 10: /*0x101430e1*/
sub_10146B60( /*0x101431d9*/
a1: dword_109DA6A0,
a2: byte_104E1B83[(unsigned __int8)byte_109DA8A0],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AC),
a4: &unk_104E304C);
break;
default:
break; /*0x101430e1*/
}
v4 = 0; /*0x10143126*/
v5 = (unsigned __int8 *)&unk_104E3043; /*0x10143128*/
for ( i = 4; i != 0; --i ) /*0x1014312d*/
{
v7 = (unsigned __int16)v4; /*0x10143135*/
v8 = v4 + 1; /*0x10143138*/
v23[v7] = *(v5 - 1); /*0x10143139*/
v9 = *v5; /*0x1014313d*/
v10 = (unsigned __int16)v8; /*0x1014313f*/
v4 = v8 + 1; /*0x10143142*/
v5 += 4; /*0x10143143*/
v23[v10] = v9; /*0x10143147*/
}
sub_1013CBF0(a1: 8u, a2: v23); /*0x10143154*/
sub_10146CD0( /*0x1014318b*/
a1: (unsigned __int16)word_109DA6B4,
a2: dword_109DA6A0,
a3: word_104E1118[dword_109DA3B8],
a4: 12,
a5: byte_104E3068,
a6: "3*8+?0",
3);
return sub_1013D3F0(); /*0x101431a6*/
case 2u: /*0x10142e89*/
if ( (unsigned int)HIWORD(dword_109DA6A0) > (unsigned __int8)byte_1077F5C0[dword_109DA3B8] ) /*0x101431ed*/
HIWORD(dword_109DA6A0) = (unsigned __int8)byte_1077F5C0[dword_109DA3B8]; /*0x101431ef*/
goto LABEL_26; /*0x101431ef*/
case 3u: /*0x10142e89*/
sub_10145F00(a1: 3, a2: 3); /*0x10142ea6*/
return sub_10145570( /*0x10142ec5*/
a1: 1,
a2: 1,
a3: (unsigned __int8)byte_109DA6A4,
a4: 64,
a5: 0,
a6: byte_104E2EB0,
a7: byte_104E2EB0);
case 4u: /*0x10142e89*/
sub_10145F00(a1: 4, a2: 4); /*0x10142ee0*/
return sub_10145570( /*0x10142efe*/
a1: 1,
a2: 0,
a3: (unsigned __int8)byte_109DA6A6,
a4: 64,
a5: 0,
a6: byte_104E2EB4,
a7: byte_104E2EB4);
case 5u: /*0x10142e89*/
v16 = word_109DA6A8; /*0x10143494*/
if ( (unsigned __int16)word_109DA6A8 > 0x21u ) /*0x1014349e*/
{
v16 = 33; /*0x101434a2*/
word_109DA6A8 = 33; /*0x101434a6*/
}
sub_10146860(a1: word_109DA69E, a2: word_104E1B96[6 * (unsigned __int8)byte_109DA8A1], a3: v16, a4: &unk_104E3050); /*0x101434d1*/
sub_10146B60(a1: dword_109DA6A0, a2: 0, a3: word_109DA6A8, a4: &unk_104E3040); /*0x101434f0*/
sub_1013CBF0(a1: 3u, a2: byte_104E3041); /*0x101434fc*/
sub_1013CAF0(a1: 3u, a2: (unsigned __int8 *)&unk_104E3050); /*0x10143508*/
return sub_1013D3F0(); /*0x10143523*/
case 6u: /*0x10142e89*/
v17 = word_109DA6AA; /*0x10143524*/
if ( (unsigned __int16)word_109DA6AA > 0x34u ) /*0x1014352e*/
{
v17 = 52; /*0x10143532*/
word_109DA6AA = 52; /*0x10143536*/
}
sub_10146860(a1: word_109DA69E, a2: word_104E1B98[6 * (unsigned __int8)byte_109DA8A1], a3: v17, a4: byte_104E3053); /*0x10143560*/
sub_10146B60( /*0x1014358e*/
a1: dword_109DA6A0,
a2: byte_104E1B81[(unsigned __int8)byte_109DA8A0],
a3: word_109DA6AA,
a4: &unk_104E3044);
sub_1013CBF0(a1: 3u, a2: byte_104E3045); /*0x1014359a*/
sub_1013CAF0(a1: 3u, a2: byte_104E3053); /*0x101435a6*/
if ( dword_109DA3B8 == 9 ) /*0x101435b6*/
{
sub_10146860( /*0x101435f1*/
a1: word_109DA69E,
a2: word_104E1B98[6 * (unsigned __int8)byte_109DA8A1],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AA),
a4: byte_104E3059);
sub_10146B60( /*0x10143628*/
a1: dword_109DA6A0,
a2: byte_104E1B83[(unsigned __int8)byte_109DA8A0],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AA),
a4: &unk_104E304C);
sub_1013CBF0(a1: 3u, a2: byte_104E304D); /*0x10143634*/
sub_1013CAF0(a1: 3u, a2: byte_104E3059); /*0x10143640*/
}
if ( dword_109DA3B8 != 11 ) /*0x1014364f*/
return sub_1013D3F0(); /*0x1014364f*/
sub_10146860( /*0x1014368b*/
a1: word_109DA69E,
a2: word_104E1B98[6 * (unsigned __int8)byte_109DA8A1],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AA),
a4: byte_104E3059);
sub_10146B60( /*0x101436c0*/
a1: dword_109DA6A0,
a2: byte_104E1B83[(unsigned __int8)byte_109DA8A0],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AA),
a4: &unk_104E304C);
goto LABEL_54; /*0x101436c0*/
case 7u: /*0x10142e89*/
v18 = word_109DA6AC; /*0x101436f4*/
if ( (unsigned __int16)word_109DA6AC > 0x46u ) /*0x101436fe*/
{
v18 = 70; /*0x10143702*/
word_109DA6AC = 70; /*0x10143706*/
}
sub_10146860(a1: word_109DA69E, a2: word_104E1B9A[6 * (unsigned __int8)byte_109DA8A1], a3: v18, a4: byte_104E3056); /*0x10143730*/
sub_10146B60( /*0x1014375e*/
a1: dword_109DA6A0,
a2: byte_104E1B82[(unsigned __int8)byte_109DA8A0],
a3: word_109DA6AC,
a4: &unk_104E3048);
sub_1013CBF0(a1: 3u, a2: byte_104E3049); /*0x1014376a*/
sub_1013CAF0(a1: 3u, a2: byte_104E3056); /*0x10143776*/
if ( dword_109DA3B8 != 10 ) /*0x10143786*/
return sub_1013D3F0(); /*0x10143786*/
sub_10146860( /*0x101437c1*/
a1: word_109DA69E,
a2: word_104E1B9A[6 * (unsigned __int8)byte_109DA8A1],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AC),
a4: byte_104E3059);
sub_10146B60( /*0x101437f8*/
a1: dword_109DA6A0,
a2: byte_104E1B83[(unsigned __int8)byte_109DA8A0],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AC),
a4: &unk_104E304C);
LABEL_54:
sub_1013CBF0(a1: 3u, a2: byte_104E304D); /*0x101436c5*/
sub_1013CAF0(a1: 3u, a2: byte_104E3059); /*0x101436d8*/
return sub_1013D3F0(); /*0x101436f3*/
case 8u: /*0x10142e89*/
if ( (unsigned __int16)word_109DA6AE > 0x10u ) /*0x10143809*/
word_109DA6AE = 16; /*0x1014380b*/
switch ( dword_109DA3B8 ) /*0x10143819*/
{
case 9: /*0x10143819*/
case 11: /*0x10143819*/
sub_10146860( /*0x10143825*/
a1: word_109DA69E,
a2: word_104E1B98[6 * (unsigned __int8)byte_109DA8A1],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AA),
a4: byte_104E3059);
sub_10146B60( /*0x10143892*/
a1: dword_109DA6A0,
a2: byte_104E1B83[(unsigned __int8)byte_109DA8A0],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AA),
a4: &unk_104E304C);
break;
case 10: /*0x10143819*/
sub_10146860( /*0x101438ff*/
a1: word_109DA69E,
a2: word_104E1B9A[6 * (unsigned __int8)byte_109DA8A1],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AC),
a4: byte_104E3059);
sub_10146B60( /*0x10143934*/
a1: dword_109DA6A0,
a2: byte_104E1B83[(unsigned __int8)byte_109DA8A0],
a3: (unsigned __int8)(word_109DA6AE + word_109DA6AC),
a4: &unk_104E304C);
break;
default:
break; /*0x10143819*/
}
sub_1013CBF0(a1: 3u, a2: byte_104E304D); /*0x101438a1*/
sub_1013CAF0(a1: 3u, a2: byte_104E3059); /*0x101438ad*/
return sub_1013D3F0(); /*0x101438c8*/
case 0xAu: /*0x10142e89*/
LABEL_26:
if ( (unsigned int)word_109DA6B2[0] > (unsigned __int8)byte_1077F5CC[dword_109DA3B8] ) /*0x10143204*/
word_109DA6B2[0] = (unsigned __int8)byte_1077F5CC[dword_109DA3B8]; /*0x10143206*/
v11 = (1431655766 * (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_104E0F18[HIWORD(dword_109DA6A0)])) >> 32; /*0x1014323b*/
LOWORD(v11) = unk_109DA682 + v11; /*0x1014323d*/
v12 = v11; /*0x1014324d*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x1014324f*/
v12 = 4095; /*0x10143251*/
unk_109DA68A = v12; /*0x10143262*/
v13 = v11; /*0x1014326a*/
if ( (unsigned __int16)v11 >= 0xFFFu ) /*0x1014326c*/
v13 = 4095; /*0x1014326e*/
unk_109DA688 = v13; /*0x1014327a*/
v14 = v11 /*0x101432aa*/
+ ((1431655766
* (unsigned __int64)(unsigned __int16)sub_10146950(a1: word_104E0F18[(unsigned __int16)word_109DA6B2[0]])) >> 32);
if ( (unsigned __int16)v14 >= 0xFFFu ) /*0x101432b3*/
LOWORD(v14) = 4095; /*0x101432b5*/
unk_109DA670 = v14; /*0x101432c8*/
sub_1013CBF0(a1: 3u, a2: (unsigned __int8 *)&byte_104E307D); /*0x101432d0*/
return sub_1013D3F0(); /*0x101432eb*/
case 0xBu: /*0x10142e89*/
LOWORD(result) = word_109DA6B4; /*0x101432ec*/
if ( (unsigned __int16)word_109DA6B4 > 3u ) /*0x101432f6*/
{
LOWORD(result) = 3; /*0x101432f8*/
word_109DA6B4 = 3; /*0x101432fc*/
}
sub_10146CD0( /*0x1014332c*/
a1: result,
a2: dword_109DA6A0,
a3: word_104E1118[dword_109DA3B8],
a4: 12,
a5: byte_104E3068,
a6: "3*8+?0",
3);
return sub_1013CAF0(a1: 0xCu, a2: byte_104E3068); /*0x1014334e*/
case 0xCu: /*0x10142e89*/
v15 = word_109DA6B6; /*0x1014334f*/
if ( word_109DA6B6 != 0 ) /*0x10143359*/
{
if ( (unsigned __int16)word_109DA6B6 <= 0x7Fu ) /*0x10143365*/
goto LABEL_43; /*0x10143365*/
v15 = 127; /*0x10143367*/
}
else
{
v15 = 1; /*0x1014335b*/
}
word_109DA6B6 = v15; /*0x1014336b*/
LABEL_43:
word_109DA4EA = ((unsigned __int16)word_104E1BC0[dword_109DA3B8] * *((__int16 *)&unk_104E0E10 - v15)) >> 15; /*0x10143371*/
word_109DA4D4 = word_109DA4EA; /*0x101433b1*/
word_109DA4F2 = word_104E0D10[(unsigned __int16)word_109DA6B6]; /*0x101433cf*/
unk_109DA4F0 = word_109DA4F2; /*0x101433de*/
word_109DA4EE = word_109DA4F2; /*0x101433ed*/
word_109DA4EC = word_109DA4F2; /*0x101433fc*/
unk_109DA4DC = word_109DA4F2; /*0x1014340b*/
word_109DA4DA = word_109DA4F2; /*0x1014341a*/
word_109DA4D8 = word_109DA4F2; /*0x1014342e*/
word_109DA4D6 = word_109DA4F2; /*0x10143438*/
result = sub_1013CAF0(a1: 0xAu, a2: (unsigned __int8 *)&byte_104E309C); /*0x10143440*/
break; /*0x10143456*/
case 0xEu: /*0x10142e89*/
word_109DA6BA[0] = 64; /*0x10143459*/
unk_109DA556 = sub_10146940(a1: 64); /*0x10143475*/
return sub_1013CAF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E308B); /*0x10143493*/
case 0xFFu: /*0x10142e89*/
word_109DA54A = 0x7FFF; /*0x1014393e*/
word_109DA536 = 0x7FFF; /*0x10143944*/
byte_109DA8A1 = dword_109DA3B8 - 9; /*0x10143951*/
byte_109DA720 = 1; /*0x1014395b*/
byte_109DA8A0 = 4 * (dword_109DA3B8 - 9); /*0x10143962*/
sub_10142E70(a1: 0); /*0x10143967*/
sub_10142E70(a1: 1); /*0x1014396e*/
sub_10142E70(a1: 2); /*0x10143975*/
sub_10142E70(a1: 3); /*0x1014397c*/
sub_10142E70(a1: 4); /*0x10143983*/
sub_10142E70(a1: 5); /*0x1014398a*/
sub_10142E70(a1: 6); /*0x10143991*/
sub_10142E70(a1: 7); /*0x10143998*/
sub_10142E70(a1: 8); /*0x1014399f*/
sub_10142E70(a1: 11); /*0x101439a6*/
sub_10142E70(a1: 12); /*0x101439ad*/
sub_10142E70(a1: 14); /*0x101439b4*/
v19 = v23; /*0x101439bc*/
v20 = (unsigned __int8 *)&unk_104E3040; /*0x101439c0*/
for ( j = 4; j != 0; --j ) /*0x101439c5*/
{
v22 = *v20; /*0x101439d0*/
v20 += 4; /*0x101439d2*/
*v19++ = v22; /*0x101439d5*/
}
sub_1013CBF0(a1: 4u, a2: v23); /*0x101439e2*/
sub_1013CBF0(a1: 1u, a2: (unsigned __int8 *)&byte_104E307C); /*0x101439ee*/
sub_1013CBF0(a1: 6u, a2: "3*8+?0"); /*0x101439fa*/
word_109DA554 = 2368; /*0x10143a0c*/
word_109DA530 = 2368; /*0x10143a12*/
word_109DA516 = 16576; /*0x10143a22*/
word_109DA51C = 16576; /*0x10143a29*/
word_109DA532 = 4736; /*0x10143a34*/
word_109DA52E = 0; /*0x10143a3d*/
word_109DA53A = 32704; /*0x10143a46*/
word_109DA538 = -9408; /*0x10143a4f*/
word_109DA51A = 16640; /*0x10143a58*/
word_109DA518 = 16128; /*0x10143a5f*/
word_109DA520 = 16640; /*0x10143a65*/
word_109DA576 = 16128; /*0x10143a6c*/
word_109DA51E = 16128; /*0x10143a72*/
byte_109DA720 = 0; /*0x10143a78*/
return 16128; /*0x10143a18*/
default:
return result;
}
return result; /*0x10142ecf*/
}

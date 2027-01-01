// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_1014C320
// address: 0x1014c320
// end: 0x1014c6aa
// pseudocode: provider-specific Hex-Rays C (not original source)

int __usercall sub_1014C320@<eax>(
int (__usercall *a1)@<eax>(_DWORD *a1@<eax>, unsigned int *a2@<ecx>)@<eax>,
int a2@<ecx>)
{
int result; // eax
bool v3; // cc
bool v4; // zf
bool v5; // cc
bool v6; // cf
char *v7; // eax
char *v8; // eax
bool v9; // zf

if ( a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))286327039 /*0x1014c358*/
|| a2 != 19
&& a2 != 20
&& ((unsigned int)a1 >= 0x80 && (unsigned int)a1 <= 0xA4
|| a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))176
|| a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))178) )
{
return 0; /*0x1014c358*/
}
switch ( a2 ) /*0x1014c361*/
{
case 9: /*0x1014c361*/
if ( (unsigned int)a1 > 0x11110034 ) /*0x1014c368*/
{
if ( a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))286326864 ) /*0x1014c397*/
{
if ( (unsigned int)a1 > 0x1111005F ) /*0x1014c39e*/
{
v3 = (unsigned int)a1 <= 0x11110067; /*0x1014c3a0*/
LABEL_20:
if ( v3 ) /*0x1014c3a5*/
return 0; /*0x1014c3a5*/
}
return -1; /*0x1014c417*/
}
}
else if ( a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))286326836 ) /*0x1014c36a*/
{
if ( (unsigned int)a1 <= 0x100006 ) /*0x1014c371*/
{
if ( a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))1048582 /*0x1014c37a*/
&& a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))65546 )
{
return -1; /*0x1014c37f*/
}
return 0; /*0x1014c37a*/
}
if ( (unsigned int)a1 >= 0x1111002B ) /*0x1014c385*/
{
v3 = (unsigned int)a1 <= 0x1111002F; /*0x1014c38b*/
goto LABEL_20; /*0x1014c390*/
}
return -1; /*0x1014c385*/
}
return 0; /*0x1014c3a9*/
case 17: /*0x1014c361*/
case 21: /*0x1014c361*/
if ( (unsigned int)a1 <= 0x11110069 ) /*0x1014c66b*/
{
if ( (unsigned int)a1 < 0x11110060 /*0x1014c679*/
&& a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))1048582 )
{
if ( (unsigned int)a1 <= 0x11110026 ) /*0x1014c680*/
return -1; /*0x1014c680*/
if ( (unsigned int)a1 > 0x1111002F ) /*0x1014c68b*/
return -1; /*0x1014c690*/
}
return 0; /*0x1014c68b*/
}
v6 = (unsigned int)a1 < 0x11110070; /*0x1014c691*/
goto LABEL_122; /*0x1014c691*/
case 18: /*0x1014c361*/
if ( (unsigned int)a1 > 0x11110067 ) /*0x1014c3c6*/
{
if ( a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))286326901 ) /*0x1014c3ed*/
return -1; /*0x1014c3ed*/
}
else if ( (unsigned int)a1 < 0x11110060 /*0x1014c3d4*/
&& a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))1048582 )
{
if ( (unsigned int)a1 <= 0x1111002B ) /*0x1014c3db*/
return -1; /*0x1014c3db*/
if ( (unsigned int)a1 > 0x1111002F ) /*0x1014c3e2*/
return -1; /*0x1014c3e7*/
}
return 0; /*0x1014c3f1*/
case 19: /*0x1014c361*/
if ( (unsigned int)a1 <= 0x1111002F ) /*0x1014c3fc*/
{
if ( (unsigned int)a1 < 0x1111002C ) /*0x1014c403*/
{
v4 = a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))1048582; /*0x1014c409*/
goto LABEL_37; /*0x1014c409*/
}
return 0; /*0x1014c6a7*/
}
if ( (unsigned int)a1 < 0x11110076 ) /*0x1014c41d*/
return -1; /*0x1014c41d*/
v5 = (unsigned int)a1 <= 0x11110078; /*0x1014c41f*/
LABEL_124:
if ( !v5 ) /*0x1014c6a1*/
return -1; /*0x1014c6a1*/
return 0; /*0x1014c6a1*/
case 20: /*0x1014c361*/
if ( (unsigned int)a1 <= 0x11110070 ) /*0x1014c433*/
{
if ( a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))286326896 /*0x1014c440*/
|| a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))1048582 )
{
return 0; /*0x1014c440*/
}
v4 = a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))286326827; /*0x1014c446*/
goto LABEL_37; /*0x1014c44b*/
}
v6 = (unsigned int)a1 < 0x11110073; /*0x1014c44d*/
LABEL_122:
if ( v6 ) /*0x1014c696*/
return -1; /*0x1014c696*/
v5 = (unsigned int)a1 <= 0x11110074; /*0x1014c69c*/
goto LABEL_124; /*0x1014c69c*/
case 16: /*0x1014c361*/
if ( (unsigned int)a1 > 0x10100500 ) /*0x1014c465*/
{
if ( (unsigned int)a1 > (unsigned int)sub_10100800 ) /*0x1014c4b4*/
{
switch ( (unsigned int)a1 ) /*0x1014c4e6*/
{
case 0x11110029u: /*0x1014c4e6*/
case 0x1111002Au: /*0x1014c4e6*/
case 0x1111002Bu: /*0x1014c4e6*/
case 0x11110034u: /*0x1014c4e6*/
case 0x11110035u: /*0x1014c4e6*/
return 0;
default:
return -1;
}
}
if ( (char *)a1 == (char *)sub_10100800 || (char *)a1 == (char *)&loc_10100600 ) /*0x1014c4c1*/
return 0; /*0x1014c4c1*/
v4 = a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))((char *)&loc_101006FF + 1); /*0x1014c4c7*/
}
else
{
if ( a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))((char *)&loc_101004FC + 4) ) /*0x1014c467*/
return 0; /*0x1014c467*/
if ( (unsigned int)a1 > (unsigned int)sub_10100200 ) /*0x1014c472*/
{
if ( (char *)a1 == (char *)&loc_10100300 ) /*0x1014c49f*/
return 0; /*0x1014c49f*/
v4 = a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))((char *)&loc_101003FF + 1); /*0x1014c4a5*/
}
else
{
if ( a1 == sub_10100200 /*0x1014c48a*/
|| a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))1048582
|| a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))1048832 )
{
return 0; /*0x1014c48a*/
}
v4 = a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))((char *)&loc_10100004 + 1); /*0x1014c490*/
}
}
LABEL_37:
if ( !v4 ) /*0x1014c40e*/
return -1; /*0x1014c40e*/
return 0; /*0x1014c40e*/
default:
break; /*0x1014c4f2*/
}
if ( (unsigned int)a1 > 0x11110026 ) /*0x1014c4f2*/
{
switch ( (unsigned int)a1 ) /*0x1014c5ee*/
{
case 0x11110027u: /*0x1014c5ee*/
case 0x11110028u: /*0x1014c5ee*/
case 0x11110029u: /*0x1014c5ee*/
case 0x1111002Au: /*0x1014c5ee*/
case 0x1111002Bu: /*0x1014c5ee*/
case 0x11110034u: /*0x1014c5ee*/
return (a2 != 7) - 1;
case 0x1111002Cu: /*0x1014c5ee*/
case 0x1111002Du: /*0x1014c5ee*/
case 0x1111002Eu: /*0x1014c5ee*/
case 0x1111002Fu: /*0x1014c5ee*/
case 0x11110060u: /*0x1014c5ee*/
case 0x11110061u: /*0x1014c5ee*/
case 0x11110062u: /*0x1014c5ee*/
case 0x11110063u: /*0x1014c5ee*/
case 0x11110064u: /*0x1014c5ee*/
case 0x11110065u: /*0x1014c5ee*/
case 0x11110066u: /*0x1014c5ee*/
case 0x11110067u: /*0x1014c5ee*/
return 0;
case 0x11110030u: /*0x1014c5ee*/
case 0x11110031u: /*0x1014c5ee*/
if ( a2 == 6 || a2 == 10 || a2 == 11 ) /*0x1014c633*/
return -1; /*0x1014c633*/
result = 0; /*0x1014c639*/
break; /*0x1014c63b*/
case 0x11110032u: /*0x1014c5ee*/
if ( a2 != 13 && a2 != 14 && a2 != 4 && a2 != 5 && a2 != 12 ) /*0x1014c653*/
return -1; /*0x1014c653*/
result = 0; /*0x1014c659*/
break; /*0x1014c65b*/
case 0x11110033u: /*0x1014c5ee*/
case 0x11110036u: /*0x1014c5ee*/
case 0x11110037u: /*0x1014c5ee*/
goto LABEL_93;
case 0x11110035u: /*0x1014c5ee*/
goto LABEL_100;
case 0x11110038u: /*0x1014c5ee*/
result = (a2 == 7) - 1; /*0x1014c5fd*/
break; /*0x1014c5fe*/
case 0x11110068u: /*0x1014c5ee*/
case 0x11110069u: /*0x1014c5ee*/
result = (a2 == 11) - 1; /*0x1014c664*/
break; /*0x1014c665*/
default:
return -1;
}
return result; /*0x1014c665*/
}
if ( (unsigned int)a1 >= 0x11110025 ) /*0x1014c4fd*/
{
if ( a2 != 1 && a2 != 15 && a2 != 13 && a2 != 14 ) /*0x1014c5bc*/
{
LABEL_93:
if ( a2 != 4 && a2 != 5 && a2 != 12 && a2 != 7 ) /*0x1014c5d0*/
return -1; /*0x1014c5d0*/
}
return 0; /*0x1014c5d8*/
}
if ( (char *)a1 <= (char *)&loc_10100300 ) /*0x1014c508*/
{
if ( (char *)a1 == (char *)&loc_10100300 ) /*0x1014c50a*/
goto LABEL_74; /*0x1014c50a*/
if ( (unsigned int)a1 <= 0x100100 ) /*0x1014c511*/
{
if ( a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))1048832 ) /*0x1014c513*/
{
v7 = (char *)a1 - 65546; /*0x1014c515*/
if ( v7 == nullptr ) /*0x1014c51a*/
{
LABEL_100:
if ( a2 == 8 || a2 == 7 ) /*0x1014c60b*/
return -1; /*0x1014c60b*/
return 0; /*0x1014c613*/
}
v8 = v7 - 1; /*0x1014c520*/
if ( v8 != nullptr ) /*0x1014c521*/
{
v4 = v8 == (char *)983035; /*0x1014c523*/
goto LABEL_37; /*0x1014c528*/
}
}
goto LABEL_74; /*0x1014c521*/
}
if ( a1 == (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))((char *)&loc_10100004 + 1) ) /*0x1014c532*/
return (a2 != 7) - 1; /*0x1014c61d*/
v9 = a1 == sub_10100200; /*0x1014c538*/
LABEL_73:
if ( !v9 ) /*0x1014c53d*/
return -1; /*0x1014c53d*/
goto LABEL_74; /*0x1014c53d*/
}
if ( (unsigned int)a1 > 0x10100700 ) /*0x1014c559*/
{
if ( (char *)a1 != (char *)sub_10100800 ) /*0x1014c577*/
{
if ( (unsigned int)a1 <= 0x11110020 || a2 != 1 && a2 != 15 && a2 != 13 && a2 != 14 ) /*0x1014c5a1*/
return -1; /*0x1014c5a1*/
return 0; /*0x1014c5a9*/
}
goto LABEL_74; /*0x1014c577*/
}
if ( a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))((char *)&loc_101006FF + 1) /*0x1014c569*/
&& a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))((char *)&loc_101003FF + 1)
&& a1 != (int (__usercall *)@<eax>(_DWORD *@<eax>, unsigned int *@<ecx>))((char *)&loc_101004FC + 4) )
{
v9 = (char *)a1 == (char *)&loc_10100600; /*0x1014c56b*/
goto LABEL_73; /*0x1014c570*/
}
LABEL_74:
if ( a2 != 1 && a2 != 15 ) /*0x1014c54b*/
return -1; /*0x1014c54b*/
return 0; /*0x1014c37f*/
}

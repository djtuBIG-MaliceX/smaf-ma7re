// IDA Pro 9.5 Hex-Rays decompilation (idalib)
// name: sub_10042880
// address: 0x10042880
// end: 0x100428b7
// pseudocode: provider-specific Hex-Rays C (not original source)

void *__usercall sub_10042880@<eax>(char fps0@<fpstat>, void *a1, char a2, unsigned int a3)
{
signed int v4; // ecx
int v5; // eax
void *result; // eax
int v7; // eax
char *v8; // edx
char *v9; // edx
__m128i v10; // xmm1
__m128i v11; // xmm0
__m128i v12; // xmm0
__m128i v13; // xmm1
__m128i v14; // xmm0
__m128i v15; // xmm1
__m128i v16; // xmm0
__m128i v17; // xmm1
char *v18; // edx
__m64 v19; // mm1
__m64 v20; // mm0
__m64 v21; // mm1
char v22; // cf
unsigned int v23; // ecx
unsigned int v24; // ecx
unsigned int v25; // ecx
char *v26; // edi
signed int v27; // [esp-Ch] [ebp-Ch]
char *v28; // [esp-8h] [ebp-8h]
int v29; // [esp-4h] [ebp-4h]

while ( (dword_10238AE4 & 0xFFFFFE00) == 0 && (dword_10238AE4 & 0xFFFFFF80) == 0 ) /*0x1004289a*/
{
if ( dword_10238AE4 != 0 ) /*0x100428aa*/
return sub_10042860(a1, a2, a3); /*0x100428aa*/
sub_10043650(); /*0x100428b0*/
}
v4 = a3; /*0x10042bd0*/
v5 = (unsigned __int8)a2; /*0x10042bd4*/
if ( a3 == 1 ) /*0x10042bdc*/
{
*(_BYTE *)a1 = a2; /*0x10042be2*/
return a1; /*0x10042be4*/
}
else if ( (int)a3 < 1 ) /*0x10042be7*/
{
return a1; /*0x10042c10*/
}
else
{
BYTE1(v5) = a2; /*0x10042be9*/
v7 = v5 | (v5 << 16); /*0x10042bf0*/
v8 = (char *)a1; /*0x10042bf2*/
if ( ((unsigned __int8)a1 & 3) != 0 && (int)a3 > 8 ) /*0x10042c18*/
{
if ( ((unsigned __int8)a1 & 1) != 0 ) /*0x10042c20*/
{
*(_BYTE *)a1 = v7; /*0x10042c22*/
v4 = a3 - 1; /*0x10042c24*/
v8 = (char *)a1 + 1; /*0x10042c27*/
}
if ( ((unsigned __int8)v8 & 2) != 0 ) /*0x10042c30*/
{
*(_WORD *)v8 = v7; /*0x10042c32*/
v4 -= 2; /*0x10042c35*/
v8 += 2; /*0x10042c38*/
}
}
if ( v4 >= 64 ) /*0x10042c01*/
{
while ( dword_102202F4 != 1 ) /*0x10042e39*/
{
if ( dword_102202F4 >= 1 ) /*0x10042e3f*/
{
v10 = 0; /*0x10042e45*/
v11 = 0; /*0x10042e49*/
if ( v7 != 0 ) /*0x10042e50*/
{
v12 = _mm_cvtsi32_si128(v7); /*0x10042e52*/
v13 = _mm_or_si128((__m128i)0LL, v12); /*0x10042e56*/
v14 = _mm_slli_si128(v12, 4); /*0x10042e5a*/
v15 = _mm_or_si128(v13, v14); /*0x10042e5f*/
v16 = _mm_or_si128(v14, v15); /*0x10042e63*/
v17 = _mm_slli_si128(v15, 8); /*0x10042e67*/
v11 = _mm_or_si128(v16, v17); /*0x10042e6c*/
v10 = _mm_or_si128(v17, v11); /*0x10042e70*/
}
if ( ((unsigned __int8)v8 & 0xF) != 0 ) /*0x10042e7a*/
{
*(_DWORD *)v8 = v7; /*0x10042e91*/
v8 += 4; /*0x10042e93*/
v4 -= 4; /*0x10042e96*/
if ( ((unsigned __int8)v8 & 0xF) != 0 ) /*0x10042e9f*/
{
*(_DWORD *)v8 = v7; /*0x10042ea1*/
v8 += 4; /*0x10042ea3*/
v4 -= 4; /*0x10042ea6*/
if ( ((unsigned __int8)v8 & 0xF) != 0 ) /*0x10042eaf*/
{
*(_DWORD *)v8 = v7; /*0x10042eb1*/
v8 += 4; /*0x10042eb3*/
v4 -= 4; /*0x10042eb6*/
}
}
}
if ( v4 >= 128 ) /*0x10042e82*/
{
if ( dword_10238AE8 > 0 && v4 > dword_10238AE8 ) /*0x10043314*/
{
do /*0x100433a9*/
{
v4 -= 128; /*0x10043370*/
_mm_stream_si128((__m128i *)v8, v11); /*0x10043376*/
_mm_stream_si128((__m128i *)v8 + 1, v10); /*0x1004337a*/
_mm_stream_si128((__m128i *)v8 + 2, v11); /*0x1004337f*/
_mm_stream_si128((__m128i *)v8 + 3, v10); /*0x10043384*/
_mm_stream_si128((__m128i *)v8 + 4, v11); /*0x10043389*/
_mm_stream_si128((__m128i *)v8 + 5, v10); /*0x1004338e*/
_mm_stream_si128((__m128i *)v8 + 6, v11); /*0x10043393*/
_mm_stream_si128((__m128i *)v8 + 7, v10); /*0x10043398*/
v8 += 128; /*0x1004339d*/
}
while ( v4 >= 128 ); /*0x100433a9*/
_mm_sfence(); /*0x100433ab*/
v18 = &v8[v4]; /*0x100433ae*/
}
else
{
do /*0x10043359*/
{
v4 -= 128; /*0x10043320*/
*(__m128i *)v8 = v11; /*0x10043326*/
*((__m128i *)v8 + 1) = v11; /*0x1004332a*/
*((__m128i *)v8 + 2) = v11; /*0x1004332f*/
*((__m128i *)v8 + 3) = v11; /*0x10043334*/
*((__m128i *)v8 + 4) = v11; /*0x10043339*/
*((__m128i *)v8 + 5) = v11; /*0x1004333e*/
*((__m128i *)v8 + 6) = v11; /*0x10043343*/
*((__m128i *)v8 + 7) = v11; /*0x10043348*/
v8 += 128; /*0x1004334d*/
}
while ( v4 >= 128 ); /*0x10043359*/
v18 = &v8[v4]; /*0x1004335b*/
}
}
else
{
v18 = &v8[v4]; /*0x10042e88*/
}
switch ( v4 ) /*0x10042e8a*/
{
case 0: /*0x10042e8a*/
goto LABEL_107;
case 1: /*0x10042e8a*/
goto LABEL_116;
case 2: /*0x10042e8a*/
goto LABEL_125;
case 3: /*0x10042e8a*/
goto LABEL_134;
case 4: /*0x10042e8a*/
goto LABEL_143;
case 5: /*0x10042e8a*/
goto LABEL_152;
case 6: /*0x10042e8a*/
goto LABEL_161;
case 7: /*0x10042e8a*/
goto LABEL_170;
case 8: /*0x10042e8a*/
goto LABEL_179;
case 9: /*0x10042e8a*/
goto LABEL_188;
case 10: /*0x10042e8a*/
goto LABEL_197;
case 11: /*0x10042e8a*/
goto LABEL_206;
case 12: /*0x10042e8a*/
goto LABEL_215;
case 13: /*0x10042e8a*/
goto LABEL_224;
case 14: /*0x10042e8a*/
goto LABEL_233;
case 15: /*0x10042e8a*/
goto LABEL_242;
case 16: /*0x10042e8a*/
goto LABEL_106;
case 17: /*0x10042e8a*/
goto LABEL_115;
case 18: /*0x10042e8a*/
goto LABEL_124;
case 19: /*0x10042e8a*/
goto LABEL_133;
case 20: /*0x10042e8a*/
goto LABEL_142;
case 21: /*0x10042e8a*/
goto LABEL_151;
case 22: /*0x10042e8a*/
goto LABEL_160;
case 23: /*0x10042e8a*/
goto LABEL_169;
case 24: /*0x10042e8a*/
goto LABEL_178;
case 25: /*0x10042e8a*/
goto LABEL_187;
case 26: /*0x10042e8a*/
goto LABEL_196;
case 27: /*0x10042e8a*/
goto LABEL_205;
case 28: /*0x10042e8a*/
goto LABEL_214;
case 29: /*0x10042e8a*/
goto LABEL_223;
case 30: /*0x10042e8a*/
goto LABEL_232;
case 31: /*0x10042e8a*/
goto LABEL_241;
case 32: /*0x10042e8a*/
goto LABEL_105;
case 33: /*0x10042e8a*/
goto LABEL_114;
case 34: /*0x10042e8a*/
goto LABEL_123;
case 35: /*0x10042e8a*/
goto LABEL_132;
case 36: /*0x10042e8a*/
goto LABEL_141;
case 37: /*0x10042e8a*/
goto LABEL_150;
case 38: /*0x10042e8a*/
goto LABEL_159;
case 39: /*0x10042e8a*/
goto LABEL_168;
case 40: /*0x10042e8a*/
goto LABEL_177;
case 41: /*0x10042e8a*/
goto LABEL_186;
case 42: /*0x10042e8a*/
goto LABEL_195;
case 43: /*0x10042e8a*/
goto LABEL_204;
case 44: /*0x10042e8a*/
goto LABEL_213;
case 45: /*0x10042e8a*/
goto LABEL_222;
case 46: /*0x10042e8a*/
goto LABEL_231;
case 47: /*0x10042e8a*/
goto LABEL_240;
case 48: /*0x10042e8a*/
goto LABEL_104;
case 49: /*0x10042e8a*/
goto LABEL_113;
case 50: /*0x10042e8a*/
goto LABEL_122;
case 51: /*0x10042e8a*/
goto LABEL_131;
case 52: /*0x10042e8a*/
goto LABEL_140;
case 53: /*0x10042e8a*/
goto LABEL_149;
case 54: /*0x10042e8a*/
goto LABEL_158;
case 55: /*0x10042e8a*/
goto LABEL_167;
case 56: /*0x10042e8a*/
goto LABEL_176;
case 57: /*0x10042e8a*/
goto LABEL_185;
case 58: /*0x10042e8a*/
goto LABEL_194;
case 59: /*0x10042e8a*/
goto LABEL_203;
case 60: /*0x10042e8a*/
goto LABEL_212;
case 61: /*0x10042e8a*/
goto LABEL_221;
case 62: /*0x10042e8a*/
goto LABEL_230;
case 63: /*0x10042e8a*/
goto LABEL_239;
case 64: /*0x10042e8a*/
goto LABEL_103;
case 65: /*0x10042e8a*/
goto LABEL_112;
case 66: /*0x10042e8a*/
goto LABEL_121;
case 67: /*0x10042e8a*/
goto LABEL_130;
case 68: /*0x10042e8a*/
goto LABEL_139;
case 69: /*0x10042e8a*/
goto LABEL_148;
case 70: /*0x10042e8a*/
goto LABEL_157;
case 71: /*0x10042e8a*/
goto LABEL_166;
case 72: /*0x10042e8a*/
goto LABEL_175;
case 73: /*0x10042e8a*/
goto LABEL_184;
case 74: /*0x10042e8a*/
goto LABEL_193;
case 75: /*0x10042e8a*/
goto LABEL_202;
case 76: /*0x10042e8a*/
goto LABEL_211;
case 77: /*0x10042e8a*/
goto LABEL_220;
case 78: /*0x10042e8a*/
goto LABEL_229;
case 79: /*0x10042e8a*/
goto LABEL_238;
case 80: /*0x10042e8a*/
goto LABEL_102;
case 81: /*0x10042e8a*/
goto LABEL_111;
case 82: /*0x10042e8a*/
goto LABEL_120;
case 83: /*0x10042e8a*/
goto LABEL_129;
case 84: /*0x10042e8a*/
goto LABEL_138;
case 85: /*0x10042e8a*/
goto LABEL_147;
case 86: /*0x10042e8a*/
goto LABEL_156;
case 87: /*0x10042e8a*/
goto LABEL_165;
case 88: /*0x10042e8a*/
goto LABEL_174;
case 89: /*0x10042e8a*/
goto LABEL_183;
case 90: /*0x10042e8a*/
goto LABEL_192;
case 91: /*0x10042e8a*/
goto LABEL_201;
case 92: /*0x10042e8a*/
goto LABEL_210;
case 93: /*0x10042e8a*/
goto LABEL_219;
case 94: /*0x10042e8a*/
goto LABEL_228;
case 95: /*0x10042e8a*/
goto LABEL_237;
case 96: /*0x10042e8a*/
goto LABEL_101;
case 97: /*0x10042e8a*/
goto LABEL_110;
case 98: /*0x10042e8a*/
goto LABEL_119;
case 99: /*0x10042e8a*/
goto LABEL_128;
case 100: /*0x10042e8a*/
goto LABEL_137;
case 101: /*0x10042e8a*/
goto LABEL_146;
case 102: /*0x10042e8a*/
goto LABEL_155;
case 103: /*0x10042e8a*/
goto LABEL_164;
case 104: /*0x10042e8a*/
goto LABEL_173;
case 105: /*0x10042e8a*/
goto LABEL_182;
case 106: /*0x10042e8a*/
goto LABEL_191;
case 107: /*0x10042e8a*/
goto LABEL_200;
case 108: /*0x10042e8a*/
goto LABEL_209;
case 109: /*0x10042e8a*/
goto LABEL_218;
case 110: /*0x10042e8a*/
goto LABEL_227;
case 111: /*0x10042e8a*/
goto LABEL_236;
case 112: /*0x10042e8a*/
goto LABEL_100;
case 113: /*0x10042e8a*/
goto LABEL_109;
case 114: /*0x10042e8a*/
goto LABEL_118;
case 115: /*0x10042e8a*/
goto LABEL_127;
case 116: /*0x10042e8a*/
goto LABEL_136;
case 117: /*0x10042e8a*/
goto LABEL_145;
case 118: /*0x10042e8a*/
goto LABEL_154;
case 119: /*0x10042e8a*/
goto LABEL_163;
case 120: /*0x10042e8a*/
goto LABEL_172;
case 121: /*0x10042e8a*/
goto LABEL_181;
case 122: /*0x10042e8a*/
goto LABEL_190;
case 123: /*0x10042e8a*/
goto LABEL_199;
case 124: /*0x10042e8a*/
goto LABEL_208;
case 125: /*0x10042e8a*/
goto LABEL_217;
case 126: /*0x10042e8a*/
goto LABEL_226;
case 127: /*0x10042e8a*/
goto LABEL_235;
case 128: /*0x10042e8a*/
*((__m128i *)v18 - 8) = v11; /*0x10042ec0*/
LABEL_100:
*((__m128i *)v18 - 7) = v11; /*0x10042ec5*/
LABEL_101:
*((__m128i *)v18 - 6) = v11; /*0x10042eca*/
LABEL_102:
*((__m128i *)v18 - 5) = v11; /*0x10042ecf*/
LABEL_103:
*((__m128i *)v18 - 4) = v11; /*0x10042ed4*/
LABEL_104:
*((__m128i *)v18 - 3) = v11; /*0x10042ed9*/
LABEL_105:
*((__m128i *)v18 - 2) = v11; /*0x10042ede*/
LABEL_106:
*((__m128i *)v18 - 1) = v11; /*0x10042ee3*/
LABEL_107:
result = a1; /*0x10042ee8*/
break; /*0x10042eec*/
case 129: /*0x10042e8a*/
*(__m128i *)(v18 - 129) = v11; /*0x10042eed*/
LABEL_109:
*(__m128i *)(v18 - 113) = v11; /*0x10042ef5*/
LABEL_110:
*(__m128i *)(v18 - 97) = v11; /*0x10042efa*/
LABEL_111:
*(__m128i *)(v18 - 81) = v11; /*0x10042eff*/
LABEL_112:
*(__m128i *)(v18 - 65) = v11; /*0x10042f04*/
LABEL_113:
*(__m128i *)(v18 - 49) = v11; /*0x10042f09*/
LABEL_114:
*(__m128i *)(v18 - 33) = v11; /*0x10042f0e*/
LABEL_115:
*(__m128i *)(v18 - 17) = v11; /*0x10042f13*/
LABEL_116:
*(v18 - 1) = v7; /*0x10042f18*/
result = a1; /*0x10042f1b*/
break; /*0x10042f1f*/
case 130: /*0x10042e8a*/
*(__m128i *)(v18 - 130) = v11; /*0x10042f20*/
LABEL_118:
*(__m128i *)(v18 - 114) = v11; /*0x10042f28*/
LABEL_119:
*(__m128i *)(v18 - 98) = v11; /*0x10042f2d*/
LABEL_120:
*(__m128i *)(v18 - 82) = v11; /*0x10042f32*/
LABEL_121:
*(__m128i *)(v18 - 66) = v11; /*0x10042f37*/
LABEL_122:
*(__m128i *)(v18 - 50) = v11; /*0x10042f3c*/
LABEL_123:
*(__m128i *)(v18 - 34) = v11; /*0x10042f41*/
LABEL_124:
*(__m128i *)(v18 - 18) = v11; /*0x10042f46*/
LABEL_125:
*((_WORD *)v18 - 1) = v7; /*0x10042f4b*/
result = a1; /*0x10042f4f*/
break; /*0x10042f53*/
case 131: /*0x10042e8a*/
*(__m128i *)(v18 - 131) = v11; /*0x10042f54*/
LABEL_127:
*(__m128i *)(v18 - 115) = v11; /*0x10042f5c*/
LABEL_128:
*(__m128i *)(v18 - 99) = v11; /*0x10042f61*/
LABEL_129:
*(__m128i *)(v18 - 83) = v11; /*0x10042f66*/
LABEL_130:
*(__m128i *)(v18 - 67) = v11; /*0x10042f6b*/
LABEL_131:
*(__m128i *)(v18 - 51) = v11; /*0x10042f70*/
LABEL_132:
*(__m128i *)(v18 - 35) = v11; /*0x10042f75*/
LABEL_133:
*(__m128i *)(v18 - 19) = v11; /*0x10042f7a*/
LABEL_134:
*(_WORD *)(v18 - 3) = v7; /*0x10042f7f*/
*(v18 - 1) = v7; /*0x10042f83*/
result = a1; /*0x10042f86*/
break; /*0x10042f8a*/
case 132: /*0x10042e8a*/
*(__m128i *)(v18 - 132) = v11; /*0x10042f8b*/
LABEL_136:
*(__m128i *)(v18 - 116) = v11; /*0x10042f93*/
LABEL_137:
*(__m128i *)(v18 - 100) = v11; /*0x10042f98*/
LABEL_138:
*(__m128i *)(v18 - 84) = v11; /*0x10042f9d*/
LABEL_139:
*(__m128i *)(v18 - 68) = v11; /*0x10042fa2*/
LABEL_140:
*(__m128i *)(v18 - 52) = v11; /*0x10042fa7*/
LABEL_141:
*(__m128i *)(v18 - 36) = v11; /*0x10042fac*/
LABEL_142:
*(__m128i *)(v18 - 20) = v11; /*0x10042fb1*/
LABEL_143:
*((_DWORD *)v18 - 1) = v7; /*0x10042fb6*/
result = a1; /*0x10042fb9*/
break; /*0x10042fbd*/
case 133: /*0x10042e8a*/
*(__m128i *)(v18 - 133) = v11; /*0x10042fbe*/
LABEL_145:
*(__m128i *)(v18 - 117) = v11; /*0x10042fc6*/
LABEL_146:
*(__m128i *)(v18 - 101) = v11; /*0x10042fcb*/
LABEL_147:
*(__m128i *)(v18 - 85) = v11; /*0x10042fd0*/
LABEL_148:
*(__m128i *)(v18 - 69) = v11; /*0x10042fd5*/
LABEL_149:
*(__m128i *)(v18 - 53) = v11; /*0x10042fda*/
LABEL_150:
*(__m128i *)(v18 - 37) = v11; /*0x10042fdf*/
LABEL_151:
*(__m128i *)(v18 - 21) = v11; /*0x10042fe4*/
LABEL_152:
*(_DWORD *)(v18 - 5) = v7; /*0x10042fe9*/
*(v18 - 1) = v7; /*0x10042fec*/
result = a1; /*0x10042fef*/
break; /*0x10042ff3*/
case 134: /*0x10042e8a*/
*(__m128i *)(v18 - 134) = v11; /*0x10042ff4*/
LABEL_154:
*(__m128i *)(v18 - 118) = v11; /*0x10042ffc*/
LABEL_155:
*(__m128i *)(v18 - 102) = v11; /*0x10043001*/
LABEL_156:
*(__m128i *)(v18 - 86) = v11; /*0x10043006*/
LABEL_157:
*(__m128i *)(v18 - 70) = v11; /*0x1004300b*/
LABEL_158:
*(__m128i *)(v18 - 54) = v11; /*0x10043010*/
LABEL_159:
*(__m128i *)(v18 - 38) = v11; /*0x10043015*/
LABEL_160:
*(__m128i *)(v18 - 22) = v11; /*0x1004301a*/
LABEL_161:
*(_DWORD *)(v18 - 6) = v7; /*0x1004301f*/
*((_WORD *)v18 - 1) = v7; /*0x10043022*/
result = a1; /*0x10043026*/
break; /*0x1004302a*/
case 135: /*0x10042e8a*/
*(__m128i *)(v18 - 135) = v11; /*0x1004302b*/
LABEL_163:
*(__m128i *)(v18 - 119) = v11; /*0x10043033*/
LABEL_164:
*(__m128i *)(v18 - 103) = v11; /*0x10043038*/
LABEL_165:
*(__m128i *)(v18 - 87) = v11; /*0x1004303d*/
LABEL_166:
*(__m128i *)(v18 - 71) = v11; /*0x10043042*/
LABEL_167:
*(__m128i *)(v18 - 55) = v11; /*0x10043047*/
LABEL_168:
*(__m128i *)(v18 - 39) = v11; /*0x1004304c*/
LABEL_169:
*(__m128i *)(v18 - 23) = v11; /*0x10043051*/
LABEL_170:
*(_DWORD *)(v18 - 7) = v7; /*0x10043056*/
*(_WORD *)(v18 - 3) = v7; /*0x10043059*/
*(v18 - 1) = v7; /*0x1004305d*/
result = a1; /*0x10043060*/
break; /*0x10043064*/
case 136: /*0x10042e8a*/
*(__m128i *)(v18 - 136) = v11; /*0x10043065*/
LABEL_172:
*(__m128i *)(v18 - 120) = v11; /*0x1004306d*/
LABEL_173:
*(__m128i *)(v18 - 104) = v11; /*0x10043072*/
LABEL_174:
*(__m128i *)(v18 - 88) = v11; /*0x10043077*/
LABEL_175:
*(__m128i *)(v18 - 72) = v11; /*0x1004307c*/
LABEL_176:
*(__m128i *)(v18 - 56) = v11; /*0x10043081*/
LABEL_177:
*(__m128i *)(v18 - 40) = v11; /*0x10043086*/
LABEL_178:
*(__m128i *)(v18 - 24) = v11; /*0x1004308b*/
LABEL_179:
*((_QWORD *)v18 - 1) = v11.m128i_i64[0]; /*0x10043090*/
result = a1; /*0x10043095*/
break; /*0x10043099*/
case 137: /*0x10042e8a*/
*(__m128i *)(v18 - 137) = v11; /*0x1004309a*/
LABEL_181:
*(__m128i *)(v18 - 121) = v11; /*0x100430a2*/
LABEL_182:
*(__m128i *)(v18 - 105) = v11; /*0x100430a7*/
LABEL_183:
*(__m128i *)(v18 - 89) = v11; /*0x100430ac*/
LABEL_184:
*(__m128i *)(v18 - 73) = v11; /*0x100430b1*/
LABEL_185:
*(__m128i *)(v18 - 57) = v11; /*0x100430b6*/
LABEL_186:
*(__m128i *)(v18 - 41) = v11; /*0x100430bb*/
LABEL_187:
*(__m128i *)(v18 - 25) = v11; /*0x100430c0*/
LABEL_188:
*(_QWORD *)(v18 - 9) = v11.m128i_i64[0]; /*0x100430c5*/
*(v18 - 1) = v7; /*0x100430ca*/
result = a1; /*0x100430cd*/
break; /*0x100430d1*/
case 138: /*0x10042e8a*/
*(__m128i *)(v18 - 138) = v11; /*0x100430d2*/
LABEL_190:
*(__m128i *)(v18 - 122) = v11; /*0x100430da*/
LABEL_191:
*(__m128i *)(v18 - 106) = v11; /*0x100430df*/
LABEL_192:
*(__m128i *)(v18 - 90) = v11; /*0x100430e4*/
LABEL_193:
*(__m128i *)(v18 - 74) = v11; /*0x100430e9*/
LABEL_194:
*(__m128i *)(v18 - 58) = v11; /*0x100430ee*/
LABEL_195:
*(__m128i *)(v18 - 42) = v11; /*0x100430f3*/
LABEL_196:
*(__m128i *)(v18 - 26) = v11; /*0x100430f8*/
LABEL_197:
*(_QWORD *)(v18 - 10) = v11.m128i_i64[0]; /*0x100430fd*/
*((_WORD *)v18 - 1) = v7; /*0x10043102*/
result = a1; /*0x10043106*/
break; /*0x1004310a*/
case 139: /*0x10042e8a*/
*(__m128i *)(v18 - 139) = v11; /*0x1004310b*/
LABEL_199:
*(__m128i *)(v18 - 123) = v11; /*0x10043113*/
LABEL_200:
*(__m128i *)(v18 - 107) = v11; /*0x10043118*/
LABEL_201:
*(__m128i *)(v18 - 91) = v11; /*0x1004311d*/
LABEL_202:
*(__m128i *)(v18 - 75) = v11; /*0x10043122*/
LABEL_203:
*(__m128i *)(v18 - 59) = v11; /*0x10043127*/
LABEL_204:
*(__m128i *)(v18 - 43) = v11; /*0x1004312c*/
LABEL_205:
*(__m128i *)(v18 - 27) = v11; /*0x10043131*/
LABEL_206:
*(_QWORD *)(v18 - 11) = v11.m128i_i64[0]; /*0x10043136*/
*(_WORD *)(v18 - 3) = v7; /*0x1004313b*/
*(v18 - 1) = v7; /*0x1004313f*/
result = a1; /*0x10043142*/
break; /*0x10043146*/
case 140: /*0x10042e8a*/
*(__m128i *)(v18 - 140) = v11; /*0x10043147*/
LABEL_208:
*(__m128i *)(v18 - 124) = v11; /*0x1004314f*/
LABEL_209:
*(__m128i *)(v18 - 108) = v11; /*0x10043154*/
LABEL_210:
*(__m128i *)(v18 - 92) = v11; /*0x10043159*/
LABEL_211:
*(__m128i *)(v18 - 76) = v11; /*0x1004315e*/
LABEL_212:
*(__m128i *)(v18 - 60) = v11; /*0x10043163*/
LABEL_213:
*(__m128i *)(v18 - 44) = v11; /*0x10043168*/
LABEL_214:
*(__m128i *)(v18 - 28) = v11; /*0x1004316d*/
LABEL_215:
*(_QWORD *)(v18 - 12) = v11.m128i_i64[0]; /*0x10043172*/
*((_DWORD *)v18 - 1) = v7; /*0x10043177*/
result = a1; /*0x1004317a*/
break; /*0x1004317e*/
case 141: /*0x10042e8a*/
*(__m128i *)(v18 - 141) = v11; /*0x1004317f*/
LABEL_217:
*(__m128i *)(v18 - 125) = v11; /*0x10043187*/
LABEL_218:
*(__m128i *)(v18 - 109) = v11; /*0x1004318c*/
LABEL_219:
*(__m128i *)(v18 - 93) = v11; /*0x10043191*/
LABEL_220:
*(__m128i *)(v18 - 77) = v11; /*0x10043196*/
LABEL_221:
*(__m128i *)(v18 - 61) = v11; /*0x1004319b*/
LABEL_222:
*(__m128i *)(v18 - 45) = v11; /*0x100431a0*/
LABEL_223:
*(__m128i *)(v18 - 29) = v11; /*0x100431a5*/
LABEL_224:
*(_QWORD *)(v18 - 13) = v11.m128i_i64[0]; /*0x100431aa*/
*(_DWORD *)(v18 - 5) = v7; /*0x100431af*/
*(v18 - 1) = v7; /*0x100431b2*/
result = a1; /*0x100431b5*/
break; /*0x100431b9*/
case 142: /*0x10042e8a*/
*(__m128i *)(v18 - 142) = v11; /*0x100431ba*/
LABEL_226:
*(__m128i *)(v18 - 126) = v11; /*0x100431c2*/
LABEL_227:
*(__m128i *)(v18 - 110) = v11; /*0x100431c7*/
LABEL_228:
*(__m128i *)(v18 - 94) = v11; /*0x100431cc*/
LABEL_229:
*(__m128i *)(v18 - 78) = v11; /*0x100431d1*/
LABEL_230:
*(__m128i *)(v18 - 62) = v11; /*0x100431d6*/
LABEL_231:
*(__m128i *)(v18 - 46) = v11; /*0x100431db*/
LABEL_232:
*(__m128i *)(v18 - 30) = v11; /*0x100431e0*/
LABEL_233:
*(_QWORD *)(v18 - 14) = v11.m128i_i64[0]; /*0x100431e5*/
*(_DWORD *)(v18 - 6) = v7; /*0x100431ea*/
*((_WORD *)v18 - 1) = v7; /*0x100431ed*/
result = a1; /*0x100431f1*/
break; /*0x100431f5*/
case 143: /*0x10042e8a*/
*(__m128i *)(v18 - 143) = v11; /*0x100431f6*/
LABEL_235:
*(__m128i *)(v18 - 127) = v11; /*0x100431fe*/
LABEL_236:
*(__m128i *)(v18 - 111) = v11; /*0x10043203*/
LABEL_237:
*(__m128i *)(v18 - 95) = v11; /*0x10043208*/
LABEL_238:
*(__m128i *)(v18 - 79) = v11; /*0x1004320d*/
LABEL_239:
*(__m128i *)(v18 - 63) = v11; /*0x10043212*/
LABEL_240:
*(__m128i *)(v18 - 47) = v11; /*0x10043217*/
LABEL_241:
*(__m128i *)(v18 - 31) = v10; /*0x1004321c*/
LABEL_242:
*(_QWORD *)(v18 - 15) = v11.m128i_i64[0]; /*0x10043221*/
*(_DWORD *)(v18 - 7) = v7; /*0x10043226*/
*(_WORD *)(v18 - 3) = v7; /*0x10043229*/
*(v18 - 1) = v7; /*0x1004322d*/
result = a1; /*0x10043230*/
break; /*0x10043234*/
default:
abort(); /*0x10042e8a*/
}
return result; /*0x10043234*/
}
if ( dword_102202F4 != -1 || fps0 < 0 ) /*0x100433d8*/
goto LABEL_264; /*0x100433d8*/
v29 = v7; /*0x100433da*/
v28 = v8; /*0x100433db*/
v27 = v4; /*0x100433dc*/
sub_100437B8(); /*0x100433de*/
v4 = v27; /*0x100433e4*/
v8 = v28; /*0x100433e5*/
v7 = v29; /*0x100433e6*/
}
if ( fps0 < 0 ) /*0x1004324f*/
{
LABEL_264:
v22 = v4 & 1; /*0x100433ec*/
v23 = (unsigned int)v4 >> 1; /*0x100433f0*/
if ( v22 ) /*0x100433f2*/
{
v22 = v23 & 1; /*0x100433fe*/
v25 = v23 >> 1; /*0x100433fe*/
memset32(v8, v7, v25); /*0x10043400*/
v26 = &v8[4 * v25]; /*0x10043400*/
if ( v22 ) /*0x10043402*/
{
*(_WORD *)v26 = v7; /*0x10043404*/
v26 += 2; /*0x10043404*/
}
*v26 = v7; /*0x10043406*/
}
else
{
v22 = v23 & 1; /*0x100433f4*/
v24 = v23 >> 1; /*0x100433f4*/
memset32(v8, v7, v24); /*0x100433f6*/
if ( v22 ) /*0x100433f8*/
*(_WORD *)&v8[4 * v24] = v7; /*0x100433fa*/
}
return a1; /*0x1004340c*/
}
if ( ((unsigned __int8)v8 & 4) == 0 || (*(_DWORD *)v8 = v7, v8 += 4, v4 -= 4, v4 >= 64) ) /*0x1004328e*/
{
v19 = _mm_cvtsi32_si64(v7); /*0x10043263*/
v20 = _m_por(_m_psllqi(v19, 0x20u), v19); /*0x1004326a*/
v21 = _m_por(v19, v20); /*0x1004326d*/
if ( dword_10238AE8 > 0 && v4 > dword_10238AE8 ) /*0x1004327f*/
{
do /*0x100432cc*/
{
v4 -= 64; /*0x100432a0*/
_mm_prefetch(v8 + 64, 0); /*0x100432a3*/
_mm_stream_pi((__m64 *)v8, v20); /*0x100432a7*/
_mm_stream_pi((__m64 *)v8 + 1, v21); /*0x100432aa*/
_mm_stream_pi((__m64 *)v8 + 2, v20); /*0x100432ae*/
_mm_stream_pi((__m64 *)v8 + 3, v21); /*0x100432b2*/
_mm_stream_pi((__m64 *)v8 + 4, v20); /*0x100432b6*/
_mm_stream_pi((__m64 *)v8 + 5, v21); /*0x100432ba*/
_mm_stream_pi((__m64 *)v8 + 6, v20); /*0x100432be*/
_mm_stream_pi((__m64 *)v8 + 7, v21); /*0x100432c2*/
v8 += 64; /*0x100432c6*/
}
while ( v4 >= 64 ); /*0x100432cc*/
}
else
{
do /*0x100432f8*/
{
v4 -= 64; /*0x100432d0*/
*(__m64 *)v8 = v20; /*0x100432d3*/
*((__m64 *)v8 + 1) = v21; /*0x100432d6*/
*((__m64 *)v8 + 2) = v20; /*0x100432da*/
*((__m64 *)v8 + 3) = v21; /*0x100432de*/
*((__m64 *)v8 + 4) = v20; /*0x100432e2*/
*((__m64 *)v8 + 5) = v21; /*0x100432e6*/
*((__m64 *)v8 + 6) = v20; /*0x100432ea*/
*((__m64 *)v8 + 7) = v21; /*0x100432ee*/
v8 += 64; /*0x100432f2*/
}
while ( v4 >= 64 ); /*0x100432f8*/
}
_m_empty(); /*0x100432fa*/
}
v9 = &v8[v4]; /*0x100432fc*/
}
else
{
v9 = &v8[v4]; /*0x10042c07*/
}
switch ( v4 ) /*0x10042c09*/
{
case 0: /*0x10042c09*/
goto LABEL_35;
case 1: /*0x10042c09*/
goto LABEL_52;
case 2: /*0x10042c09*/
goto LABEL_69;
case 3: /*0x10042c09*/
goto LABEL_86;
case 4: /*0x10042c09*/
goto LABEL_34;
case 5: /*0x10042c09*/
goto LABEL_51;
case 6: /*0x10042c09*/
goto LABEL_68;
case 7: /*0x10042c09*/
goto LABEL_85;
case 8: /*0x10042c09*/
goto LABEL_33;
case 9: /*0x10042c09*/
goto LABEL_50;
case 10: /*0x10042c09*/
goto LABEL_67;
case 11: /*0x10042c09*/
goto LABEL_84;
case 12: /*0x10042c09*/
goto LABEL_32;
case 13: /*0x10042c09*/
goto LABEL_49;
case 14: /*0x10042c09*/
goto LABEL_66;
case 15: /*0x10042c09*/
goto LABEL_83;
case 16: /*0x10042c09*/
goto LABEL_31;
case 17: /*0x10042c09*/
goto LABEL_48;
case 18: /*0x10042c09*/
goto LABEL_65;
case 19: /*0x10042c09*/
goto LABEL_82;
case 20: /*0x10042c09*/
goto LABEL_30;
case 21: /*0x10042c09*/
goto LABEL_47;
case 22: /*0x10042c09*/
goto LABEL_64;
case 23: /*0x10042c09*/
goto LABEL_81;
case 24: /*0x10042c09*/
goto LABEL_29;
case 25: /*0x10042c09*/
goto LABEL_46;
case 26: /*0x10042c09*/
goto LABEL_63;
case 27: /*0x10042c09*/
goto LABEL_80;
case 28: /*0x10042c09*/
goto LABEL_28;
case 29: /*0x10042c09*/
goto LABEL_45;
case 30: /*0x10042c09*/
goto LABEL_62;
case 31: /*0x10042c09*/
goto LABEL_79;
case 32: /*0x10042c09*/
goto LABEL_27;
case 33: /*0x10042c09*/
goto LABEL_44;
case 34: /*0x10042c09*/
goto LABEL_61;
case 35: /*0x10042c09*/
goto LABEL_78;
case 36: /*0x10042c09*/
goto LABEL_26;
case 37: /*0x10042c09*/
goto LABEL_43;
case 38: /*0x10042c09*/
goto LABEL_60;
case 39: /*0x10042c09*/
goto LABEL_77;
case 40: /*0x10042c09*/
goto LABEL_25;
case 41: /*0x10042c09*/
goto LABEL_42;
case 42: /*0x10042c09*/
goto LABEL_59;
case 43: /*0x10042c09*/
goto LABEL_76;
case 44: /*0x10042c09*/
goto LABEL_24;
case 45: /*0x10042c09*/
goto LABEL_41;
case 46: /*0x10042c09*/
goto LABEL_58;
case 47: /*0x10042c09*/
goto LABEL_75;
case 48: /*0x10042c09*/
goto LABEL_23;
case 49: /*0x10042c09*/
goto LABEL_40;
case 50: /*0x10042c09*/
goto LABEL_57;
case 51: /*0x10042c09*/
goto LABEL_74;
case 52: /*0x10042c09*/
goto LABEL_22;
case 53: /*0x10042c09*/
goto LABEL_39;
case 54: /*0x10042c09*/
goto LABEL_56;
case 55: /*0x10042c09*/
goto LABEL_73;
case 56: /*0x10042c09*/
goto LABEL_21;
case 57: /*0x10042c09*/
goto LABEL_38;
case 58: /*0x10042c09*/
goto LABEL_55;
case 59: /*0x10042c09*/
goto LABEL_72;
case 60: /*0x10042c09*/
goto LABEL_20;
case 61: /*0x10042c09*/
goto LABEL_37;
case 62: /*0x10042c09*/
goto LABEL_54;
case 63: /*0x10042c09*/
goto LABEL_71;
case 64: /*0x10042c09*/
*((_DWORD *)v9 - 16) = v7; /*0x10042d50*/
LABEL_20:
*((_DWORD *)v9 - 15) = v7; /*0x10042d53*/
LABEL_21:
*((_DWORD *)v9 - 14) = v7; /*0x10042d56*/
LABEL_22:
*((_DWORD *)v9 - 13) = v7; /*0x10042d59*/
LABEL_23:
*((_DWORD *)v9 - 12) = v7; /*0x10042d5c*/
LABEL_24:
*((_DWORD *)v9 - 11) = v7; /*0x10042d5f*/
LABEL_25:
*((_DWORD *)v9 - 10) = v7; /*0x10042d62*/
LABEL_26:
*((_DWORD *)v9 - 9) = v7; /*0x10042d65*/
LABEL_27:
*((_DWORD *)v9 - 8) = v7; /*0x10042d68*/
LABEL_28:
*((_DWORD *)v9 - 7) = v7; /*0x10042d6b*/
LABEL_29:
*((_DWORD *)v9 - 6) = v7; /*0x10042d6e*/
LABEL_30:
*((_DWORD *)v9 - 5) = v7; /*0x10042d71*/
LABEL_31:
*((_DWORD *)v9 - 4) = v7; /*0x10042d74*/
LABEL_32:
*((_DWORD *)v9 - 3) = v7; /*0x10042d77*/
LABEL_33:
*((_DWORD *)v9 - 2) = v7; /*0x10042d7a*/
LABEL_34:
*((_DWORD *)v9 - 1) = v7; /*0x10042d7d*/
LABEL_35:
result = a1; /*0x10042d80*/
break; /*0x10042d84*/
case 65: /*0x10042c09*/
*(_DWORD *)(v9 - 65) = v7; /*0x10042d85*/
LABEL_37:
*(_DWORD *)(v9 - 61) = v7; /*0x10042d88*/
LABEL_38:
*(_DWORD *)(v9 - 57) = v7; /*0x10042d8b*/
LABEL_39:
*(_DWORD *)(v9 - 53) = v7; /*0x10042d8e*/
LABEL_40:
*(_DWORD *)(v9 - 49) = v7; /*0x10042d91*/
LABEL_41:
*(_DWORD *)(v9 - 45) = v7; /*0x10042d94*/
LABEL_42:
*(_DWORD *)(v9 - 41) = v7; /*0x10042d97*/
LABEL_43:
*(_DWORD *)(v9 - 37) = v7; /*0x10042d9a*/
LABEL_44:
*(_DWORD *)(v9 - 33) = v7; /*0x10042d9d*/
LABEL_45:
*(_DWORD *)(v9 - 29) = v7; /*0x10042da0*/
LABEL_46:
*(_DWORD *)(v9 - 25) = v7; /*0x10042da3*/
LABEL_47:
*(_DWORD *)(v9 - 21) = v7; /*0x10042da6*/
LABEL_48:
*(_DWORD *)(v9 - 17) = v7; /*0x10042da9*/
LABEL_49:
*(_DWORD *)(v9 - 13) = v7; /*0x10042dac*/
LABEL_50:
*(_DWORD *)(v9 - 9) = v7; /*0x10042daf*/
LABEL_51:
*(_DWORD *)(v9 - 5) = v7; /*0x10042db2*/
LABEL_52:
*(v9 - 1) = v7; /*0x10042db5*/
result = a1; /*0x10042db8*/
break; /*0x10042dbc*/
case 66: /*0x10042c09*/
*(_DWORD *)(v9 - 66) = v7; /*0x10042dbd*/
LABEL_54:
*(_DWORD *)(v9 - 62) = v7; /*0x10042dc0*/
LABEL_55:
*(_DWORD *)(v9 - 58) = v7; /*0x10042dc3*/
LABEL_56:
*(_DWORD *)(v9 - 54) = v7; /*0x10042dc6*/
LABEL_57:
*(_DWORD *)(v9 - 50) = v7; /*0x10042dc9*/
LABEL_58:
*(_DWORD *)(v9 - 46) = v7; /*0x10042dcc*/
LABEL_59:
*(_DWORD *)(v9 - 42) = v7; /*0x10042dcf*/
LABEL_60:
*(_DWORD *)(v9 - 38) = v7; /*0x10042dd2*/
LABEL_61:
*(_DWORD *)(v9 - 34) = v7; /*0x10042dd5*/
LABEL_62:
*(_DWORD *)(v9 - 30) = v7; /*0x10042dd8*/
LABEL_63:
*(_DWORD *)(v9 - 26) = v7; /*0x10042ddb*/
LABEL_64:
*(_DWORD *)(v9 - 22) = v7; /*0x10042dde*/
LABEL_65:
*(_DWORD *)(v9 - 18) = v7; /*0x10042de1*/
LABEL_66:
*(_DWORD *)(v9 - 14) = v7; /*0x10042de4*/
LABEL_67:
*(_DWORD *)(v9 - 10) = v7; /*0x10042de7*/
LABEL_68:
*(_DWORD *)(v9 - 6) = v7; /*0x10042dea*/
LABEL_69:
*((_WORD *)v9 - 1) = v7; /*0x10042ded*/
result = a1; /*0x10042df1*/
break; /*0x10042df5*/
case 67: /*0x10042c09*/
*(_DWORD *)(v9 - 67) = v7; /*0x10042df6*/
LABEL_71:
*(_DWORD *)(v9 - 63) = v7; /*0x10042df9*/
LABEL_72:
*(_DWORD *)(v9 - 59) = v7; /*0x10042dfc*/
LABEL_73:
*(_DWORD *)(v9 - 55) = v7; /*0x10042dff*/
LABEL_74:
*(_DWORD *)(v9 - 51) = v7; /*0x10042e02*/
LABEL_75:
*(_DWORD *)(v9 - 47) = v7; /*0x10042e05*/
LABEL_76:
*(_DWORD *)(v9 - 43) = v7; /*0x10042e08*/
LABEL_77:
*(_DWORD *)(v9 - 39) = v7; /*0x10042e0b*/
LABEL_78:
*(_DWORD *)(v9 - 35) = v7; /*0x10042e0e*/
LABEL_79:
*(_DWORD *)(v9 - 31) = v7; /*0x10042e11*/
LABEL_80:
*(_DWORD *)(v9 - 27) = v7; /*0x10042e14*/
LABEL_81:
*(_DWORD *)(v9 - 23) = v7; /*0x10042e17*/
LABEL_82:
*(_DWORD *)(v9 - 19) = v7; /*0x10042e1a*/
LABEL_83:
*(_DWORD *)(v9 - 15) = v7; /*0x10042e1d*/
LABEL_84:
*(_DWORD *)(v9 - 11) = v7; /*0x10042e20*/
LABEL_85:
*(_DWORD *)(v9 - 7) = v7; /*0x10042e23*/
LABEL_86:
*(_WORD *)(v9 - 3) = v7; /*0x10042e26*/
*(v9 - 1) = v7; /*0x10042e2a*/
result = a1; /*0x10042e2d*/
break; /*0x10042e31*/
default:
abort(); /*0x10042c09*/
}
}
return result; /*0x10042be6*/
}

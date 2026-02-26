_DWORD *__fastcall gost_init(_DWORD *result, char *a2)
{
  int v2; // r3
  unsigned __int8 *v3; // r2
  unsigned __int8 *v4; // r4

  v2 = 0;
  if ( !a2 )
  {
    a2 = (char *)&GostR3411_94_TestParamSet;
  }

  do
  {
    v3 = (unsigned __int8 *)&a2[v2 & 0xF];
    v4 = (unsigned __int8 *)&a2[v2++ >> 4];
    result[8] = (v3[16] | (16 * *v4)) << 24;
    result[264] = (v3[48] | (16 * v4[32])) << 16;
    result[520] = (v3[80] | (16 * v4[64])) << 8;
    result[776] = v3[112] | (16 * v4[96]);
    ++result;
  }
  while ( v2 != 256 );

  return result;
}

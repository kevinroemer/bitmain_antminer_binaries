_BYTE *__fastcall SHA224(char *a1, size_t a2, _BYTE *a3)
{
  _BYTE *v4; // r4
  int v6; // r7
  int v8[29]; // [sp+0h] [bp-74h] BYREF

  v4 = &m_6243;
  LOWORD(v6) = 2865;
  if ( a3 )
  {
    v4 = a3;
  }

  memset(v8, 0, 112u);
  HIWORD(v6) = -64;
  v8[0] = -1056596264;
  v8[1] = 914150663;
  v8[2] = 812702999;
  v8[3] = -150054599;
  v8[4] = v6;
  v8[5] = 1750603025;
  v8[6] = 1694076839;
  v8[7] = -1090891868;
  v8[27] = 28;
  if ( a2 )
  {
    SHA256_Update_part_0(v8, a1, a2);
  }

  SHA256_Final(v4, v8);
  OPENSSL_cleanse((unsigned __int8 *)v8, 112u);
  return v4;
}

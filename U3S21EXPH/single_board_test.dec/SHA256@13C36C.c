_BYTE *__fastcall SHA256(char *a1, size_t a2, _BYTE *a3)
{
  _BYTE *v4; // r4
  int v6; // r7
  int v8[29]; // [sp+0h] [bp-74h] BYREF

  v4 = &m_6250;
  LOWORD(v6) = 21119;
  if ( a3 )
  {
    v4 = a3;
  }

  memset(v8, 0, 112u);
  HIWORD(v6) = 20750;
  v8[0] = 1779033703;
  v8[1] = -1150833019;
  v8[2] = 1013904242;
  v8[3] = -1521486534;
  v8[4] = v6;
  v8[5] = -1694144372;
  v8[6] = 528734635;
  v8[7] = 1541459225;
  v8[27] = 32;
  if ( a2 )
  {
    SHA256_Update_part_0(v8, a1, a2);
  }

  SHA256_Final(v4, v8);
  OPENSSL_cleanse((unsigned __int8 *)v8, 112u);
  return v4;
}

_DWORD *__fastcall srp_Calc_xy(int *a1, int *a2, int *a3)
{
  int v6; // r5
  int v7; // r4
  int v8; // r5
  signed int v9; // r4
  void *v10; // r5
  _DWORD *v11; // r0
  _DWORD *v12; // r4
  _BYTE v14[20]; // [sp+Ch] [bp-14h] BYREF

  v6 = BN_num_bits(a3);
  if ( a3 != a1 && BN_ucmp(a1, a3) >= 0 || a3 != a2 && BN_ucmp(a2, a3) >= 0 )
  {
    return nullptr;
  }

  v7 = v6 + 14;
  v8 = v6 + 7;
  if ( v8 >= 0 )
  {
    v7 = v8;
  }

  v9 = v7 >> 3;
  v10 = CRYPTO_malloc((void *)(2 * v9));
  if ( v10
    && BN_bn2binpad(a1, (int)v10, v9) >= 0
    && BN_bn2binpad(a2, (int)v10 + v9, v9) >= 0
    && (v11 = EVP_sha1(), EVP_Digest((int)v10, 2 * v9, (int)v14, nullptr, v11, nullptr)) )
  {
    v12 = BN_bin2bn(v14, 20, nullptr);
  }
  else
  {
    v12 = nullptr;
  }

  CRYPTO_free(v10);
  return v12;
}

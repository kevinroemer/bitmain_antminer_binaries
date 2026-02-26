int __fastcall BIO_set(_DWORD *a1, int a2)
{
  int v3; // r7
  int (__fastcall *v5)(_DWORD *); // r3

  v3 = (int)(a1 + 14);
  a1[1] = 0;
  a1[2] = 0;
  *a1 = a2;
  a1[3] = 0;
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  a1[8] = 0;
  a1[10] = 0;
  a1[9] = 0;
  a1[12] = 0;
  a1[13] = 0;
  a1[4] = 1;
  a1[11] = 1;
  CRYPTO_new_ex_data(0, (int)a1, (int)(a1 + 14));
  v5 = *(int (__fastcall **)(_DWORD *))(a2 + 28);
  if ( !v5 || v5(a1) )
  {
    return 1;
  }

  CRYPTO_free_ex_data(0, (int)a1, v3);
  return 0;
}

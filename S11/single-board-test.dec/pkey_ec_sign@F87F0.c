int __fastcall pkey_ec_sign(int a1, int a2, int *a3, int a4, int a5)
{
  int v8; // r9
  int v9; // r5
  unsigned int v10; // r7
  int v11; // r0
  int v12; // r0
  int v13; // r3
  int v15; // r0
  int v16; // [sp+Ch] [bp-8h] BYREF

  v8 = *(_DWORD *)(a1 + 20);
  v9 = *(_DWORD *)(*(_DWORD *)(a1 + 8) + 20);
  if ( a2 )
  {
    v10 = *a3;
    if ( v10 < ECDSA_size(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 20)) )
    {
      ERR_put_error(16, 218, 100, (int)"ec_pmeth.c", 171);
      return 0;
    }
    else
    {
      v11 = *(_DWORD *)(v8 + 4);
      if ( v11 )
      {
        v12 = EVP_MD_type(v11);
      }
      else
      {
        v12 = 64;
      }

      v13 = ECDSA_sign(v12, a4, a5, a2, &v16, v9);
      if ( v13 > 0 )
      {
        v13 = 1;
        *a3 = v16;
      }
    }
  }
  else
  {
    v15 = ECDSA_size(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 20));
    v13 = 1;
    *a3 = v15;
  }

  return v13;
}

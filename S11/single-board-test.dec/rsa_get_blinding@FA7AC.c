int __fastcall rsa_get_blinding(_DWORD *a1, _DWORD *a2, int *a3)
{
  int v6; // r4
  int v7; // r6
  const void *v8; // r0
  _BYTE v10[8]; // [sp+0h] [bp-8h] BYREF

  CRYPTO_lock(5, 9, (int)"rsa_eay.c", 262);
  v6 = a1[20];
  if ( v6 )
  {
    v7 = 0;
  }
  else
  {
    CRYPTO_lock(6, 9, (int)"rsa_eay.c", 265);
    CRYPTO_lock(9, 9, (int)"rsa_eay.c", 266);
    v6 = a1[20];
    if ( !v6 )
    {
      v6 = RSA_setup_blinding(a1, a3);
      a1[20] = v6;
      if ( !v6 )
      {
        goto LABEL_xA818;
      }
    }

    v7 = 1;
  }

  CRYPTO_THREADID_current(v10);
  v8 = (const void *)BN_BLINDING_thread_id(v6);
  if ( CRYPTO_THREADID_cmp(v10, v8) )
  {
    v6 = a1[21];
    *a2 = 0;
    if ( !v6 )
    {
      if ( v7
        || (CRYPTO_lock(6, 9, (int)"rsa_eay.c", 294), CRYPTO_lock(9, 9, (int)"rsa_eay.c", 295), (v6 = a1[21]) == 0) )
      {
        v6 = RSA_setup_blinding(a1, a3);
        a1[21] = v6;
      }

      goto LABEL_xA818;
    }
  }
  else
  {
    *a2 = 1;
  }

  if ( v7 )
  {
LABEL_xA818:
    CRYPTO_lock(10, 9, (int)"rsa_eay.c", 307);
    return v6;
  }

  CRYPTO_lock(6, 9, (int)"rsa_eay.c", 309);
  return v6;
}

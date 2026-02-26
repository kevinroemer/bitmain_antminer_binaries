int __fastcall pkey_gost01_cp_verify(int a1, int a2, int a3, int a4, int a5)
{
  int v8; // r5
  int result; // r0
  void ***v10; // r4
  int v11; // r0

  v8 = EVP_PKEY_CTX_get0_pkey(a1);
  result = unpack_cp_signature(a2, a3);
  v10 = (void ***)result;
  if ( result )
  {
    if ( v8 )
    {
      v11 = EVP_PKEY_get0(v8);
      v8 = gost2001_do_verify(a4, a5, v10, v11);
    }

    DSA_SIG_free(v10);
    return v8;
  }

  return result;
}

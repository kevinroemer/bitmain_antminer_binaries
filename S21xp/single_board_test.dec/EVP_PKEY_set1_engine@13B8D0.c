int __fastcall EVP_PKEY_set1_engine(int *a1, _DWORD *a2)
{
  int pkey_meth; // r4

  if ( !a2 )
  {
    goto LABEL_x8F0;
  }

  if ( ENGINE_init(a2) )
  {
    pkey_meth = ENGINE_get_pkey_meth((int)a2, *a1);
    if ( !pkey_meth )
    {
      ENGINE_finish((int)a2);
      ERR_put_error(6, 187, 156, (int)"crypto/evp/p_lib.c", 394);
      return pkey_meth;
    }

LABEL_x8F0:
    pkey_meth = 1;
    ENGINE_finish(a1[5]);
    a1[5] = (int)a2;
    return pkey_meth;
  }

  ERR_put_error(6, 187, 38, (int)"crypto/evp/p_lib.c", 389);
  return 0;
}

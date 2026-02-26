int *__fastcall EVP_PKEY_CTX_new_id(int a1, _DWORD *a2)
{
  int pkey_meth_engine; // r5
  int pkey_meth; // r6
  int *v5; // r0
  int *v6; // r4
  int (*v7)(void); // r3

  if ( a1 == -1 )
  {
    return nullptr;
  }

  pkey_meth_engine = (int)a2;
  if ( a2 )
  {
    if ( !ENGINE_init(a2) )
    {
      ERR_put_error(6, 157, 38, (int)"crypto/evp/pmeth_lib.c", 119);
      return nullptr;
    }

    goto LABEL_x4EA;
  }

  pkey_meth_engine = ENGINE_get_pkey_meth_engine(a1);
  if ( pkey_meth_engine )
  {
LABEL_x4EA:
    pkey_meth = ENGINE_get_pkey_meth(pkey_meth_engine, a1);
    goto LABEL_x4F4;
  }

  pkey_meth = EVP_PKEY_meth_find(a1);

LABEL_x4F4:
  if ( pkey_meth )
  {
    v5 = (int *)CRYPTO_zalloc(40, "crypto/evp/pmeth_lib.c", 144);
    v6 = v5;
    if ( v5 )
    {
      v7 = *(int (**)(void))(pkey_meth + 8);
      v5[1] = pkey_meth_engine;
      *v5 = pkey_meth;
      v5[4] = 0;
      v5[2] = 0;
      if ( v7 && v7() <= 0 )
      {
        *v6 = 0;
        EVP_PKEY_CTX_free((int)v6);
        return nullptr;
      }
      else
      {
        return v6;
      }
    }
    else
    {
      ENGINE_finish(pkey_meth_engine);
      ERR_put_error(6, 157, 65, (int)"crypto/evp/pmeth_lib.c", 149);
      return nullptr;
    }
  }
  else
  {
    ENGINE_finish(pkey_meth_engine);
    ERR_put_error(6, 157, 156, (int)"crypto/evp/pmeth_lib.c", 140);
    return nullptr;
  }
}

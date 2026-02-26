int *__fastcall EVP_PKEY_CTX_new(int *result, _DWORD *a2)
{
  int v2; // r6
  _DWORD *pkey_meth_engine; // r5
  int v4; // r7
  int pkey_meth; // r7
  int *v6; // r0
  int *v7; // r4
  int (__fastcall *v8)(int *); // r3

  v2 = (int)result;
  if ( result )
  {
    pkey_meth_engine = a2;
    v4 = *result;
    if ( a2
      || (pkey_meth_engine = (_DWORD *)result[5]) != nullptr
      || (pkey_meth_engine = (_DWORD *)result[4]) != nullptr )
    {
      if ( !ENGINE_init(pkey_meth_engine) )
      {
        ERR_put_error(6, 157, 38, (int)"crypto/evp/pmeth_lib.c", 119);
        return nullptr;
      }
    }
    else
    {
      pkey_meth_engine = (_DWORD *)ENGINE_get_pkey_meth_engine(*result);
      if ( !pkey_meth_engine )
      {
        pkey_meth = EVP_PKEY_meth_find(v4);

LABEL_x348:
        if ( pkey_meth )
        {
          v6 = (int *)CRYPTO_zalloc(40, "crypto/evp/pmeth_lib.c", 144);
          v7 = v6;
          if ( v6 )
          {
            v6[1] = (int)pkey_meth_engine;
            *v6 = pkey_meth;
            v6[2] = v2;
            v6[4] = 0;
            EVP_PKEY_up_ref(v2);
            v8 = *(int (__fastcall **)(int *))(pkey_meth + 8);
            result = v7;
            if ( v8 )
            {
              if ( v8(v7) <= 0 )
              {
                *v7 = 0;
                EVP_PKEY_CTX_free((int)v7);
                return nullptr;
              }
              else
              {
                return v7;
              }
            }
          }
          else
          {
            ENGINE_finish((int)pkey_meth_engine);
            ERR_put_error(6, 157, 65, (int)"crypto/evp/pmeth_lib.c", 149);
            return nullptr;
          }
        }
        else
        {
          ENGINE_finish((int)pkey_meth_engine);
          ERR_put_error(6, 157, 156, (int)"crypto/evp/pmeth_lib.c", 140);
          return nullptr;
        }

        return result;
      }
    }

    pkey_meth = ENGINE_get_pkey_meth((int)pkey_meth_engine, v4);
    goto LABEL_x348;
  }

  return result;
}

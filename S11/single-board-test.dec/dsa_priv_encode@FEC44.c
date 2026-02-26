int __fastcall dsa_priv_encode(int *a1, int a2)
{
  int v2; // r3
  _DWORD *v5; // r4
  int v6; // r0
  int *v7; // r0
  size_t *v8; // r5
  int v9; // r9
  char **v10; // r0
  int result; // r0
  void *ptr; // [sp+14h] [bp-8h] BYREF

  v2 = *(_DWORD *)(a2 + 20);
  ptr = nullptr;
  if ( v2 && *(_DWORD *)(v2 + 28) )
  {
    v5 = ASN1_STRING_new();
    if ( v5 )
    {
      v6 = i2d_DSAparams(*(_DWORD *)(a2 + 20), (int)(v5 + 2));
      *v5 = v6;
      if ( v6 <= 0 )
      {
        v8 = nullptr;
        ERR_put_error(10, 116, 65, (int)"dsa_ameth.c", 305);
      }
      else
      {
        v5[1] = 16;
        v7 = BN_to_ASN1_INTEGER(*(int **)(*(_DWORD *)(a2 + 20) + 28), nullptr);
        v8 = (size_t *)v7;
        if ( v7 )
        {
          v9 = i2d_ASN1_INTEGER(v7, &ptr);
          ASN1_STRING_clear_free(v8);
          v10 = OBJ_nid2obj(116u);
          if ( PKCS8_pkey_set0(a1, (int)v10, 0, 16, (int)v5, (int)ptr, v9) )
          {
            return 1;
          }
        }
        else
        {
          ERR_put_error(10, 116, 109, (int)"dsa_ameth.c", 314);
        }
      }
    }
    else
    {
      ERR_put_error(10, 116, 65, (int)"dsa_ameth.c", 299);
      v8 = nullptr;
    }
  }
  else
  {
    v8 = nullptr;
    ERR_put_error(10, 116, 101, (int)"dsa_ameth.c", 292);
    v5 = nullptr;
  }

  if ( ptr )
  {
    CRYPTO_free(ptr);
  }

  if ( v5 )
  {
    ASN1_STRING_free(v5);
  }

  result = (int)v8;
  if ( v8 )
  {
    ASN1_STRING_clear_free(v8);
    return 0;
  }

  return result;
}

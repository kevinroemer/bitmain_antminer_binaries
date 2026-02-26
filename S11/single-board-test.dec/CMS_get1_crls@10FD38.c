int *__fastcall CMS_get1_crls(int *a1)
{
  char *v2; // r0
  int *v3; // r7
  int *v5; // r6
  int v6; // r4
  bool v7; // cc
  unsigned int v8; // r1
  _DWORD *v9; // r5
  int *v10; // r0

  v2 = OBJ_obj2nid(*a1);
  if ( v2 == (char *)22 )
  {
    v5 = (int *)(a1[1] + 16);
  }
  else
  {
    if ( v2 != (char *)23 )
    {
      v3 = nullptr;
      ERR_put_error(46, 132, 152, (int)"cms_lib.c", 495);
      return v3;
    }

    v5 = (int *)(*(_DWORD *)(a1[1] + 4) + 4);
  }

  if ( !v5 )
  {
    return nullptr;
  }

  v6 = 0;
  v3 = nullptr;
  while ( 1 )
  {
    v7 = v6 < sk_num(*v5);
    v8 = v6++;
    if ( !v7 )
    {
      break;
    }

    v9 = (_DWORD *)sk_value((_DWORD *)*v5, v8);
    if ( !*v9 )
    {
      if ( !v3 )
      {
        v3 = sk_new_null();
        if ( !v3 )
        {
          return nullptr;
        }
      }

      if ( !sk_push(v3, v9[1]) )
      {
        v10 = v3;
        v3 = nullptr;
        sk_pop_free(v10, (void (__fastcall *)(int))X509_CRL_free);
        return v3;
      }

      CRYPTO_add_lock((_DWORD *)(v9[1] + 12), 1, 6, (int)"cms_lib.c", 591);
    }
  }

  return v3;
}

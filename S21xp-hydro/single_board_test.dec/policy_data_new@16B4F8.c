_DWORD *__fastcall policy_data_new(__int64 a1, int a2)
{
  _DWORD *v2; // r5
  void **v4; // r6
  _DWORD *v5; // r4
  _DWORD *v6; // r7
  int v7; // r3

  v2 = (_DWORD *)a1;
  if ( !a1 )
  {
    return nullptr;
  }

  if ( HIDWORD(a1) )
  {
    v4 = (void **)OBJ_dup((const char **)HIDWORD(a1));
    if ( !v4 )
    {
      return nullptr;
    }
  }
  else
  {
    v4 = nullptr;
  }

  v5 = CRYPTO_malloc(16, (int)"pcy_data.c", 99);
  if ( !v5 )
  {
    return nullptr;
  }

  v6 = sk_new_null();
  v5[3] = v6;
  if ( !v6 )
  {
    CRYPTO_free(v5);
    if ( v4 )
    {
      v5 = nullptr;
      ASN1_OBJECT_free(v4);
      return v5;
    }

    return nullptr;
  }

  if ( a2 )
  {
    v7 = 16;
  }
  else
  {
    v7 = 0;
  }

  *v5 = v7;
  if ( !v4 )
  {
    v5[1] = *v2;
    *v2 = 0;
    goto LABEL_x540;
  }

  v5[1] = v4;
  if ( v2 )
  {
LABEL_x540:
    v5[2] = v2[1];
    v2[1] = 0;
    return v5;
  }

  v5[2] = 0;
  return v5;
}

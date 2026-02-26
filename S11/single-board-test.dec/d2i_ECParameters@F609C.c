_DWORD *__fastcall d2i_ECParameters(_DWORD *a1, char **a2, int a3)
{
  _DWORD *v4; // r4
  int *v5; // r0
  int *v6; // r7
  int *v7; // r6
  unsigned __int8 *v8; // r0
  _DWORD *v10; // r0
  int v11; // r0
  int v12; // [sp+8h] [bp-Ch]
  char **v13; // [sp+Ch] [bp-8h]

  if ( !a2 || !*a2 )
  {
    ERR_put_error(16, 144, 67, (int)"ec_asn1.c", 1234);
    return nullptr;
  }

  if ( !a1 || (v4 = (_DWORD *)*a1) == nullptr )
  {
    v13 = a2;
    v12 = a3;
    v10 = EC_KEY_new();
    a2 = v13;
    v4 = v10;
    a3 = v12;
    if ( !v10 )
    {
      ERR_put_error(16, 144, 65, (int)"ec_asn1.c", 1240);
      return v4;
    }
  }

  v5 = (int *)ASN1_item_d2i(nullptr, a2, a3, ECPKPARAMETERS_it);
  v6 = v5;
  if ( v5 )
  {
    v7 = ec_asn1_pkparameters2group(v5);
    if ( v7 )
    {
      v8 = (unsigned __int8 *)v4[1];
      if ( v8 )
      {
        EC_GROUP_clear_free(v8);
      }

      v4[1] = v7;
      ASN1_item_free(v6, (int)ECPKPARAMETERS_it);
      if ( a1 )
      {
        *a1 = v4;
      }

      return v4;
    }

    ERR_put_error(16, 145, 127, (int)"ec_asn1.c", 981);
  }
  else
  {
    ERR_put_error(16, 145, 117, (int)"ec_asn1.c", 975);
  }

  ASN1_item_free(v6, (int)ECPKPARAMETERS_it);
  ERR_put_error(16, 144, 16, (int)"ec_asn1.c", 1247);
  if ( a1 && (_DWORD *)*a1 == v4 )
  {
    return nullptr;
  }

  v11 = (int)v4;
  v4 = nullptr;
  EC_KEY_free(v11);
  return v4;
}

char *__fastcall X509V3_get_d2i(_DWORD *a1, char *a2, _DWORD *a3, signed int *a4)
{
  int v8; // r8
  int v9; // r4
  signed int i; // r4
  int object; // r0
  bool v12; // cc
  unsigned int v13; // r1
  int v14; // r6
  int v15; // r0

  if ( !a1 )
  {
    if ( !a4 )
    {
LABEL_xAE8:
      if ( a3 )
      {
        *a3 = -1;
      }

      return nullptr;
    }

LABEL_xAE2:
    *a4 = -1;
    goto LABEL_xAE8;
  }

  v8 = (int)a4;
  v9 = (int)a4;
  if ( a4 )
  {
    for ( i = (*a4 + 1) & ~((*a4 + 1) >> 31); i < OPENSSL_sk_num((int)a1); ++i )
    {
      v8 = OPENSSL_sk_value(a1, i);
      object = X509_EXTENSION_get_object(v8);
      if ( OBJ_obj2nid(object) == a2 )
      {
        *a4 = i;
        if ( !v8 )
        {
          goto LABEL_xAE2;
        }

        if ( a3 )
        {
          goto LABEL_xACC;
        }

        return X509V3_EXT_d2i(v8);
      }
    }

    goto LABEL_xAE2;
  }

  while ( 1 )
  {
    do
    {
      v12 = v9 < OPENSSL_sk_num((int)a1);
      v13 = v9++;
      if ( !v12 )
      {
        if ( !v8 )
        {
          goto LABEL_xAE8;
        }

        if ( a3 )
        {
LABEL_xACC:
          *a3 = X509_EXTENSION_get_critical(v8);
        }

        return X509V3_EXT_d2i(v8);
      }

      v14 = OPENSSL_sk_value(a1, v13);
      v15 = X509_EXTENSION_get_object(v14);
    }
    while ( a2 != OBJ_obj2nid(v15) );

    if ( v8 )
    {
      break;
    }

    v8 = v14;
  }

  if ( !a3 )
  {
    return nullptr;
  }

  *a3 = -2;
  return nullptr;
}

int __fastcall X509V3_get_d2i(_DWORD *a1, char *a2, _DWORD *a3, signed int *a4)
{
  signed int *v7; // r4
  signed int v8; // r5
  int *i; // r8
  bool v11; // cc
  unsigned int v12; // r1
  int *v13; // r5

  v7 = a4;
  if ( !a1 )
  {
LABEL_xAD8:
    if ( v7 )
    {
      *v7 = -1;
    }

LABEL_xAE0:
    if ( a3 )
    {
      *a3 = -1;
    }

    return 0;
  }

  if ( a4 )
  {
    v8 = *a4 + 1;
    if ( v8 < 0 )
    {
      v8 = 0;
    }

    while ( v8 < sk_num((int)a1) )
    {
      i = (int *)sk_value(a1, v8);
      if ( OBJ_obj2nid(*i) == a2 )
      {
        *v7 = v8;
        goto LABEL_xABE;
      }

      ++v8;
    }

    goto LABEL_xAD8;
  }

  for ( i = nullptr; ; i = v13 )
  {
    do
    {
      v11 = sk_num((int)a1) <= (int)v7;
      v12 = (unsigned int)v7;
      v7 = (signed int *)((char *)v7 + 1);
      if ( v11 )
      {
        if ( !i )
        {
          goto LABEL_xAE0;
        }

LABEL_xABE:
        if ( a3 )
        {
          *a3 = X509_EXTENSION_get_critical((_BOOL4)i);
        }

        return X509V3_EXT_d2i(i);
      }

      v13 = (int *)sk_value(a1, v12);
    }
    while ( OBJ_obj2nid(*v13) != a2 );

    if ( i )
    {
      break;
    }
  }

  if ( !a3 )
  {
    return 0;
  }

  *a3 = -2;
  return 0;
}

int __fastcall X509_EXTENSION_create_by_OBJ(int *a1, const char **a2, int a3, int *a4)
{
  int v8; // r4
  void *v9; // r0
  const char **v11; // r0
  int v12; // r3
  const char *v13; // r1

  if ( a1 && (v8 = *a1) != 0 || (v8 = X509_EXTENSION_new()) != 0 )
  {
    if ( !a2 )
    {
      goto LABEL_x174;
    }

    ASN1_OBJECT_free(*(void ***)v8);
    v11 = OBJ_dup(a2);
    v12 = a3 ? 255 : -1;
    v13 = (const char *)a4[2];
    *(_DWORD *)v8 = v11;
    *(_DWORD *)(v8 + 4) = v12;
    if ( ASN1_STRING_set(*(signed int **)(v8 + 8), v13, *a4) )
    {
      if ( a1 )
      {
        if ( !*a1 )
        {
          *a1 = v8;
        }
      }
    }
    else
    {
LABEL_x174:
      if ( a1 && *a1 == v8 )
      {
        return 0;
      }
      else
      {
        v9 = (void *)v8;
        v8 = 0;
        X509_EXTENSION_free(v9);
      }
    }
  }
  else
  {
    ERR_put_error(11, 109, 65, (int)"x509_v3.c", 212);
  }

  return v8;
}

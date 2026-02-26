void ***__fastcall X509_ATTRIBUTE_create_by_NID(void ****a1, unsigned int a2, int a3, char *a4, int a5)
{
  char **v8; // r6
  void ***v9; // r4
  void ***v11; // r0

  v8 = OBJ_nid2obj(a2);
  if ( !v8 )
  {
    v9 = nullptr;
    ERR_put_error(11, 136, 109, (int)"x509_att.c", 228);
    return v9;
  }

  if ( a1 && (v9 = *a1) != nullptr )
  {
    ASN1_OBJECT_free(*v9);
    *v9 = (void **)OBJ_dup((const char **)v8);
    if ( !X509_ATTRIBUTE_set1_data((int)v9, a3, a4, a5) )
    {
LABEL_xDCC:
      if ( v9 == *a1 )
      {
LABEL_xDD8:
        v9 = nullptr;
        ASN1_OBJECT_free((void **)v8);
        return v9;
      }

LABEL_xDD2:
      X509_ATTRIBUTE_free((int)v9);
      goto LABEL_xDD8;
    }
  }
  else
  {
    v11 = (void ***)X509_ATTRIBUTE_new();
    v9 = v11;
    if ( !v11 )
    {
      v9 = (void ***)X509_ATTRIBUTE_create_by_OBJ_part_0();
      if ( v9 )
      {
        return v9;
      }

      goto LABEL_xDD8;
    }

    ASN1_OBJECT_free(*v11);
    *v9 = (void **)OBJ_dup((const char **)v8);
    if ( !X509_ATTRIBUTE_set1_data((int)v9, a3, a4, a5) )
    {
      if ( !a1 )
      {
        goto LABEL_xDD2;
      }

      goto LABEL_xDCC;
    }

    if ( !a1 )
    {
      return v9;
    }
  }

  if ( !*a1 )
  {
    *a1 = v9;
  }

  return v9;
}

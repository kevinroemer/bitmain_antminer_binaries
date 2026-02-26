int __fastcall X509_ATTRIBUTE_set1_data(int result, int a2, char *a3, int a4)
{
  int v4; // r10
  int v5; // r4
  size_t *v9; // r0
  int v10; // r8
  _DWORD *v11; // r0
  _DWORD *v12; // r9
  char *v13; // r0
  int v14; // r0
  int v15; // r2

  if ( !result )
  {
    return result;
  }

  v4 = a2 & 0x1000;
  v5 = result;
  if ( (a2 & 0x1000) != 0 )
  {
    v13 = OBJ_obj2nid(*(_DWORD *)result);
    v14 = ASN1_STRING_set_by_NID(0, a3, a4, a2, v13);
    v10 = v14;
    if ( !v14 )
    {
      ERR_put_error(11, 138, 13, (int)"crypto/x509/x509_att.c", 257);
      return 0;
    }

    v4 = *(_DWORD *)(v14 + 4);
    v12 = (_DWORD *)ASN1_TYPE_new();
    if ( !v12 )
    {
      goto LABEL_xC96;
    }
  }
  else
  {
    if ( a4 == -1 )
    {
      v10 = a2 & 0x1000;
      if ( !a2 )
      {
        goto LABEL_xC6C;
      }
    }
    else
    {
      v9 = (size_t *)ASN1_STRING_type_new(a2);
      v10 = (int)v9;
      if ( !v9 )
      {
        v12 = nullptr;
        goto LABEL_xC96;
      }

      v4 = a2;
      if ( !ASN1_STRING_set(v9, a3, a4) )
      {
        v12 = nullptr;
        goto LABEL_xC96;
      }

      if ( !a2 )
      {
LABEL_xC6C:
        ASN1_STRING_free(v10);
        return 1;
      }
    }

    v11 = (_DWORD *)ASN1_TYPE_new();
    v12 = v11;
    if ( !v11 )
    {
LABEL_xC96:
      ERR_put_error(11, 138, 65, (int)"crypto/x509/x509_att.c", 290);
      ASN1_TYPE_free((int)v12);
      ASN1_STRING_free(v10);
      return 0;
    }

    if ( a4 == -1 )
    {
      if ( !ASN1_TYPE_set1(v11, a2, (int)a3) )
      {
        goto LABEL_xC96;
      }

      goto LABEL_xCF2;
    }
  }

  v15 = v10;
  v10 = 0;
  ASN1_TYPE_set(v12, v4, v15);

LABEL_xCF2:
  if ( !OPENSSL_sk_push(*(int **)(v5 + 4), (int)v12) )
  {
    goto LABEL_xC96;
  }

  return 1;
}

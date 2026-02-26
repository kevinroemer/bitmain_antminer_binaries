int __fastcall PKCS7_simple_smimecap(int *a1, unsigned int a2, int a3)
{
  int *v6; // r0
  _DWORD *v7; // r4
  int v8; // r0
  size_t *v9; // r0
  int v10; // r6
  _DWORD *v11; // r3

  v6 = (int *)X509_ALGOR_new();
  v7 = v6;
  if ( v6 )
  {
    ASN1_OBJECT_free(*v6);
    *v7 = OBJ_nid2obj(a2);
    if ( a3 > 0 )
    {
      v8 = ASN1_TYPE_new();
      v7[1] = v8;
      if ( !v8 )
      {
        goto LABEL_x956;
      }

      v9 = (size_t *)ASN1_INTEGER_new();
      v10 = (int)v9;
      if ( !v9 )
      {
        goto LABEL_x956;
      }

      if ( !ASN1_INTEGER_set(v9, a3) )
      {
LABEL_x958:
        ERR_put_error(33, 119, 65, (int)"crypto/pkcs7/pk7_attr.c", 80);
        ASN1_INTEGER_free(v10);
        X509_ALGOR_free((int)v7);
        return 0;
      }

      v11 = (_DWORD *)v7[1];
      *v11 = 2;
      v11[1] = v10;
    }

    if ( !OPENSSL_sk_push(a1, (int)v7) )
    {
LABEL_x956:
      v10 = 0;
      goto LABEL_x958;
    }

    return 1;
  }
  else
  {
    ERR_put_error(33, 119, 65, (int)"crypto/pkcs7/pk7_attr.c", 56);
    return 0;
  }
}

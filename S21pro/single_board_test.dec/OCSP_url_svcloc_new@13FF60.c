int __fastcall OCSP_url_svcloc_new(int a1, char **a2)
{
  int *v4; // r0
  int *v5; // r7
  int v6; // r0
  int v7; // r0
  char **v8; // r0
  size_t *v9; // r0
  int v10; // r4
  char *v11; // t1
  char **v12; // r3
  char ***v13; // r5
  int v14; // r6

  v4 = (int *)OCSP_SERVICELOC_new();
  v5 = v4;
  if ( v4 )
  {
    X509_NAME_free(*v4);
    v6 = X509_NAME_dup(a1);
    *v5 = v6;
    if ( v6 )
    {
      if ( !a2 || !*a2 )
      {
        goto LABEL_x40004;
      }

      v7 = OPENSSL_sk_new_null(v6);
      v5[1] = v7;
      if ( v7 )
      {
        if ( *a2 )
        {
          do
          {
            v13 = (char ***)ACCESS_DESCRIPTION_new();
            if ( !v13 )
            {
              goto LABEL_x3FFE0;
            }

            v8 = OBJ_nid2obj(178u);
            *v13 = v8;
            if ( !v8 )
            {
              goto LABEL_x3FFFE;
            }

            v9 = (size_t *)ASN1_IA5STRING_new();
            v10 = (int)v9;
            if ( !v9 )
            {
              goto LABEL_x40000;
            }

            v11 = *a2++;
            if ( !ASN1_STRING_set(v9, v11, -1) )
            {
              v14 = 0;
              goto LABEL_x3FFE6;
            }

            v12 = v13[1];
            v12[1] = (char *)v10;
            *v12 = (char *)6;
            v8 = (char **)OPENSSL_sk_push(v5[1], v13);
            if ( !v8 )
            {
LABEL_x3FFFE:
              v10 = (int)v8;

LABEL_x40000:
              v14 = v10;
              goto LABEL_x3FFE6;
            }
          }
          while ( a2 && *a2 );
        }

LABEL_x40004:
        v13 = nullptr;
        v10 = 0;
        v14 = X509V3_EXT_i2d(371, 0, v5);
        goto LABEL_x3FFE6;
      }
    }
  }

LABEL_x3FFE0:
  v13 = nullptr;
  v10 = 0;
  v14 = 0;

LABEL_x3FFE6:
  ASN1_IA5STRING_free(v10);
  ACCESS_DESCRIPTION_free(v13);
  OCSP_SERVICELOC_free((int)v5);
  return v14;
}

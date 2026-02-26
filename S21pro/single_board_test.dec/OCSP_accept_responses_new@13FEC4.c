int __fastcall OCSP_accept_responses_new(char **a1)
{
  int v2; // r5
  char *v3; // r0
  char **v4; // r4
  char *v5; // r0
  char *v6; // t1
  int v7; // r4
  char **v9; // r0

  v2 = OPENSSL_sk_new_null(a1);
  if ( v2 )
  {
    if ( a1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        v4 = a1 + 1;
        do
        {
          v5 = OBJ_txt2nid(v3);
          if ( v5 )
          {
            v9 = OBJ_nid2obj((unsigned int)v5);
            if ( v9 )
            {
              OPENSSL_sk_push(v2, v9);
            }
          }

          if ( !v4 )
          {
            break;
          }

          v6 = *v4++;
          v3 = v6;
        }
        while ( v6 );
      }
    }

    v7 = X509V3_EXT_i2d(368, 0, v2);
  }
  else
  {
    v7 = 0;
  }

  OPENSSL_sk_pop_free(v2, ASN1_OBJECT_free);
  return v7;
}

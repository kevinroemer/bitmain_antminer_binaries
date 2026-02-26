int __fastcall sasl_create_oauth_bearer_message(int a1, int a2, int a3, int a4, int a5, const char **a6, size_t *a7)
{
  bool v8; // zf
  char *v9; // r4
  size_t v10; // r0
  int v11; // r5
  bool v13; // zf

  if ( a3 )
  {
    v8 = a4 == 0;
    if ( a4 )
    {
      v8 = a4 == 80;
    }

    if ( !v8 )
    {
      goto LABEL_x216;
    }

    v9 = curl_maprintf(aUserS_2);
  }
  else
  {
    v13 = a4 == 0;
    if ( a4 )
    {
      v13 = a4 == 80;
    }

    if ( !v13 )
    {
LABEL_x216:
      v9 = curl_maprintf(aUserS_3, a2, a3);
      if ( !v9 )
      {
        return 27;
      }

      goto LABEL_x1E8;
    }

    v9 = curl_maprintf(aUserS_1, a2, a5);
  }

  if ( !v9 )
  {
    return 27;
  }

LABEL_x1E8:
  v10 = strlen(v9);
  v11 = Curl_base64_encode(a1, v9, v10, a6, a7);
  Curl_cfree(v9);
  return v11;
}

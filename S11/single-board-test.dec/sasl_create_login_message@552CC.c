int __fastcall sasl_create_login_message(int a1, char *s, const char **a3, size_t *a4)
{
  size_t v8; // r4
  char *v9; // r0

  v8 = strlen(s);
  if ( v8 )
  {
    return Curl_base64_encode(a1, s, v8, a3, a4);
  }

  v9 = Curl_cstrdup("=");
  *a3 = v9;
  if ( v9 )
  {
    *a4 = 1;
    return 0;
  }
  else
  {
    *a4 = 0;
    return 27;
  }
}

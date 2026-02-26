int __fastcall sasl_create_plain_message(int a1, char *s, const char *a3, const char **a4, size_t *a5)
{
  size_t v8; // r5
  size_t v9; // r0
  int v10; // r6
  size_t v11; // r7
  char *v12; // r0
  char *v13; // r4
  int v14; // r5

  v8 = strlen(s);
  v9 = strlen(a3);
  v10 = v9 + 2 + 2 * v8;
  v11 = v9;
  v12 = (char *)Curl_cmalloc(v10);
  v13 = v12;
  if ( v12 )
  {
    memcpy(v12, s, v8);
    v13[v8] = 0;
    memcpy(&v13[v8 + 1], s, v8);
    v13[2 * v8 + 1] = 0;
    memcpy(&v13[2 * v8 + 2], a3, v11);
    v14 = Curl_base64_encode(a1, v13, v10, a4, a5);
    Curl_cfree(v13);
  }
  else
  {
    v14 = 27;
    *a5 = 0;
    *a4 = nullptr;
  }

  return v14;
}

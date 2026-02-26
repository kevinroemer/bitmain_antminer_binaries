int __fastcall PKCS7_content_new(int a1, unsigned int a2)
{
  int v4; // r0
  int v5; // r4

  v4 = PKCS7_new();
  v5 = v4;
  if ( v4 && PKCS7_set_type(v4, a2) && PKCS7_set_content(a1, v5) )
  {
    return 1;
  }

  PKCS7_free(v5);
  return 0;
}

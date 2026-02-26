int __fastcall PEM_read_bio_DHparams(_DWORD *a1, int a2, int (__fastcall *a3)(char *, int), char *a4)
{
  int v5; // r4
  char *s1; // [sp+10h] [bp-10h] BYREF
  void *v8; // [sp+14h] [bp-Ch]
  void *ptr; // [sp+18h] [bp-8h] BYREF
  size_t v10; // [sp+1Ch] [bp-4h] BYREF

  ptr = nullptr;
  s1 = nullptr;
  v8 = nullptr;
  if ( !PEM_bytes_read_bio(&ptr, &v10, &s1, (int)"DH PARAMETERS", a1, a3, a4) )
  {
    return 0;
  }

  v8 = ptr;
  if ( !strcmp(s1, "X9.42 DH PARAMETERS") )
  {
    v5 = d2i_DHxparams(a2);
  }
  else
  {
    v5 = d2i_DHparams(a2);
  }

  if ( !v5 )
  {
    ERR_put_error(9, 141, 13, (int)"pem_pkey.c", 270);
  }

  CRYPTO_free(s1);
  CRYPTO_free(ptr);
  return v5;
}

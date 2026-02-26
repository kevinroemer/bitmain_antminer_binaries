int __fastcall PEM_read_bio_DHparams(_DWORD *a1, int a2, int (__fastcall *a3)(char *, int), const char *a4)
{
  int v5; // r4
  void *ptr; // [sp+10h] [bp-10h] BYREF
  void *v8; // [sp+14h] [bp-Ch]
  void *v9; // [sp+18h] [bp-8h] BYREF
  int v10; // [sp+1Ch] [bp-4h] BYREF

  v9 = nullptr;
  ptr = nullptr;
  v8 = nullptr;
  if ( !PEM_bytes_read_bio(&v9, &v10, &ptr, (int)"DH PARAMETERS", a1, a3, a4) )
  {
    return 0;
  }

  v8 = v9;
  if ( sub_4B648((const char *)ptr, "X9.42 DH PARAMETERS") )
  {
    v5 = d2i_DHparams(a2);
  }
  else
  {
    v5 = d2i_DHxparams(a2);
  }

  if ( !v5 )
  {
    ERR_put_error(9, 141, 13, (int)"pem_pkey.c", 270);
  }

  CRYPTO_free(ptr);
  CRYPTO_free(v9);
  return v5;
}

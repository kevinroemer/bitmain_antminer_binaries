int __fastcall PEM_read_bio_DHparams(_DWORD *a1, int *a2, int (__fastcall *a3)(_BYTE *, int, _DWORD, char *), char *a4)
{
  int result; // r0
  int v6; // r4
  char *s1; // [sp+10h] [bp-14h] BYREF
  void *v8; // [sp+14h] [bp-10h] BYREF
  void *v9; // [sp+18h] [bp-Ch] BYREF
  int v10; // [sp+1Ch] [bp-8h] BYREF

  s1 = nullptr;
  v8 = nullptr;
  v9 = nullptr;
  result = PEM_bytes_read_bio((int *)&v9, &v10, &s1, (int)"DH PARAMETERS", a1, a3, a4);
  if ( result )
  {
    v8 = v9;
    if ( !strcmp(s1, "X9.42 DH PARAMETERS") )
    {
      v6 = d2i_DHxparams(a2, &v8, v10);
    }
    else
    {
      v6 = d2i_DHparams(a2, &v8, v10);
    }

    if ( !v6 )
    {
      ERR_put_error(9, 141, 13, (int)"crypto/pem/pem_pkey.c", 228);
    }

    CRYPTO_free(s1);
    CRYPTO_free(v9);
    return v6;
  }

  return result;
}

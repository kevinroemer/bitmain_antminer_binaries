int __fastcall PEM_ASN1_read_bio(
        int (__fastcall *a1)(int, void **, size_t),
        int a2,
        _DWORD *a3,
        int a4,
        int (__fastcall *a5)(char *, int),
        char *a6)
{
  int v8; // r4
  void *v10; // [sp+14h] [bp-Ch] BYREF
  void *ptr; // [sp+18h] [bp-8h] BYREF
  size_t v12; // [sp+1Ch] [bp-4h] BYREF

  ptr = nullptr;
  v10 = nullptr;
  v8 = PEM_bytes_read_bio(&ptr, &v12, nullptr, a2, a3, a5, a6);
  if ( v8 )
  {
    v10 = ptr;
    v8 = a1(a4, &v10, v12);
    if ( !v8 )
    {
      ERR_put_error(9, 103, 13, (int)"pem_oth.c", 83);
    }

    CRYPTO_free(ptr);
  }

  return v8;
}

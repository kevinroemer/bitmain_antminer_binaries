bool __fastcall ASN1_digest(int (__fastcall *a1)(int, _BYTE **), _DWORD *a2, int a3, int a4, _DWORD *a5)
{
  int v9; // r9
  _BYTE *v10; // r4
  _BOOL4 result; // r0
  _BYTE *v12; // [sp+Ch] [bp-8h] BYREF

  v9 = a1(a3, nullptr);
  v10 = CRYPTO_malloc(v9, (int)"a_digest.c", 82);
  if ( v10 )
  {
    v12 = v10;
    a1(a3, &v12);
    result = EVP_Digest((int)v10, v9, a4, a5, a2, nullptr);
    if ( result )
    {
      CRYPTO_free(v10);
      return 1;
    }
  }
  else
  {
    ERR_put_error(13, 184, 65, (int)"a_digest.c", 83);
    return 0;
  }

  return result;
}

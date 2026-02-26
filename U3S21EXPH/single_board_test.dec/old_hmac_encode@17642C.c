size_t __fastcall old_hmac_encode(int a1, void **a2)
{
  int v3; // r5
  size_t result; // r0
  _BYTE *v5; // r0
  size_t v6; // r2

  v3 = *(_DWORD *)(a1 + 20);
  if ( a2 )
  {
    if ( *a2 )
    {
      sub_4B2D8(*a2, *(const void **)(v3 + 8), *(_DWORD *)v3);
      result = *(_DWORD *)v3;
      *a2 = (char *)*a2 + *(_DWORD *)v3;
      return result;
    }

    v5 = CRYPTO_malloc(*(_DWORD *)v3, (int)"hm_ameth.c", 122);
    v6 = *(_DWORD *)v3;
    *a2 = v5;
    sub_4B2D8(v5, *(const void **)(v3 + 8), v6);
  }

  return *(_DWORD *)v3;
}

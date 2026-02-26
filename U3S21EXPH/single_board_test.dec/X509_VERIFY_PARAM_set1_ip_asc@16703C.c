size_t __fastcall X509_VERIFY_PARAM_set1_ip_asc(int a1, char *a2)
{
  size_t result; // r0
  size_t v4; // r4
  int v5; // r5
  void *v6; // r6
  void *v7; // r0
  _BYTE v8[20]; // [sp+0h] [bp-14h] BYREF

  result = a2i_ipadd((int)v8, a2);
  v4 = result;
  if ( result )
  {
    if ( (result == 4 || result == 16) && (v5 = *(_DWORD *)(a1 + 32), (v6 = BUF_memdup(v8, result)) != nullptr) )
    {
      v7 = *(void **)(v5 + 20);
      if ( v7 )
      {
        CRYPTO_free(v7);
      }

      *(_DWORD *)(v5 + 20) = v6;
      if ( v5 != -24 )
      {
        *(_DWORD *)(v5 + 24) = v4;
      }

      return 1;
    }
    else
    {
      return 0;
    }
  }

  return result;
}

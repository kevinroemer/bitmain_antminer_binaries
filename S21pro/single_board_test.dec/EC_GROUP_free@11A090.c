int __fastcall EC_GROUP_free(int result)
{
  int v1; // r4
  void (*v2)(void); // r3

  if ( result )
  {
    v1 = result;
    v2 = *(void (**)(void))(*(_DWORD *)result + 12);
    if ( v2 )
    {
      v2();
    }

    EC_pre_comp_free(v1);
    BN_MONT_CTX_free(*(int **)(v1 + 92));
    EC_POINT_free(*(_DWORD *)(v1 + 4));
    BN_free(*(_DWORD *)(v1 + 8));
    BN_free(*(_DWORD *)(v1 + 12));
    CRYPTO_free(*(_DWORD *)(v1 + 32), "crypto/ec/ec_lib.c", 107);
    return CRYPTO_free(v1, "crypto/ec/ec_lib.c", 108);
  }

  return result;
}

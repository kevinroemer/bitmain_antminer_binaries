int __fastcall EC_GROUP_clear_free(int result)
{
  int v1; // r4
  void (*v2)(void); // r3

  if ( result )
  {
    v1 = result;
    v2 = *(void (**)(void))(*(_DWORD *)result + 16);
    if ( v2 || (v2 = *(void (**)(void))(*(_DWORD *)result + 12)) != nullptr )
    {
      v2();
    }

    EC_pre_comp_free(v1);
    BN_MONT_CTX_free(*(int **)(v1 + 92));
    EC_POINT_clear_free(*(_DWORD *)(v1 + 4));
    BN_clear_free(*(int **)(v1 + 8));
    BN_clear_free(*(int **)(v1 + 12));
    CRYPTO_clear_free(*(_DWORD *)(v1 + 32), *(_DWORD *)(v1 + 36), (size_t)"crypto/ec/ec_lib.c");
    return CRYPTO_clear_free(v1, 104, (size_t)"crypto/ec/ec_lib.c");
  }

  return result;
}

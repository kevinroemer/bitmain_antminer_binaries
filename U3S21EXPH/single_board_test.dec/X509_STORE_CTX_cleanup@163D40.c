int __fastcall X509_STORE_CTX_cleanup(int a1)
{
  void (*v1)(void); // r3
  int *v3; // r0
  int result; // r0

  v1 = *(void (**)(void))(a1 + 72);
  if ( v1 )
  {
    v1();
  }

  if ( *(_DWORD *)(a1 + 20) )
  {
    if ( !*(_DWORD *)(a1 + 124) )
    {
      X509_VERIFY_PARAM_free();
    }

    *(_DWORD *)(a1 + 20) = 0;
  }

  if ( *(_DWORD *)(a1 + 88) )
  {
    X509_policy_tree_free();
    *(_DWORD *)(a1 + 88) = 0;
  }

  v3 = *(int **)(a1 + 84);
  if ( v3 )
  {
    sk_pop_free(v3, (void (__fastcall *)(int))X509_free);
    *(_DWORD *)(a1 + 84) = 0;
  }

  result = CRYPTO_free_ex_data(5, a1, a1 + 128);
  *(_BYTE *)(a1 + 128) = 0;
  *(_BYTE *)(a1 + 129) = 0;
  *(_BYTE *)(a1 + 130) = 0;
  *(_BYTE *)(a1 + 131) = 0;
  *(_BYTE *)(a1 + 132) = 0;
  *(_BYTE *)(a1 + 133) = 0;
  *(_BYTE *)(a1 + 134) = 0;
  *(_BYTE *)(a1 + 135) = 0;
  return result;
}

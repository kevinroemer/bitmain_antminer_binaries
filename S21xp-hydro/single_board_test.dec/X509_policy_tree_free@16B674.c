void __fastcall X509_policy_tree_free(int a1)
{
  int v2; // r4
  int v3; // r5
  int v4; // r0
  int *v5; // r0
  int (__fastcall *v6)(_DWORD, _DWORD); // r1
  int v7; // r0
  int *v8; // r0

  if ( a1 )
  {
    sk_free(*(_DWORD **)(a1 + 12));
    sk_pop_free(*(int **)(a1 + 16), (void (__fastcall *)(int))exnode_free);
    if ( *(int *)(a1 + 4) > 0 )
    {
      v2 = *(_DWORD *)a1 + 16;
      v3 = 0;
      do
      {
        v4 = *(_DWORD *)(v2 - 16);
        ++v3;
        __pld((void *)(v2 + 68));
        if ( v4 )
        {
          X509_free(v4);
        }

        v5 = *(int **)(v2 - 12);
        v6 = policy_node_free;
        if ( v5 )
        {
          sk_pop_free(v5, (void (__fastcall *)(int))policy_node_free);
        }

        v7 = *(_DWORD *)(v2 - 8);
        v2 += 16;
        if ( v7 )
        {
          policy_node_free(v7, v6);
        }
      }
      while ( *(_DWORD *)(a1 + 4) > v3 );
    }

    v8 = *(int **)(a1 + 8);
    if ( v8 )
    {
      sk_pop_free(v8, (void (__fastcall *)(int))policy_data_free);
    }

    CRYPTO_free(*(void **)a1);
    CRYPTO_free((void *)a1);
  }
}

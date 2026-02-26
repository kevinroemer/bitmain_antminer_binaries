void __fastcall CONF_free_data(int a1)
{
  int v2; // r3
  int v3; // r0

  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 8);
    if ( v2 )
    {
      v3 = *(_DWORD *)(a1 + 8);
      *(_DWORD *)(v2 + 32) = 0;
      lh_doall_arg(v3, (int (__fastcall *)(_DWORD, int))value_free_hash_LHASH_DOALL_ARG, v2);
      lh_doall(*(_DWORD *)(a1 + 8), (int (__fastcall *)(_DWORD))value_free_stack_LHASH_DOALL);
      lh_free(*(_DWORD **)(a1 + 8));
    }
  }
}

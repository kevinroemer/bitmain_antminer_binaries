int __fastcall OBJ_NAME_cleanup(int result)
{
  int v1; // r5
  int v2; // r7
  int v3; // r0

  v1 = result;
  if ( names_lh )
  {
    v2 = *(_DWORD *)(names_lh + 32);
    v3 = names_lh;
    *(_DWORD *)(names_lh + 32) = 0;
    free_type = v1;
    result = lh_doall(v3, names_lh_free_LHASH_DOALL);
    if ( v1 < 0 )
    {
      lh_free(names_lh);
      result = sk_pop_free((void *)name_funcs_stack);
      names_lh = 0;
      name_funcs_stack = 0;
    }
    else
    {
      *(_DWORD *)(names_lh + 32) = v2;
    }
  }

  return result;
}

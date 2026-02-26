void __fastcall OBJ_NAME_do_all_sorted(int a1, void (__fastcall *a2)(int, int), int a3, int a4)
{
  int v7; // r0
  signed int i; // r4
  int v9; // r0
  int v10; // [sp+0h] [bp-18h] BYREF
  size_t nmemb; // [sp+4h] [bp-14h]
  void *base; // [sp+8h] [bp-10h]
  _DWORD v13[3]; // [sp+Ch] [bp-Ch] BYREF

  v10 = a1;
  v7 = lh_num_items(names_lh, a2, a3, a4);
  base = CRYPTO_malloc(4 * v7, (int)"o_names.c", 314);
  if ( base )
  {
    v13[1] = do_all_sorted_fn;
    v13[2] = &v10;
    v13[0] = a1;
    nmemb = 0;
    lh_doall_arg(names_lh, do_all_fn_LHASH_DOALL_ARG, v13);
    qsort(base, nmemb, 4u, (__compar_fn_t)do_all_sorted_cmp);
    if ( (int)nmemb > 0 )
    {
      for ( i = 0; i < (int)nmemb; ++i )
      {
        v9 = *((_DWORD *)base + i);
        a2(v9, a3);
      }
    }

    CRYPTO_free(base);
  }
}

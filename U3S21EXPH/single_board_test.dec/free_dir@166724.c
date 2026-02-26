void __fastcall free_dir(int a1)
{
  int v1; // r4
  int *v2; // r0

  v1 = *(_DWORD *)(a1 + 12);
  v2 = *(int **)(v1 + 4);
  if ( v2 )
  {
    sk_pop_free(v2, (void (__fastcall *)(int))by_dir_entry_free);
  }

  if ( *(_DWORD *)v1 )
  {
    BUF_MEM_free(*(void **)v1);
  }

  CRYPTO_free((void *)v1);
}

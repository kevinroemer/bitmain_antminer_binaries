void __fastcall sk_sort(int a1)
{
  if ( a1 )
  {
    if ( !*(_DWORD *)(a1 + 8) )
    {
      qsort(*(void **)(a1 + 4), *(_DWORD *)a1, 4u, *(__compar_fn_t *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 1;
    }
  }
}

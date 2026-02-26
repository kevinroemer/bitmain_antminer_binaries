void __fastcall json_delete_array(int a1)
{
  unsigned int i; // [sp+Ch] [bp+Ch]

  for ( i = 0; *(_DWORD *)(a1 + 12) > i; ++i )
  {
    json_decref_2(*(_DWORD *)(*(_DWORD *)(a1 + 16) + 4 * i));
  }

  jsonp_free(*(void **)(a1 + 16));
  jsonp_free((void *)a1);
}

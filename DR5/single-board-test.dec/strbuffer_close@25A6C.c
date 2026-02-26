void __fastcall strbuffer_close(int a1)
{
  if ( *(_DWORD *)a1 )
  {
    jsonp_free(*(void **)a1);
  }

  *(_DWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = 0;
}

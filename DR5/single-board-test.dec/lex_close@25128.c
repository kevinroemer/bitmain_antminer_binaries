int __fastcall lex_close(int a1)
{
  if ( *(_DWORD *)(a1 + 52) == 256 )
  {
    jsonp_free(*(_DWORD *)(a1 + 56));
  }

  return strbuffer_close(a1 + 40);
}

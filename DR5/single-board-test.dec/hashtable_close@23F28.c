int __fastcall hashtable_close(int a1)
{
  hashtable_do_clear(a1);
  return jsonp_free(*(_DWORD *)(a1 + 4));
}

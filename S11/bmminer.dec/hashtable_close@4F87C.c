int __fastcall hashtable_close(int a1, int a2)
{
  hashtable_do_clear(a1, a2);
  return jsonp_free(*(_DWORD *)(a1 + 4));
}

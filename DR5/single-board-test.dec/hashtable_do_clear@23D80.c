int __fastcall hashtable_do_clear(int result)
{
  int v1; // [sp+4h] [bp+4h]
  int v2; // [sp+10h] [bp+10h]
  int i; // [sp+14h] [bp+14h]

  v1 = result;
  for ( i = *(_DWORD *)(result + 16); v1 + 12 != i; i = v2 )
  {
    v2 = *(_DWORD *)(i + 4);
    json_decref_0(*(_DWORD *)(i + 8));
    result = jsonp_free(i - 4);
  }

  return result;
}

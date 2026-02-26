int __fastcall hashtable_do_del(_DWORD *a1, const char *a2, unsigned int a3)
{
  _DWORD *pair; // [sp+14h] [bp+14h]
  int *v9; // [sp+18h] [bp+18h]

  v9 = (int *)(a1[1] + 8 * (a3 % num_buckets((int)a1)));
  pair = (_DWORD *)hashtable_find_pair((int)a1, v9, a2, a3);
  if ( !pair )
  {
    return -1;
  }

  if ( pair + 1 == (_DWORD *)*v9 && pair + 1 == (_DWORD *)v9[1] )
  {
    v9[1] = (int)(a1 + 3);
    *v9 = v9[1];
  }

  else if ( pair + 1 == (_DWORD *)*v9 )
  {
    *v9 = pair[2];
  }

  else if ( pair + 1 == (_DWORD *)v9[1] )
  {
    v9[1] = pair[1];
  }

  list_remove(pair + 1);
  json_decref_0(pair[3]);
  jsonp_free(pair);
  --*a1;
  return 0;
}

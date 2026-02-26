int __fastcall hashtable_do_rehash(_DWORD *a1)
{
  _DWORD *v2; // r2
  _DWORD *v5; // [sp+10h] [bp+10h]
  unsigned int v6; // [sp+14h] [bp+14h]
  unsigned int i; // [sp+18h] [bp+18h]
  _DWORD *v8; // [sp+1Ch] [bp+1Ch]

  jsonp_free(a1[1]);
  ++a1[2];
  v6 = num_buckets((int)a1);
  a1[1] = jsonp_malloc(8 * v6);
  if ( !a1[1] )
  {
    return -1;
  }

  for ( i = 0; num_buckets((int)a1) > i; ++i )
  {
    v2 = (_DWORD *)(a1[1] + 8 * i);
    v2[1] = a1 + 3;
    *v2 = v2[1];
  }

  v8 = (_DWORD *)a1[4];
  list_init(a1 + 3);
  while ( a1 + 3 != v8 )
  {
    v5 = (_DWORD *)v8[1];
    insert_to_bucket((int)a1, (int *)(a1[1] + 8 * (*(v8 - 1) % v6)), v8);
    v8 = v5;
  }

  return 0;
}

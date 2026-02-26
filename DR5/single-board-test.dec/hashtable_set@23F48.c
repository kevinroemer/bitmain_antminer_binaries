int __fastcall hashtable_set(unsigned int *a1, char *a2, int a3, int a4)
{
  unsigned int v4; // r4
  size_t v6; // r0
  int pair; // [sp+10h] [bp+10h]
  int v13; // [sp+10h] [bp+10h]
  int *v14; // [sp+14h] [bp+14h]
  unsigned int v15; // [sp+1Ch] [bp+1Ch]

  v4 = *a1;
  if ( v4 < num_buckets((int)a1) || !hashtable_do_rehash(a1) )
  {
    v15 = hash_str(a2);
    v14 = (int *)(a1[1] + 8 * (v15 % num_buckets((int)a1)));
    pair = hashtable_find_pair((int)a1, v14, a2, v15);
    if ( pair )
    {
      json_decref_0(*(_DWORD *)(pair + 12));
      *(_DWORD *)(pair + 12) = a4;
    }
    else
    {
      v6 = strlen(a2);
      v13 = jsonp_malloc(v6 + 21);
      if ( !v13 )
      {
        return -1;
      }

      *(_DWORD *)v13 = v15;
      *(_DWORD *)(v13 + 16) = a3;
      strcpy((char *)(v13 + 20), a2);
      *(_DWORD *)(v13 + 12) = a4;
      list_init((_DWORD *)(v13 + 4));
      insert_to_bucket((int)a1, v14, (_DWORD *)(v13 + 4));
      ++*a1;
    }

    return 0;
  }

  return -1;
}

int __fastcall Curl_hash_add(int a1, const void *a2, size_t a3, int a4)
{
  int v5; // r5
  int *v9; // r11
  _DWORD *v10; // r4
  _DWORD *v11; // r4
  void *v12; // r0
  void *v13; // r5

  v5 = *(_DWORD *)a1;
  v9 = *(int **)(v5 + 4 * (*(int (__fastcall **)(const void *, size_t, _DWORD))(a1 + 4))(a2, a3, *(_DWORD *)(a1 + 16)));
  v10 = (_DWORD *)*v9;
  if ( *v9 )
  {
    while ( !(*(int (__fastcall **)(_DWORD, _DWORD, const void *, size_t))(a1 + 8))(
               *(_DWORD *)(*v10 + 4),
               *(_DWORD *)(*v10 + 8),
               a2,
               a3) )
    {
      v10 = (_DWORD *)v10[2];
      if ( !v10 )
      {
        goto LABEL_xAF6;
      }
    }

    Curl_llist_remove((int)v9, v10, a1);
    --*(_DWORD *)(a1 + 20);
  }

LABEL_xAF6:
  v11 = Curl_cmalloc(12u);
  if ( !v11 )
  {
    return 0;
  }

  v12 = Curl_cmalloc(a3);
  v13 = v12;
  if ( !v12 )
  {
    Curl_cfree(v11);
    return 0;
  }

  memcpy(v12, a2, a3);
  v11[1] = v13;
  v11[2] = a3;
  *v11 = a4;
  if ( Curl_llist_insert_next(v9, v9[1], (int)v11) )
  {
    ++*(_DWORD *)(a1 + 20);
  }
  else
  {
    a4 = 0;
    Curl_cfree((void *)v11[1]);
    Curl_cfree(v11);
  }

  return a4;
}

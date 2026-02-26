int __fastcall Curl_hash_delete(int a1, int a2, int a3)
{
  int v4; // r4
  _DWORD *v7; // r6
  _DWORD *v8; // r4

  v4 = *(_DWORD *)a1;
  v7 = *(_DWORD **)(v4 + 4 * (*(int (__fastcall **)(int, int, _DWORD))(a1 + 4))(a2, a3, *(_DWORD *)(a1 + 16)));
  v8 = (_DWORD *)*v7;
  if ( !*v7 )
  {
    return 1;
  }

  while ( !(*(int (__fastcall **)(_DWORD, _DWORD, int, int))(a1 + 8))(
             *(_DWORD *)(*v8 + 4),
             *(_DWORD *)(*v8 + 8),
             a2,
             a3) )
  {
    v8 = (_DWORD *)v8[2];
    if ( !v8 )
    {
      return 1;
    }
  }

  Curl_llist_remove((int)v7, v8, a1);
  --*(_DWORD *)(a1 + 20);
  return 0;
}

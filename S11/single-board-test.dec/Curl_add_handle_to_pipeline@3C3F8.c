int __fastcall Curl_add_handle_to_pipeline(int a1, int a2)
{
  int v2; // r4
  _DWORD **v4; // r7
  int v5; // r6
  _DWORD *v7; // r0

  v2 = *(_DWORD *)(a2 + 600);
  v4 = *(_DWORD ***)v2;
  if ( Curl_llist_insert_next(v2, *(_DWORD *)(v2 + 4), a1) )
  {
    v5 = 0;
  }
  else
  {
    v5 = 27;
  }

  if ( v2 != *(_DWORD *)(a2 + 600) || *(_DWORD ***)v2 == v4 )
  {
    return v5;
  }

  v7 = **(_DWORD ***)v2;
  *(_BYTE *)(a2 + 597) = 0;
  Curl_expire(v7, 1);
  return v5;
}

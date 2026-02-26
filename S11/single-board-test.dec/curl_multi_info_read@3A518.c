int __fastcall curl_multi_info_read(_DWORD *a1, _DWORD *a2)
{
  int **v4; // r0
  int v5; // r6
  int v6; // r0

  *a2 = 0;
  if ( !a1 || *a1 != 764702 || !Curl_llist_count(a1[5]) )
  {
    return 0;
  }

  v4 = (int **)a1[5];
  v5 = **v4;
  Curl_llist_remove(v4, *v4);
  v6 = Curl_llist_count(a1[5]);
  *a2 = curlx_uztosi(v6);
  return v5;
}

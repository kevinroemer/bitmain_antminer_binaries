int __fastcall Curl_do_more(int *a1, _DWORD *a2)
{
  int v2; // r3
  int (*v5)(void); // r3
  int v6; // r4

  v2 = a1[134];
  *a2 = 0;
  v5 = *(int (**)(void))(v2 + 16);
  v6 = (int)v5;
  if ( !v5 )
  {
    return v6;
  }

  v6 = v5();
  if ( v6 || *a2 != 1 )
  {
    return v6;
  }

  do_complete(a1);
  return 0;
}

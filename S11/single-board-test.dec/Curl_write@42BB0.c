int __fastcall Curl_write(int a1, int a2, int a3, int a4, int *a5)
{
  int v5; // r0

  v5 = (*(int (__fastcall **)(int))(a1 + 4 * ((*(_DWORD *)(a1 + 344) == a2) + 92)))(a1);
  *a5 = v5;
  if ( v5 < 0 )
  {
    return 55;
  }
  else
  {
    return 0;
  }
}

int __fastcall serverinfo_srv_parse_cb(int a1, int a2, int a3, int a4, _DWORD *a5)
{
  if ( !a4 )
  {
    return 1;
  }

  *a5 = 50;
  return 0;
}

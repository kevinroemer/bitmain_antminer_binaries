int __fastcall DSO_set_name_converter(int a1, int a2, _DWORD *a3)
{
  if ( a1 )
  {
    if ( a3 )
    {
      *a3 = *(_DWORD *)(a1 + 24);
    }

    *(_DWORD *)(a1 + 24) = a2;
    return 1;
  }
  else
  {
    ERR_put_error(37, 122, 67, (int)"dso_lib.c", 325);
    return 0;
  }
}

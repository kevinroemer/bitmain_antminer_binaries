int __fastcall dh_cb(int a1, _DWORD **a2)
{
  _DWORD *v5; // r0

  if ( a1 )
  {
    if ( a1 == 2 )
    {
      DH_free(*a2);
      *a2 = nullptr;
      return a1;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v5 = DH_new();
    *a2 = v5;
    if ( v5 )
    {
      return 2;
    }
    else
    {
      return 0;
    }
  }
}

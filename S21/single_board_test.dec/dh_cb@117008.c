int __fastcall dh_cb(int a1, int *a2)
{
  int v4; // r0

  if ( a1 )
  {
    if ( a1 == 2 )
    {
      DH_free(*a2);
      *a2 = 0;
      return 2;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v4 = DH_new();
    *a2 = v4;
    if ( v4 )
    {
      return 2;
    }
    else
    {
      return 0;
    }
  }
}

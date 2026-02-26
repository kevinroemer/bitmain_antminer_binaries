int __fastcall dsa_cb(int a1, int *a2)
{
  int v5; // r0

  if ( a1 )
  {
    if ( a1 == 2 )
    {
      DSA_free(*a2);
      *a2 = 0;
      return a1;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v5 = DSA_new();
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

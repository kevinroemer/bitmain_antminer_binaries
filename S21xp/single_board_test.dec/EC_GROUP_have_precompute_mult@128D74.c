int __fastcall EC_GROUP_have_precompute_mult(int a1)
{
  int (*v1)(void); // r3

  if ( !*(_DWORD *)(*(_DWORD *)a1 + 124) )
  {
    return ec_wNAF_have_precompute_mult();
  }

  v1 = *(int (**)(void))(*(_DWORD *)a1 + 132);
  if ( v1 )
  {
    return v1();
  }
  else
  {
    return 0;
  }
}

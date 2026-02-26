int __fastcall EC_GROUP_have_precompute_mult(int a1, int a2, int a3, int a4)
{
  int (*v4)(void); // r3

  if ( !*(_DWORD *)(*(_DWORD *)a1 + 120) )
  {
    return ec_wNAF_have_precompute_mult(a1, a2, 0, a4);
  }

  v4 = *(int (**)(void))(*(_DWORD *)a1 + 128);
  if ( v4 )
  {
    return v4();
  }
  else
  {
    return 0;
  }
}

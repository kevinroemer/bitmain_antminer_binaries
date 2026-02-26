int __fastcall EC_POINTs_mul(int a1, int a2, int a3)
{
  int (__fastcall *v3)(int, int, int); // r4

  v3 = *(int (__fastcall **)(int, int, int))(*(_DWORD *)a1 + 120);
  if ( v3 )
  {
    return v3(a1, a2, a3);
  }
  else
  {
    return ec_wNAF_mul();
  }
}

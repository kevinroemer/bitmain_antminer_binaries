int __fastcall CRYPTO_get_ex_data(_DWORD *a1, int a2)
{
  int v3; // r0

  v3 = *a1;
  if ( v3 && sk_num(v3) > a2 )
  {
    return sk_value(*a1, a2);
  }
  else
  {
    return 0;
  }
}

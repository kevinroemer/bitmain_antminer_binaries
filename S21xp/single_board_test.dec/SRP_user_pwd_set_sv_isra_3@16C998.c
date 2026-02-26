int __fastcall SRP_user_pwd_set_sv_isra_3(_DWORD *a1, int *a2, char *a3, char *s)
{
  int v7; // r1
  _DWORD *v8; // r0
  int v9; // r1
  _DWORD *v10; // r0
  char v12[2500]; // [sp+4h] [bp-9C4h] BYREF

  *a2 = 0;
  *a1 = 0;
  v7 = t_fromb64_constprop_5(v12, s);
  if ( v7 < 0 )
  {
    return 0;
  }

  v8 = BN_bin2bn(v12, v7, nullptr);
  *a2 = (int)v8;
  if ( !v8 )
  {
    return 0;
  }

  v9 = t_fromb64_constprop_5(v12, a3);
  if ( v9 >= 0 )
  {
    v10 = BN_bin2bn(v12, v9, nullptr);
    *a1 = v10;
    if ( v10 )
    {
      return 1;
    }
  }

  BN_free(*a2);
  *a2 = 0;
  return 0;
}

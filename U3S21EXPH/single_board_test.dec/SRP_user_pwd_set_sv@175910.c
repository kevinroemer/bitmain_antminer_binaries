bool __fastcall SRP_user_pwd_set_sv(int a1, const char *a2, const char *a3)
{
  unsigned int v8; // r0
  int v9; // r0
  unsigned int v10; // r0
  int v11; // r3
  unsigned __int8 v12[2504]; // [sp+4h] [bp-9C8h] BYREF

  if ( sub_4B2A4(a2) > 2500 )
  {
    return 0;
  }

  if ( sub_4B2A4(a3) > 2500 )
  {
    return 0;
  }

  v8 = t_fromb64((unsigned int)v12, a3);
  v9 = BN_bin2bn(v12, v8, 0);
  *(_DWORD *)(a1 + 8) = v9;
  if ( !v9 )
  {
    return 0;
  }

  v10 = t_fromb64((unsigned int)v12, a2);
  v11 = BN_bin2bn(v12, v10, 0);
  *(_DWORD *)(a1 + 4) = v11;
  return v11 != 0;
}

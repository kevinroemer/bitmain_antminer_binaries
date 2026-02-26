int __fastcall surewarehk_rsa_sign(int a1, int a2, int a3, int a4, int a5)
{
  int v8; // r0
  int v9; // r0
  int v10; // r4
  int next_error_library; // r0
  int v13; // r0
  int v14; // [sp+14h] [bp-44h] BYREF
  char v15[16]; // [sp+18h] [bp-40h] BYREF
  int v16; // [sp+28h] [bp-30h]
  int v17; // [sp+2Ch] [bp-2Ch]
  int v18; // [sp+30h] [bp-28h]
  int v19; // [sp+34h] [bp-24h]
  int v20; // [sp+38h] [bp-20h]
  int v21; // [sp+3Ch] [bp-1Ch]
  int v22; // [sp+40h] [bp-18h]
  int v23; // [sp+44h] [bp-14h]
  int v24; // [sp+48h] [bp-10h]
  int v25; // [sp+4Ch] [bp-Ch]
  int v26; // [sp+50h] [bp-8h]
  int v27; // [sp+54h] [bp-4h]

  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  strcpy(v15, "ENGINE_rsa_sign");
  if ( !p_surewarehk_Rsa_Sign )
  {
    next_error_library = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      SUREWARE_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 111, 117, (int)"e_sureware.c", 991);
    return 0;
  }

  v8 = RSA_get_ex_data(a4, rsaHndidx);
  if ( !v8 )
  {
    v13 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v13 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v13;
    }

    ERR_put_error(v13, 111, 105, (int)"e_sureware.c", 996);
    return 0;
  }

  if ( a5 != 1 )
  {
    v9 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v9 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v9;
    }

    ERR_put_error(v9, 111, 107, (int)"e_sureware.c", 1009);
    return 0;
  }

  v10 = p_surewarehk_Rsa_Sign(v15, a1, a2, &v14, a3, v8, 1);
  surewarehk_error_handling(v15, 111, v10);
  if ( v10 == 1 )
  {
    return v14;
  }

  return v10;
}

_DWORD *__fastcall surewarehk_load_privkey(int a1, int a2)
{
  int next_error_library; // r0
  int v6; // r0
  char v7; // [sp+Fh] [bp-49h] BYREF
  unsigned int v8; // [sp+10h] [bp-48h] BYREF
  int v9; // [sp+14h] [bp-44h] BYREF
  char v10[20]; // [sp+18h] [bp-40h] BYREF
  int v11; // [sp+2Ch] [bp-2Ch]
  int v12; // [sp+30h] [bp-28h]
  int v13; // [sp+34h] [bp-24h]
  int v14; // [sp+38h] [bp-20h]
  int v15; // [sp+3Ch] [bp-1Ch]
  int v16; // [sp+40h] [bp-18h]
  int v17; // [sp+44h] [bp-14h]
  int v18; // [sp+48h] [bp-10h]
  int v19; // [sp+4Ch] [bp-Ch]
  int v20; // [sp+50h] [bp-8h]
  int v21; // [sp+54h] [bp-4h]

  v8 = 0;
  v9 = 0;
  strcpy(v10, "ENGINE_load_privkey");
  v7 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( p_surewarehk_Load_Privkey )
  {
    if ( p_surewarehk_Load_Privkey(v10, a2, &v9, &v8, &v7) == 1 )
    {
      return sureware_load_public(a1, a2, v9, v8, v7);
    }
    else
    {
      next_error_library = SUREWARE_lib_error_code;
      if ( !SUREWARE_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        SUREWARE_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 105, 128, (int)"e_sureware.c", 834);
      ERR_add_error_data(1, v10);
      return nullptr;
    }
  }
  else
  {
    v6 = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      v6 = ERR_get_next_error_library();
      SUREWARE_lib_error_code = v6;
    }

    ERR_put_error(v6, 105, 117, (int)"e_sureware.c", 829);
    return nullptr;
  }
}

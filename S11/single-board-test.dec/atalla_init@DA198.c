int atalla_init()
{
  int next_error_library; // r0
  int v2; // r0
  int (__fastcall *v3)(_DWORD, _BYTE *); // r6
  void *v4; // r7
  int v5; // r3
  int v6; // r0
  int v7; // r3
  int v8; // r0
  _BYTE v9[4100]; // [sp+8h] [bp-1004h] BYREF

  if ( atalla_dso )
  {
    next_error_library = ATALLA_lib_error_code;
    if ( !ATALLA_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      ATALLA_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 102, 100, (int)"e_atalla.c", 368);
    goto LABEL_x1BA;
  }

  v2 = DSO_load(0);
  atalla_dso = v2;
  if ( !v2 )
  {
    v6 = ATALLA_lib_error_code;
    if ( !ATALLA_lib_error_code )
    {
      v6 = ERR_get_next_error_library();
      ATALLA_lib_error_code = v6;
    }

    v7 = 383;
    goto LABEL_x23A;
  }

  v3 = (int (__fastcall *)(_DWORD, _BYTE *))DSO_bind_func(v2, "ASI_GetHardwareConfig");
  if ( !v3
    || (v4 = (void *)DSO_bind_func(atalla_dso, "ASI_RSAPrivateKeyOpFn")) == nullptr
    || (v5 = DSO_bind_func(atalla_dso, "ASI_GetPerformanceStatistics")) == 0 )
  {
    v6 = ATALLA_lib_error_code;
    if ( !ATALLA_lib_error_code )
    {
      v6 = ERR_get_next_error_library();
      ATALLA_lib_error_code = v6;
    }

    v7 = 393;

LABEL_x23A:
    ERR_put_error(v6, 102, 105, (int)"e_atalla.c", v7);
    goto LABEL_x1BA;
  }

  p_Atalla_GetHardwareConfig = (int)v3;
  p_Atalla_RSAPrivateKeyOpFn = v4;
  p_Atalla_GetPerformanceStatistics = v5;
  if ( !v3(0, v9) )
  {
    return 1;
  }

  v8 = ATALLA_lib_error_code;
  if ( !ATALLA_lib_error_code )
  {
    v8 = ERR_get_next_error_library();
    ATALLA_lib_error_code = v8;
  }

  ERR_put_error(v8, 102, 107, (int)"e_atalla.c", 404);

LABEL_x1BA:
  if ( atalla_dso )
  {
    DSO_free(atalla_dso);
  }

  atalla_dso = 0;
  p_Atalla_GetHardwareConfig = 0;
  p_Atalla_RSAPrivateKeyOpFn = nullptr;
  p_Atalla_GetPerformanceStatistics = 0;
  return 0;
}

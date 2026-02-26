bool __fastcall surewarehk_rand_bytes(int a1, int a2)
{
  int v4; // r4
  int next_error_library; // r0
  char v7[64]; // [sp+8h] [bp-40h] BYREF

  strcpy(v7, "ENGINE_rand_bytes");
  memset(&v7[18], 0, 46u);
  if ( p_surewarehk_Rand_Bytes )
  {
    v4 = ((int (__fastcall *)(char *, int, int))p_surewarehk_Rand_Bytes)(v7, a1, a2);
    surewarehk_error_handling(v7, 108, v4);
    return v4 == 1;
  }
  else
  {
    next_error_library = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      SUREWARE_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 108, 117, (int)"e_sureware.c", 659);
    return 0;
  }
}

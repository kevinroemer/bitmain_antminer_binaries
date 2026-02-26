void __fastcall surewarehk_rand_seed(int a1, int a2)
{
  int v4; // r0
  int next_error_library; // r0
  char v6[64]; // [sp+8h] [bp-40h] BYREF

  strcpy(v6, "ENGINE_rand_seed");
  memset(&v6[17], 0, 47u);
  if ( p_surewarehk_Rand_Seed )
  {
    v4 = ((int (__fastcall *)(char *, int, int))p_surewarehk_Rand_Seed)(v6, a1, a2);
    surewarehk_error_handling(v6, 109, v4);
  }
  else
  {
    next_error_library = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      SUREWARE_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 109, 117, (int)"e_sureware.c", 673);
  }
}

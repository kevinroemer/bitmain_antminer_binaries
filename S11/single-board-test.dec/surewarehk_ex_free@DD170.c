void __fastcall surewarehk_ex_free(int a1, int a2)
{
  int next_error_library; // r0

  if ( p_surewarehk_Free )
  {
    p_surewarehk_Free(a2, 0);
  }
  else
  {
    next_error_library = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      SUREWARE_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 102, 117, (int)"e_sureware.c", 877);
  }
}

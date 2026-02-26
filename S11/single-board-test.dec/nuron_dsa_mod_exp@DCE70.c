bool __fastcall nuron_dsa_mod_exp(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  _BOOL4 v11; // r4
  int next_error_library; // r0
  void *ptr[5]; // [sp+Ch] [bp-14h] BYREF

  BN_init(ptr);
  if ( !pvDSOHandle )
  {
    goto LABEL_xD6;
  }

  if ( !pfnModExp(a2, a3, a4, a7) )
  {
    goto LABEL_x9A;
  }

  if ( !pvDSOHandle )
  {
LABEL_xD6:
    next_error_library = NURON_lib_error_code;
    if ( !NURON_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      NURON_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 103, 105, (int)"e_nuron.c", 193);
    goto LABEL_x9A;
  }

  if ( pfnModExp(ptr, a5, a6, a7) )
  {
    v11 = BN_mod_mul(a2, a2, ptr, a7, a8) != 0;
    goto LABEL_x9C;
  }

LABEL_x9A:
  v11 = 0;

LABEL_x9C:
  BN_free(ptr);
  return v11;
}

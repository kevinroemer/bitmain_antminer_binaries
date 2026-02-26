int __fastcall surewarehk_modexp_isra_2(_DWORD *a1, _DWORD *a2, _DWORD *a3, _DWORD *a4)
{
  int v8; // r1
  int v9; // r4
  int v11; // r3
  _DWORD *v12; // r2
  int next_error_library; // r0
  char v15[64]; // [sp+10h] [bp-40h] BYREF

  strcpy(v15, "ENGINE_modexp");
  memset(&v15[14], 0, 50u);
  if ( p_surewarehk_Mod_Exp )
  {
    if ( a1 && (bn_expand2((int)a1, a4[1]), v8 = a1[2], v8 == a4[1]) )
    {
      v9 = ((int (__fastcall *)(char *, int, _DWORD, int, _DWORD, int, _DWORD, _DWORD))p_surewarehk_Mod_Exp)(
             v15,
             4 * v8,
             *a4,
             4 * a3[1],
             *a3,
             4 * a2[1],
             *a2,
             *a1);
      surewarehk_error_handling(v15, 107, v9);
      if ( v9 == 1 )
      {
        v11 = a4[1];
        a1[1] = v11;
        if ( v11 > 0 )
        {
          v12 = (_DWORD *)(*a1 + 4 * (v11 - 1));
          do
          {
            if ( *v12-- )
            {
              break;
            }

            --v11;
          }
          while ( v11 );

          a1[1] = v11;
        }
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    next_error_library = SUREWARE_lib_error_code;
    if ( !SUREWARE_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      SUREWARE_lib_error_code = next_error_library;
    }

    v9 = 0;
    ERR_put_error(next_error_library, 107, 117, (int)"e_sureware.c", 1077);
  }

  return v9;
}

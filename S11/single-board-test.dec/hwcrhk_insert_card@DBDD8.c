int __fastcall hwcrhk_insert_card(const char *a1, const char *a2, int *a3, int a4)
{
  int v6; // r1
  int v7; // r0
  int v8; // r6
  int *v9; // r4
  int v10; // r0
  _BOOL4 v11; // r3
  int v12; // r5
  int next_error_library; // r0
  _BYTE v15[8]; // [sp+10h] [bp-2008h] BYREF
  char v16[8192]; // [sp+18h] [bp-2000h] BYREF

  if ( a4 )
  {
    v6 = *(_DWORD *)(a4 + 4);
    a4 = *(_DWORD *)(a4 + 8);
  }
  else
  {
    v6 = 0;
  }

  if ( a3 )
  {
    v7 = *a3;
    v8 = a3[1];
    if ( !*a3 )
    {
      v7 = v6;
    }

    if ( !v8 )
    {
      v8 = a4;
    }
  }
  else
  {
    v7 = v6;
    v8 = a4;
  }

  if ( v7 )
  {
    v9 = UI_new_method(v7);
    if ( !v9 )
    {
      return -1;
    }

    if ( a2 && *a2 )
    {
      BIO_snprintf(v16, 8191u, "Current card: \"%s\"\n", a2);
    }
    else
    {
      v16[0] = 0;
    }

    v10 = UI_dup_info_string((int)v9, v16);
    v11 = v10 >= 0;
    v12 = v10;
    if ( !a1 )
    {
      v11 = 0;
    }

    if ( v11 )
    {
      BIO_snprintf(v16, 8191u, "Insert card \"%s\"", a1);
      v12 = UI_dup_input_boolean(
              (int)v9,
              v16,
              "\n then hit <enter> or C<enter> to cancel\n",
              (char *)&word_13C1D4,
              "Cc",
              1,
              (int)v15);
    }

    UI_add_user_data((int)v9, v8);
    if ( v12 >= 0 )
    {
      v12 = UI_process(v9);
    }

    UI_free((int **)v9);
    if ( v12 == -2 )
    {
      return 1;
    }

    if ( v12 >= 0 )
    {
      return v15[0] == 67;
    }
    else
    {
      return -1;
    }
  }
  else
  {
    next_error_library = HWCRHK_lib_error_code;
    if ( !HWCRHK_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      HWCRHK_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 104, 108, (int)"e_chil.c", 1264);
    return -1;
  }
}

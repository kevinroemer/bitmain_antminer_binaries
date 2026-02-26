bool __fastcall OBJ_NAME_add(int a1, int a2, int a3)
{
  int v6; // r8
  _DWORD *v7; // r0
  unsigned int v8; // r5
  _DWORD *v9; // r4
  int v11; // r0

  if ( !names_lh )
  {
    CRYPTO_mem_ctrl(3);
    names_lh = lh_new(obj_name_LHASH_HASH, obj_name_LHASH_COMP);
    CRYPTO_mem_ctrl(2);
    if ( !names_lh )
    {
      return 0;
    }
  }

  v6 = a2 & 0x8000;
  v7 = CRYPTO_malloc(16, (int)"o_names.c", 191);
  v8 = a2 & 0xFFFF7FFF;
  if ( !v7 )
  {
    return 0;
  }

  *v7 = v8;
  v7[1] = v6;
  v7[2] = a1;
  v7[3] = a3;
  v9 = (_DWORD *)lh_insert(names_lh, v7);
  if ( !v9 )
  {
    return *(_DWORD *)(names_lh + 92) == 0;
  }

  if ( name_funcs_stack )
  {
    if ( sk_num(name_funcs_stack) > *v9 )
    {
      v11 = sk_value(name_funcs_stack, *v9);
      (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(v11 + 8))(v9[2], *v9, v9[3]);
    }
  }

  CRYPTO_free(v9);
  return 1;
}

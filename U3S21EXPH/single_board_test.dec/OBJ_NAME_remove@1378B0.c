int __fastcall OBJ_NAME_remove(int a1, int a2)
{
  _DWORD *v2; // r4
  int v4; // r0
  _DWORD v5[4]; // [sp+0h] [bp-14h] BYREF

  if ( !names_lh )
  {
    return 0;
  }

  v5[0] = a2 & 0xFFFF7FFF;
  v5[2] = a1;
  v2 = (_DWORD *)lh_delete(names_lh, v5);
  if ( !v2 )
  {
    return 0;
  }

  if ( name_funcs_stack )
  {
    if ( sk_num(name_funcs_stack) > *v2 )
    {
      v4 = sk_value(name_funcs_stack, *v2);
      (*(void (__fastcall **)(_DWORD, _DWORD, _DWORD))(v4 + 8))(v2[2], *v2, v2[3]);
    }
  }

  CRYPTO_free(v2);
  return 1;
}

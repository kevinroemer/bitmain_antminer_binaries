int __fastcall UI_dup_input_string(int a1, const char *a2, int a3, int a4, int a5, int a6)
{
  _BYTE *v9; // r4

  if ( !a2 )
  {
    v9 = nullptr;
    return general_allocate_string(a1, (int)v9, 1, 1, a3, a4, a5, a6, 0);
  }

  v9 = BUF_strdup(a2);
  if ( v9 )
  {
    return general_allocate_string(a1, (int)v9, 1, 1, a3, a4, a5, a6, 0);
  }

  ERR_put_error(40, 103, 65, (int)"ui_lib.c", 249);
  return 0;
}

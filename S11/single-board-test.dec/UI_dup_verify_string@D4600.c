int __fastcall UI_dup_verify_string(int a1, const char *a2, int a3, int a4, int a5, int a6, int a7)
{
  if ( !a2 )
  {
    return general_allocate_string(a1, (int)a2, 1, 2, a3, a4, a5, a6, a7);
  }

  a2 = BUF_strdup(a2);
  if ( a2 )
  {
    return general_allocate_string(a1, (int)a2, 1, 2, a3, a4, a5, a6, a7);
  }

  ERR_put_error(40, 106, 65, (int)"ui_lib.c", 277);
  return -1;
}

int __fastcall UI_set_result(int a1, unsigned int *a2, char *s)
{
  size_t v6; // r0

  v6 = strlen(s);
  return UI_set_result_ex(a1, a2, s, v6);
}

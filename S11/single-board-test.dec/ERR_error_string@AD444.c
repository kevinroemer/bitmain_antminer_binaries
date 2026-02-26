char *__fastcall ERR_error_string(unsigned int a1, char *a2)
{
  char *v2; // r4

  v2 = (char *)&buf_7667;
  if ( a2 )
  {
    v2 = a2;
  }

  ERR_error_string_n(a1, v2, 256u);
  return v2;
}

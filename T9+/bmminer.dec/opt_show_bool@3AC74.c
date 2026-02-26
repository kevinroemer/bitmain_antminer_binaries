void __fastcall opt_show_bool(char *buf, const bool *b)
{
  int v2; // r4
  const char *v3; // r1

  v2 = *(unsigned __int8 *)b;
  v3 = "false";
  if ( v2 )
  {
    v3 = "true";
  }

  sub_A0CC(buf, v3, 80u);
}

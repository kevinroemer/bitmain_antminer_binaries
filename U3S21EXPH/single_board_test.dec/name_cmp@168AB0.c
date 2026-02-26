int __fastcall name_cmp(const char *a1, const char *a2)
{
  size_t v4; // r6
  int result; // r0
  int v6; // r3
  bool v7; // zf
  int v8; // r3

  v4 = sub_4B2A4(a2);
  result = sub_4B5A4(a1, a2, v4);
  if ( !result )
  {
    v6 = (unsigned __int8)a1[v4];
    v7 = v6 == 0;
    if ( a1[v4] )
    {
      v7 = v6 == 46;
    }

    v8 = v7;
    return v8 ^ 1;
  }

  return result;
}

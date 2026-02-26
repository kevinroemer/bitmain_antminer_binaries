int error_set(int result, _DWORD *a2, const char *a3, ...)
{
  int v4; // r5
  const char *v5; // r0
  int v6; // r7
  int v7; // r6
  int v8; // r8
  char *v9; // r3
  char s[160]; // [sp+10h] [bp-168h] BYREF
  char v11[159]; // [sp+B0h] [bp-C8h] BYREF
  char v12; // [sp+14Fh] [bp-29h]
  va_list arg; // [sp+174h] [bp-4h] BYREF

  va_start(arg, a3);
  if ( result )
  {
    v4 = result;
    vsnprintf(s, 160u, a3, arg);
    s[159] = 0;
    if ( !a2 )
    {
      v7 = -1;
      v9 = s;
      v8 = 0;
      v6 = -1;
      return jsonp_error_set(v4, v6, v7, v8, "%s", v9);
    }

    v5 = (const char *)strbuffer_value(a2 + 10);
    v6 = a2[6];
    v7 = a2[7];
    v8 = a2[9];
    if ( v5 && *v5 )
    {
      if ( a2[11] <= 20u )
      {
        snprintf(v11, 160u, "%s near '%s'", s, v5);
        v9 = v11;
        v12 = 0;
        return jsonp_error_set(v4, v6, v7, v8, "%s", v9);
      }
    }

    else if ( a2[5] != -2 )
    {
      snprintf(v11, 160u, "%s near end of file", s);
      v9 = v11;
      v12 = 0;
      return jsonp_error_set(v4, v6, v7, v8, "%s", v9);
    }

    v9 = s;
    return jsonp_error_set(v4, v6, v7, v8, "%s", v9);
  }

  return result;
}

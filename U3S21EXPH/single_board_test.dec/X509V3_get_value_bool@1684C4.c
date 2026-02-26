int __fastcall X509V3_get_value_bool(int a1, _DWORD *a2)
{
  const char *v3; // r4
  int v5; // r7
  int v7; // r3
  int v8; // r7

  v3 = *(const char **)(a1 + 8);
  if ( !v3 )
  {
    goto LABEL_x56E;
  }

  if ( !sub_4B648(*(const char **)(a1 + 8), "TRUE")
    || !sub_4B648(v3, "true")
    || (v5 = *(unsigned __int8 *)v3, v5 == 89) && !v3[1]
    || v5 == 121 && !v3[1]
    || v5 == 89 && v3[1] == 69 && v3[2] == 83 && !v3[3]
    || v5 == 121 && v3[1] == 101 && v3[2] == 115 && !v3[3] )
  {
    *a2 = 255;
    return 1;
  }

  if ( sub_4B648(v3, "FALSE")
    && sub_4B648(v3, "false")
    && ((v7 = v5 - 78, v5 != 78) || v3[1])
    && ((v8 = v5 - 110) != 0 || v3[1])
    && (v7 || v3[1] != 79 || v3[2])
    && (v8 || v3[1] != 111 || v3[2]) )
  {
LABEL_x56E:
    ERR_put_error(34, 110, 104, (int)"v3_utl.c", 256);
    ERR_add_error_data(6, "section:", *(_DWORD *)a1, ",name:", *(_DWORD *)(a1 + 4), ",value:", *(_DWORD *)(a1 + 8));
    return 0;
  }
  else
  {
    *a2 = 0;
    return 1;
  }
}

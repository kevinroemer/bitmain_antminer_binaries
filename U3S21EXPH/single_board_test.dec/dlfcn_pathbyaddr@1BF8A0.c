int __fastcall dlfcn_pathbyaddr(int a1, void *a2, int a3)
{
  signed int v5; // r0
  size_t v6; // r4
  int result; // r0
  char *v8; // r0
  const char *v9; // [sp+0h] [bp-14h]

  if ( sub_4B638() )
  {
    v5 = sub_4B2A4(v9);
    v6 = v5;
    if ( a3 > 0 )
    {
      if ( v5 >= a3 )
      {
        v6 = a3 - 1;
      }

      sub_4B2D8(a2, v9, v6);
      result = v6 + 1;
      *((_BYTE *)a2 + v6) = 0;
    }
    else
    {
      return v5 + 1;
    }
  }
  else
  {
    v8 = sub_4B4A4();
    ERR_add_error_data(2, "dlfcn_pathbyaddr(): ", v8);
    return -1;
  }

  return result;
}

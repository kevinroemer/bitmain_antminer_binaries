int __fastcall look_str_cb(int result, _DWORD *a2, int a3, int a4)
{
  int v5; // r4
  int v6; // r9
  bool v8; // cc
  unsigned int v9; // r1
  int v10; // r10
  int v11; // r7
  size_t v12; // r2
  int v13; // [sp+4h] [bp-4h] BYREF

  v5 = *(_DWORD *)(a4 + 4);
  v6 = result;
  if ( !v5 )
  {
    while ( 1 )
    {
      v8 = v5 < sk_num((int)a2);
      v9 = v5;
      result = (int)a2;
      ++v5;
      if ( !v8 )
      {
        break;
      }

      v10 = sk_value(a2, v9);
      (*(void (__fastcall **)(int, int *, _DWORD, int))(v10 + 48))(v10, &v13, 0, v6);
      v11 = v13;
      v12 = strlen(*(const char **)(v13 + 12));
      if ( v12 == *(_DWORD *)(a4 + 12) )
      {
        result = strncasecmp(*(const char **)(v13 + 12), *(const char **)(a4 + 8), v12);
        if ( !result )
        {
          *(_DWORD *)a4 = v10;
          *(_DWORD *)(a4 + 4) = v11;
          return result;
        }
      }
    }
  }

  return result;
}

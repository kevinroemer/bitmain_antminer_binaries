size_t __fastcall tftp_option_add(int a1, int a2, void *a3, char *s)
{
  size_t v8; // r0
  size_t v9; // r5

  v8 = strlen(s);
  if ( a2 + 1 + v8 > *(_DWORD *)(a1 + 320) )
  {
    return 0;
  }

  v9 = v8 + 1;
  memcpy(a3, s, v8 + 1);
  return v9;
}

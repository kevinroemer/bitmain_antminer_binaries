char *__fastcall UI_construct_prompt(int a1, char *s, char *a3)
{
  int (*v5)(void); // r3
  char *v6; // r4
  size_t v8; // r0
  size_t v9; // r7
  char v10[4]; // [sp+4h] [bp-18h] BYREF
  char sa[8]; // [sp+8h] [bp-14h] BYREF
  char v12[12]; // [sp+10h] [bp-Ch] BYREF

  v5 = *(int (**)(void))(*(_DWORD *)a1 + 24);
  if ( v5 )
  {
    return (char *)v5();
  }

  strcpy(v10, ":");
  v6 = s;
  strcpy(v12, "Enter ");
  strcpy(sa, " for ");
  if ( s )
  {
    v8 = strlen(s);
    if ( a3 )
    {
      v9 = strlen(a3) + v8 + 13;
      v6 = CRYPTO_malloc(v9, (int)"ui_lib.c", 415);
      BUF_strlcpy(v6, v12, v9);
      BUF_strlcat(v6, s, v9);
      BUF_strlcat(v6, sa, v9);
      BUF_strlcat(v6, a3, v9);
    }
    else
    {
      v9 = v8 + 8;
      v6 = CRYPTO_malloc(v8 + 8, (int)"ui_lib.c", 415);
      BUF_strlcpy(v6, v12, v9);
      BUF_strlcat(v6, s, v9);
    }

    BUF_strlcat(v6, v10, v9);
  }

  return v6;
}

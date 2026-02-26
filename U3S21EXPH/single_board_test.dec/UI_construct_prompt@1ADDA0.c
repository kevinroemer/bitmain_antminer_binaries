int __fastcall UI_construct_prompt(int a1, const char *a2, const char *a3)
{
  int (*v5)(void); // r3
  char *v6; // r4
  size_t v8; // r0
  size_t v9; // r7
  __int16 v10; // [sp+4h] [bp-18h] BYREF
  char v11[8]; // [sp+8h] [bp-14h] BYREF
  char v12[12]; // [sp+10h] [bp-Ch] BYREF

  v5 = *(int (**)(void))(*(_DWORD *)a1 + 24);
  if ( v5 )
  {
    return v5();
  }

  v10 = 58;
  v6 = (char *)a2;
  strcpy(v12, "Enter ");
  strcpy(v11, " for ");
  if ( a2 )
  {
    v8 = sub_4B2A4(a2);
    if ( a3 )
    {
      v9 = sub_4B2A4(a3) + v8 + 13;
      v6 = CRYPTO_malloc(v9, (int)"ui_lib.c", 415);
      BUF_strlcpy(v6, v12, v9);
      BUF_strlcat(v6, a2, v9);
      BUF_strlcat(v6, v11, v9);
      BUF_strlcat(v6, a3, v9);
    }
    else
    {
      v9 = v8 + 8;
      v6 = CRYPTO_malloc(v8 + 8, (int)"ui_lib.c", 415);
      BUF_strlcpy(v6, v12, v9);
      BUF_strlcat(v6, a2, v9);
    }

    BUF_strlcat(v6, (const char *)&v10, v9);
  }

  return (int)v6;
}

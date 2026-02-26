signed int __fastcall PEM_def_callback(void *a1, signed int a2, int a3, const char *a4)
{
  signed int v8; // r0
  const char *v10; // r6
  int pw_prompt; // r0
  signed int v12; // r0
  size_t v13; // r2

  if ( a4 )
  {
    v8 = sub_4B2A4(a4);
    if ( v8 < a2 )
    {
      a2 = v8;
    }

    sub_4B2D8(a1, a4, a2);
  }
  else
  {
    v10 = "Enter PEM pass phrase:";
    pw_prompt = EVP_get_pw_prompt();
    if ( pw_prompt )
    {
      v10 = (const char *)pw_prompt;
    }

    while ( 1 )
    {
      if ( EVP_read_pw_string_min(a1, 4, a2, v10, a3) )
      {
        ERR_put_error(9, 100, 109, (int)"pem_lib.c", 110);
        v13 = a2;
        a2 = -1;
        memset(a1, 0, v13);
        return a2;
      }

      v12 = sub_4B2A4((const char *)a1);
      if ( v12 > 3 )
      {
        break;
      }

      sub_4B45C((FILE *)stderr, "phrase is too short, needs to be at least %d chars\n");
    }

    return v12;
  }

  return a2;
}

size_t __fastcall PEM_def_callback(void *a1, int a2, int a3, char *s)
{
  signed int v7; // r0
  const char *pw_prompt; // r3
  int v11; // r1

  if ( s )
  {
    v7 = strlen(s);
    if ( a2 >= v7 )
    {
      a2 = v7;
    }

    memcpy(a1, s, a2);
    return a2;
  }
  else
  {
    pw_prompt = (const char *)EVP_get_pw_prompt();
    if ( !pw_prompt )
    {
      pw_prompt = "Enter PEM pass phrase:";
    }

    if ( a3 )
    {
      v11 = 4;
    }
    else
    {
      v11 = 0;
    }

    if ( EVP_read_pw_string_min(a1, v11, a2, pw_prompt, a3) )
    {
      ERR_put_error(9, 100, 109, (int)"crypto/pem/pem_lib.c", 59);
      memset(a1, 0, a2);
      return -1;
    }
    else
    {
      return sub_16598((const char *)a1);
    }
  }
}

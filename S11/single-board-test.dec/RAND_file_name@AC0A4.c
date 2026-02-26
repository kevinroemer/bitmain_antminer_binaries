char *__fastcall RAND_file_name(char *a1, size_t a2)
{
  char *v4; // r4
  char *v6; // r0

  v4 = nullptr;
  if ( !OPENSSL_issetugid() && (v6 = getenv("RANDFILE"), (v4 = v6) != nullptr) && *v6 && strlen(v6) + 1 < a2 )
  {
    if ( a2 <= BUF_strlcpy(a1, v4, a2) )
    {
      return nullptr;
    }

    return a1;
  }
  else
  {
    if ( !OPENSSL_issetugid() )
    {
      v4 = getenv("HOME");
    }

    if ( v4 && *v4 && a2 > strlen(v4) + 6 )
    {
      BUF_strlcpy(a1, v4, a2);
      BUF_strlcat(a1, (char *)s, a2);
      BUF_strlcat(a1, ".rnd", a2);
      return a1;
    }
    else
    {
      *a1 = 0;
      return a1;
    }
  }
}

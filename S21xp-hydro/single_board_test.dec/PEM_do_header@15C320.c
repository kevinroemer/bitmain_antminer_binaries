int __fastcall PEM_do_header(_DWORD **a1, char *a2, size_t *a3, int (__fastcall *a4)(char *, int), char *s)
{
  void *v7; // r0
  int v8; // r11
  void *v9; // r0
  int result; // r0
  const char *pw_prompt; // r5
  signed int v12; // r0
  int v13; // r5
  void *src; // [sp+14h] [bp-4E8h]
  size_t v15; // [sp+18h] [bp-4E4h]
  int v17; // [sp+24h] [bp-4D8h] BYREF
  size_t v18; // [sp+28h] [bp-4D4h] BYREF
  unsigned __int8 v19[64]; // [sp+2Ch] [bp-4D0h] BYREF
  _DWORD v20[35]; // [sp+6Ch] [bp-490h] BYREF
  char dest[1028]; // [sp+F8h] [bp-404h] BYREF

  v7 = *a1;
  v15 = *a3;
  v17 = 0;
  if ( !v7 )
  {
    return 1;
  }

  if ( a4 )
  {
    v8 = a4(dest, 1024);
  }
  else
  {
    if ( !s )
    {
      pw_prompt = (const char *)EVP_get_pw_prompt();
      if ( !pw_prompt )
      {
        pw_prompt = "Enter PEM pass phrase:";
      }

      while ( !EVP_read_pw_string_min(dest, 4, 1024, pw_prompt, 0) )
      {
        v8 = strlen(dest);
        if ( v8 > 3 )
        {
          goto LABEL_x356;
        }

        fprintf((FILE *)stderr, "phrase is too short, needs to be at least %d chars\n", 4);
      }

      ERR_put_error(9, 100, 109, (int)"pem_lib.c", 110);
      memset(dest, 0, 1024u);
      goto LABEL_x44A;
    }

    v12 = strlen(s);
    if ( v12 >= 1024 )
    {
      v8 = 1024;
    }
    else
    {
      v8 = v12;
    }

    memcpy(dest, s, v8);
  }

LABEL_x356:
  if ( v8 <= 0 )
  {
LABEL_x44A:
    ERR_put_error(9, 106, 104, (int)"pem_lib.c", 457);
    return 0;
  }

  src = *a1;
  v9 = EVP_md5();
  result = EVP_BytesToKey(src, v9, a1 + 1, dest, v8, 1, v19, 0);
  if ( !result )
  {
    return result;
  }

  v18 = v15;
  EVP_CIPHER_CTX_init(v20);
  if ( !EVP_DecryptInit_ex((char *)v20, *a1, nullptr, (int)v19, a1 + 1) || !EVP_DecryptUpdate(v20, a2, &v17, a2, v18) )
  {
    EVP_CIPHER_CTX_cleanup(v20);
    OPENSSL_cleanse((unsigned __int8 *)dest, 1024u);
    OPENSSL_cleanse(v19, 64u);

LABEL_x3D2:
    ERR_put_error(9, 106, 101, (int)"pem_lib.c", 482);
    return 0;
  }

  v13 = EVP_DecryptFinal_ex(v20, &a2[v17], (int *)&v18);
  EVP_CIPHER_CTX_cleanup(v20);
  OPENSSL_cleanse((unsigned __int8 *)dest, 1024u);
  OPENSSL_cleanse(v19, 64u);
  if ( !v13 )
  {
    goto LABEL_x3D2;
  }

  *a3 = v18 + v17;
  return 1;
}

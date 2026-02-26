int __fastcall PEM_do_header(_DWORD **a1, char *a2, int *a3, int (__fastcall *a4)(char *, int), const char *a5)
{
  int v7; // r0
  int v8; // r11
  void *v9; // r0
  int result; // r0
  const char *pw_prompt; // r5
  signed int v12; // r0
  int v13; // r5
  int v14; // [sp+14h] [bp-4E8h]
  int v15; // [sp+18h] [bp-4E4h]
  int v17; // [sp+24h] [bp-4D8h] BYREF
  int v18; // [sp+28h] [bp-4D4h] BYREF
  unsigned __int8 v19[64]; // [sp+2Ch] [bp-4D0h] BYREF
  _DWORD s[35]; // [sp+6Ch] [bp-490h] BYREF
  char v21[1028]; // [sp+F8h] [bp-404h] BYREF

  v7 = (int)*a1;
  v15 = *a3;
  v17 = 0;
  if ( !v7 )
  {
    return 1;
  }

  if ( a4 )
  {
    v8 = a4(v21, 1024);
  }
  else
  {
    if ( !a5 )
    {
      pw_prompt = (const char *)EVP_get_pw_prompt();
      if ( !pw_prompt )
      {
        pw_prompt = "Enter PEM pass phrase:";
      }

      while ( !EVP_read_pw_string_min(v21, 4, 1024, pw_prompt, 0) )
      {
        v8 = sub_4B2A4(v21);
        if ( v8 > 3 )
        {
          goto LABEL_xEE96;
        }

        sub_4B45C((FILE *)stderr, "phrase is too short, needs to be at least %d chars\n");
      }

      ERR_put_error(9, 100, 109, (int)"pem_lib.c", 110);
      memset(v21, 0, 1024u);
      goto LABEL_xEF8A;
    }

    v12 = sub_4B2A4(a5);
    if ( v12 >= 1024 )
    {
      v8 = 1024;
    }
    else
    {
      v8 = v12;
    }

    sub_4B2D8(v21, a5, v8);
  }

LABEL_xEE96:
  if ( v8 <= 0 )
  {
LABEL_xEF8A:
    ERR_put_error(9, 106, 104, (int)"pem_lib.c", 457);
    return 0;
  }

  v14 = (int)*a1;
  v9 = EVP_md5();
  result = EVP_BytesToKey(v14, v9, a1 + 1, v21, v8, 1, v19, 0);
  if ( !result )
  {
    return result;
  }

  v18 = v15;
  EVP_CIPHER_CTX_init(s);
  if ( !EVP_DecryptInit_ex((char *)s, *a1, nullptr, (int)v19, a1 + 1) || !EVP_DecryptUpdate(s, a2, &v17, a2, v18) )
  {
    EVP_CIPHER_CTX_cleanup(s);
    OPENSSL_cleanse((unsigned __int8 *)v21, 1024u);
    OPENSSL_cleanse(v19, 64u);

LABEL_xEF12:
    ERR_put_error(9, 106, 101, (int)"pem_lib.c", 482);
    return 0;
  }

  v13 = EVP_DecryptFinal_ex(s, &a2[v17], &v18);
  EVP_CIPHER_CTX_cleanup(s);
  OPENSSL_cleanse((unsigned __int8 *)v21, 1024u);
  OPENSSL_cleanse(v19, 64u);
  if ( !v13 )
  {
    goto LABEL_xEF12;
  }

  *a3 = v18 + v17;
  return 1;
}

int __fastcall file_close(void *a1)
{
  int v2; // r3

  if ( *(_DWORD *)a1 == 2 )
  {
    OPENSSL_DIR_end((DIR ***)a1 + 3);
  }
  else
  {
    BIO_free_all(*((_DWORD *)a1 + 3));
  }

  if ( *(_DWORD *)a1 == 2 )
  {
    CRYPTO_free(*((void **)a1 + 5));
  }
  else
  {
    v2 = *((_DWORD *)a1 + 4);
    if ( v2 )
    {
      (*(void (__fastcall **)(int))(v2 + 12))((int)a1 + 20);
      *((_DWORD *)a1 + 5) = 0;
      *((_DWORD *)a1 + 4) = 0;
    }
  }

  CRYPTO_free(a1);
  return 1;
}

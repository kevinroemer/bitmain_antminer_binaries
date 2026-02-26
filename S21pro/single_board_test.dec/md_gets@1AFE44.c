int __fastcall md_gets(int a1, int a2, int a3)
{
  int *data; // r0
  int v7; // [sp+4h] [bp-8h] BYREF

  data = (int *)BIO_get_data(a1);
  if ( *(_DWORD *)(*data + 8) > a3 )
  {
    return 0;
  }

  if ( EVP_DigestFinal_ex(data, a2, &v7) <= 0 )
  {
    return -1;
  }

  return v7;
}

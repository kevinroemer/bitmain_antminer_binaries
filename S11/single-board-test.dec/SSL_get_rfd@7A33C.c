int __fastcall SSL_get_rfd(int a1)
{
  int v1; // r0
  int type; // r0
  int v4; // [sp+4h] [bp-8h] BYREF

  v1 = *(_DWORD *)(a1 + 12);
  v4 = -1;
  type = BIO_find_type(v1, 256);
  if ( type )
  {
    BIO_ctrl(type, 105, 0, &v4);
  }

  return v4;
}

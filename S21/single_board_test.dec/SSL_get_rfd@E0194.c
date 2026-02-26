int __fastcall SSL_get_rfd(int a1)
{
  int rbio; // r0
  int type; // r0
  int v4; // [sp+4h] [bp-8h] BYREF

  v4 = -1;
  rbio = SSL_get_rbio(a1);
  type = BIO_find_type(rbio, 256);
  if ( type )
  {
    BIO_ctrl(type, 105, 0, &v4);
  }

  return v4;
}

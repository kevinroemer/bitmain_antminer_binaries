int __fastcall SSL_get_wfd(int a1)
{
  int wbio; // r0
  int type; // r0
  int v4; // [sp+4h] [bp-8h] BYREF

  v4 = -1;
  wbio = SSL_get_wbio(a1);
  type = BIO_find_type(wbio, 256);
  if ( type )
  {
    BIO_ctrl(type, 105, 0, &v4);
  }

  return v4;
}

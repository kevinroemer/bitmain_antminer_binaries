int __fastcall X509V3_EXT_i2d(unsigned int a1, int a2, signed int *a3)
{
  int nid; // r0

  nid = X509V3_EXT_get_nid(a1);
  if ( nid )
  {
    return do_ext_i2d(nid, a1, a2, a3);
  }

  ERR_put_error(34, 136, 129, (int)"v3_conf.c", 222);
  return 0;
}

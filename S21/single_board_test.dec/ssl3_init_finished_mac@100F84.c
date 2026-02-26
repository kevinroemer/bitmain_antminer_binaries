int __fastcall ssl3_init_finished_mac(_DWORD *a1)
{
  int v2; // r0
  int v3; // r4

  v2 = BIO_s_mem();
  v3 = BIO_new(v2);
  if ( v3 )
  {
    ssl3_free_digest_list((int)a1);
    *(_DWORD *)(a1[31] + 212) = v3;
    BIO_ctrl(v3, 9, 1, 0);
    return 1;
  }
  else
  {
    ossl_statem_fatal(a1, 80, 397, 65, (int)"ssl/s3_enc.c", 326);
    return 0;
  }
}

int __fastcall PKCS7_add_recipient(int a1, int a2)
{
  _DWORD *v4; // r0
  int v5; // r4

  v4 = (_DWORD *)PKCS7_RECIP_INFO_new();
  v5 = (int)v4;
  if ( v4 && PKCS7_RECIP_INFO_set(v4, a2) && PKCS7_add_recipient_info(a1, v5) )
  {
    return v5;
  }

  PKCS7_RECIP_INFO_free(v5);
  return 0;
}

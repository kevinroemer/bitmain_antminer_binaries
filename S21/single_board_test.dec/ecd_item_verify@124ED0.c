int __fastcall ecd_item_verify(int a1, int a2, int a3, _DWORD *a4, int a5, int a6)
{
  int v8; // [sp+8h] [bp-8h] BYREF
  int v9; // [sp+Ch] [bp-4h] BYREF

  X509_ALGOR_get0(&v8, &v9, nullptr, a4);
  if ( (unsigned int)(OBJ_obj2nid(v8) - 1087) <= 1 && v9 == -1 )
  {
    if ( EVP_DigestVerifyInit(a1, 0, 0, 0, a6) )
    {
      return 2;
    }
    else
    {
      return 0;
    }
  }
  else
  {
    ERR_put_error(16, 270, 102, "crypto/ec/ecx_meth.c", 517);
    return 0;
  }
}

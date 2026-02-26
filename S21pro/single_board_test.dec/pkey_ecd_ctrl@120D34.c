int __fastcall pkey_ecd_ctrl(int a1, int a2, int a3, int a4)
{
  if ( a2 == 1 )
  {
    if ( a4 )
    {
      if ( a4 == EVP_md_null() )
      {
        return 1;
      }
      else
      {
        ERR_put_error(16, 271, 138, "crypto/ec/ecx_meth.c", 812);
        return 0;
      }
    }
    else
    {
      return 1;
    }
  }

  else if ( a2 == 7 )
  {
    return 1;
  }
  else
  {
    return -2;
  }
}

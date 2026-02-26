int __fastcall check_padding_md(int a1, int a2)
{
  int v3; // r0

  if ( !a1 )
  {
    return 1;
  }

  v3 = EVP_MD_type(a1);
  if ( a2 == 3 )
  {
    ERR_put_error(4, 140, 141, (int)"crypto/rsa/rsa_pmeth.c", 360);
    return 0;
  }
  else
  {
    if ( a2 != 5 )
    {
      if ( v3 == 117 )
      {
        return 1;
      }

      if ( v3 > 117 )
      {
        if ( v3 >= 676 )
        {
          if ( (unsigned int)(v3 - 1096) <= 3 )
          {
            return 1;
          }
        }

        else if ( v3 >= 672 || v3 == 257 )
        {
          return 1;
        }
      }
      else
      {
        if ( v3 == 64 )
        {
          return 1;
        }

        if ( v3 > 64 )
        {
          if ( v3 == 95 || v3 == 114 )
          {
            return 1;
          }

          goto LABEL_x142;
        }

        if ( (unsigned int)(v3 - 3) <= 1 )
        {
          return 1;
        }
      }

LABEL_x142:
      ERR_put_error(4, 140, 157, (int)"crypto/rsa/rsa_pmeth.c", 390);
      return 0;
    }

    if ( RSA_X931_hash_id(v3) != -1 )
    {
      return 1;
    }

    ERR_put_error(4, 140, 142, (int)"crypto/rsa/rsa_pmeth.c", 366);
    return 0;
  }
}

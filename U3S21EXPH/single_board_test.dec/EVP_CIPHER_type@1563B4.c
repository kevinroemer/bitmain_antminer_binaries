int __fastcall EVP_CIPHER_type(unsigned int *a1)
{
  int v1; // r4
  char **v3; // r0

  v1 = *a1;
  if ( *a1 == 429 )
  {
    return 429;
  }

  if ( (int)*a1 > 429 )
  {
    if ( v1 != 654 )
    {
      if ( v1 > 654 )
      {
        if ( v1 <= 657 )
        {
          if ( v1 >= 656 )
          {
            return 30;
          }

          return 429;
        }

        if ( v1 < 660 )
        {
          return 30;
        }

        goto LABEL_x3FA;
      }

      if ( v1 != 651 )
      {
        if ( v1 > 651 )
        {
          if ( v1 != 652 )
          {
            return 421;
          }

          return 429;
        }

        if ( v1 == 650 )
        {
          return 421;
        }

        goto LABEL_x3FA;
      }
    }

    return 425;
  }

  if ( v1 == 97 )
  {
    return 5;
  }

  if ( v1 <= 97 )
  {
    if ( v1 == 30 )
    {
      return 30;
    }

    if ( v1 > 30 )
    {
      if ( v1 != 37 )
      {
        if ( v1 == 61 )
        {
          return 30;
        }

        goto LABEL_x3FA;
      }

      return 37;
    }

    if ( v1 != 5 )
    {
      goto LABEL_x3FA;
    }

    return 5;
  }

  if ( v1 == 166 )
  {
    return 37;
  }

  if ( v1 <= 166 )
  {
    if ( v1 != 98 )
    {
      goto LABEL_x3FA;
    }

    return 37;
  }

  if ( v1 == 421 )
  {
    return 421;
  }

  if ( v1 == 425 )
  {
    return 425;
  }

LABEL_x3FA:
  v3 = OBJ_nid2obj(*a1);
  if ( v3 )
  {
    if ( !v3[4] )
    {
      v1 = 0;
    }
  }
  else
  {
    v1 = 0;
  }

  ASN1_OBJECT_free(v3);
  return v1;
}

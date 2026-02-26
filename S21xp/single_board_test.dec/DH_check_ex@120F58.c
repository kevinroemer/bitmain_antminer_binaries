int __fastcall DH_check_ex(int a1)
{
  int result; // r0
  int v2; // r0
  int v3; // [sp+Ch] [bp-8h] BYREF

  v3 = 0;
  result = DH_check(a1, &v3);
  if ( result )
  {
    v2 = v3;
    if ( (v3 & 8) != 0 )
    {
      ERR_put_error(5, 121, 120, "crypto/dh/dh_check.c", 81);
      v2 = v3;
      if ( (v3 & 0x10) == 0 )
      {
LABEL_xF74:
        if ( (v2 & 0x20) == 0 )
        {
          goto LABEL_xF78;
        }

        goto LABEL_xFDA;
      }
    }

    else if ( (v3 & 0x10) == 0 )
    {
      goto LABEL_xF74;
    }

    ERR_put_error(5, 121, 119, "crypto/dh/dh_check.c", 83);
    v2 = v3;
    if ( (v3 & 0x20) == 0 )
    {
LABEL_xF78:
      if ( (v2 & 0x40) == 0 )
      {
        goto LABEL_xF7C;
      }

      goto LABEL_xFF2;
    }

LABEL_xFDA:
    ERR_put_error(5, 121, 116, "crypto/dh/dh_check.c", 85);
    v2 = v3;
    if ( (v3 & 0x40) == 0 )
    {
LABEL_xF7C:
      if ( (v2 & 4) == 0 )
      {
        goto LABEL_xF80;
      }

      goto LABEL_x100A;
    }

LABEL_xFF2:
    ERR_put_error(5, 121, 115, "crypto/dh/dh_check.c", 87);
    v2 = v3;
    if ( (v3 & 4) == 0 )
    {
LABEL_xF80:
      if ( (v2 & 1) == 0 )
      {
        goto LABEL_xF84;
      }

      goto LABEL_x1022;
    }

LABEL_x100A:
    ERR_put_error(5, 121, 121, "crypto/dh/dh_check.c", 89);
    v2 = v3;
    if ( (v3 & 1) == 0 )
    {
LABEL_xF84:
      if ( (v2 & 2) == 0 )
      {
        return v2 == 0;
      }

LABEL_xF94:
      ERR_put_error(5, 121, 118, "crypto/dh/dh_check.c", 93);
      v2 = v3;
      return v2 == 0;
    }

LABEL_x1022:
    ERR_put_error(5, 121, 117, "crypto/dh/dh_check.c", 91);
    v2 = v3;
    if ( (v3 & 2) == 0 )
    {
      return v2 == 0;
    }

    goto LABEL_xF94;
  }

  return result;
}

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
LABEL_x14C:
        if ( (v2 & 0x20) == 0 )
        {
          goto LABEL_x150;
        }

        goto LABEL_x1B2;
      }
    }

    else if ( (v3 & 0x10) == 0 )
    {
      goto LABEL_x14C;
    }

    ERR_put_error(5, 121, 119, "crypto/dh/dh_check.c", 83);
    v2 = v3;
    if ( (v3 & 0x20) == 0 )
    {
LABEL_x150:
      if ( (v2 & 0x40) == 0 )
      {
        goto LABEL_x154;
      }

      goto LABEL_x1CA;
    }

LABEL_x1B2:
    ERR_put_error(5, 121, 116, "crypto/dh/dh_check.c", 85);
    v2 = v3;
    if ( (v3 & 0x40) == 0 )
    {
LABEL_x154:
      if ( (v2 & 4) == 0 )
      {
        goto LABEL_x158;
      }

      goto LABEL_x1E2;
    }

LABEL_x1CA:
    ERR_put_error(5, 121, 115, "crypto/dh/dh_check.c", 87);
    v2 = v3;
    if ( (v3 & 4) == 0 )
    {
LABEL_x158:
      if ( (v2 & 1) == 0 )
      {
        goto LABEL_x15C;
      }

      goto LABEL_x1FA;
    }

LABEL_x1E2:
    ERR_put_error(5, 121, 121, "crypto/dh/dh_check.c", 89);
    v2 = v3;
    if ( (v3 & 1) == 0 )
    {
LABEL_x15C:
      if ( (v2 & 2) == 0 )
      {
        return v2 == 0;
      }

LABEL_x16C:
      ERR_put_error(5, 121, 118, "crypto/dh/dh_check.c", 93);
      v2 = v3;
      return v2 == 0;
    }

LABEL_x1FA:
    ERR_put_error(5, 121, 117, "crypto/dh/dh_check.c", 91);
    v2 = v3;
    if ( (v3 & 2) == 0 )
    {
      return v2 == 0;
    }

    goto LABEL_x16C;
  }

  return result;
}

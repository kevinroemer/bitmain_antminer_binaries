int __fastcall parse_value(_DWORD *a1, char a2, int a3)
{
  int v3; // r3
  __int64 v5; // d0
  double v9; // [sp+10h] [bp+10h] BYREF
  int v10; // [sp+1Ch] [bp+1Ch]

  v3 = a1[13];
  if ( v3 == 257 )
  {
    if ( (a2 & 8) != 0 )
    {
      if ( jsonp_strtod(a1 + 10, &v9) )
      {
        error_set(a3, a1, "real number overflow");
        return 0;
      }

      v10 = json_real();
    }
    else
    {
      v10 = json_integer(a1[14], a1[15]);
    }

    goto LABEL_x490;
  }

  if ( v3 > 257 )
  {
    if ( v3 == 259 )
    {
      v10 = json_true();
    }

    else if ( v3 < 259 )
    {
      v5 = *((_QWORD *)a1 + 7);
      v10 = json_real();
    }

    else if ( v3 == 260 )
    {
      v10 = json_false();
    }
    else
    {
      if ( v3 != 261 )
      {
        goto LABEL_x47C;
      }

      v10 = json_null();
    }

    goto LABEL_x490;
  }

  if ( v3 == 91 )
  {
    v10 = parse_array(a1, a2, a3);

LABEL_x490:
    if ( v10 )
    {
      return v10;
    }
    else
    {
      return 0;
    }
  }

  if ( v3 > 91 )
  {
    if ( v3 == 123 )
    {
      v10 = parse_object(a1, a2, a3);
    }
    else
    {
      if ( v3 != 256 )
      {
        goto LABEL_x47C;
      }

      v10 = json_string_nocheck(a1[14]);
    }

    goto LABEL_x490;
  }

  if ( v3 != -1 )
  {
LABEL_x47C:
    error_set(a3, a1, "unexpected token");
    return 0;
  }

  error_set(a3, a1, "invalid token");
  return 0;
}

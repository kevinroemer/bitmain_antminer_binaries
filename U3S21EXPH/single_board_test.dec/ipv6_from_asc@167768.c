int __fastcall ipv6_from_asc(_DWORD *a1, char *s)
{
  int v2; // r4
  signed int v4; // r6
  int v5; // r8
  int v7; // r1
  int v8; // r2
  int v9; // r3
  _DWORD v10[4]; // [sp+Ch] [bp-1Ch] BYREF
  int v11; // [sp+1Ch] [bp-Ch]
  signed int v12; // [sp+20h] [bp-8h]
  int v13; // [sp+24h] [bp-4h]

  v2 = 0;
  v11 = 0;
  v13 = 0;
  v12 = -1;
  if ( !CONF_parse_list(s, 58, 0, (int)ipv6_cb, (int)v10) )
  {
    return 0;
  }

  v4 = v12;
  if ( v12 == -1 )
  {
    if ( v11 != 16 )
    {
      return v2;
    }

    goto LABEL_x77FE;
  }

  v5 = v11;
  if ( v11 != 16 && v13 <= 3 )
  {
    if ( v13 == 3 )
    {
      if ( v11 > 0 )
      {
        return v2;
      }

      goto LABEL_x77B4;
    }

    if ( v13 == 2 )
    {
      if ( !v12 )
      {
LABEL_x77B8:
        sub_4B2D8(a1, v10, v12);
        memset((char *)a1 + v4, 0, 16 - v5);
        v2 = 1;
        if ( v4 != v5 )
        {
          sub_4B2D8((char *)a1 + v4 + 16 - v5, (char *)v10 + v4, v5 - v4);
        }

        return v2;
      }

      if ( v12 != v11 )
      {
        return v2;
      }

      goto LABEL_x77B4;
    }

    if ( !v12 )
    {
      return 0;
    }

    if ( v12 != v11 )
    {
LABEL_x77B4:
      if ( v12 >= 0 )
      {
        goto LABEL_x77B8;
      }

LABEL_x77FE:
      v7 = v10[1];
      v8 = v10[2];
      v9 = v10[3];
      v2 = 1;
      *a1 = v10[0];
      a1[1] = v7;
      a1[2] = v8;
      a1[3] = v9;
    }
  }

  return v2;
}

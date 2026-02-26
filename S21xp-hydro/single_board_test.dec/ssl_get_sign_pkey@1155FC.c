int __fastcall ssl_get_sign_pkey(int a1, int a2, _DWORD *a3)
{
  int v3; // r1
  _DWORD *v4; // r3
  int v5; // r1

  v3 = *(_DWORD *)(a2 + 16);
  v4 = *(_DWORD **)(a1 + 152);
  if ( (v3 & 2) == 0 || !v4[30] )
  {
    if ( (v3 & 1) != 0 )
    {
      v5 = v4[23];
      if ( v5 )
      {
        v5 = 1;
        goto LABEL_x610;
      }

      if ( v4[16] )
      {
        goto LABEL_x610;
      }
    }

    else if ( (v3 & 0x40) != 0 && v4[51] )
    {
      v5 = 5;
      goto LABEL_x610;
    }

    ERR_put_error(20, 183, 68, "ssl_lib.c", 2578);
    return 0;
  }

  v5 = 2;

LABEL_x610:
  if ( a3 )
  {
    *a3 = v4[7 * v5 + 17];
  }

  return v4[7 * v5 + 16];
}

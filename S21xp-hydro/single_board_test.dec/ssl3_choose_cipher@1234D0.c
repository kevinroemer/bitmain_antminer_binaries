int __fastcall ssl3_choose_cipher(int *a1, int a2, int a3)
{
  _DWORD *v4; // r6
  int v5; // r11
  int v6; // r8
  int v7; // r5
  int v8; // r9
  _BOOL4 v9; // r3
  int *v10; // r4
  int v11; // r3
  int v12; // r12
  int v13; // r2
  int v14; // lr
  int v15; // r1
  int v16; // r10
  int v17; // r1

  v4 = (_DWORD *)a1[38];
  if ( (a1[64] & 0x400000) != 0 || (v4[14] & 0x30000) != 0 )
  {
    v5 = a2;
    v6 = a3;
  }
  else
  {
    v5 = a3;
    v6 = a2;
  }

  v7 = 0;
  tls1_set_cert_validity(a1);
  v8 = 0;
  while ( v7 < sk_num(v6) )
  {
    v10 = (int *)sk_value(v6, v7);
    if ( (v10[7] & 4) != 0 && (*(_DWORD *)(*(_DWORD *)(a1[2] + 100) + 56) & 0x10) == 0 )
    {
      goto LABEL_x510;
    }

    ssl_set_cert_masks((int)v4, (int)v10);
    v11 = v4[2];
    v12 = v4[3];
    v13 = v4[4];
    v14 = v4[5];
    if ( (a1[116] & 0x400) != 0 )
    {
      v11 |= 1024u;
    }

    v15 = v10[3];
    if ( (a1[116] & 0x400) != 0 )
    {
      v12 |= 1024u;
      v13 |= 1024u;
    }

    v16 = v10[4];
    if ( (a1[116] & 0x400) != 0 )
    {
      v14 |= 1024u;
    }

    if ( (v15 & 0x100) != 0 && !a1[56] )
    {
      goto LABEL_x510;
    }

    if ( (v10[8] & 2) != 0 )
    {
      if ( (v13 & v15) == 0 )
      {
        goto LABEL_x510;
      }

      v9 = (v14 & v16) != 0;
      if ( (v15 & 0x80) == 0 )
      {
        goto LABEL_x590;
      }
    }
    else
    {
      if ( (v11 & v15) == 0 )
      {
        goto LABEL_x510;
      }

      v9 = (v12 & v16) != 0;
      if ( (v15 & 0x80) == 0 )
      {
LABEL_x590:
        if ( v9 )
        {
          v17 = sk_find(v5, v10);
          if ( v17 >= 0 )
          {
            return sk_value(v5, v17);
          }
        }

        goto LABEL_x510;
      }
    }

    if ( v9 )
    {
      if ( tls1_check_ec_tmp_key(a1, v10[2]) )
      {
        v17 = sk_find(v5, v10);
        if ( v17 >= 0 )
        {
          if ( (v16 & 0x40) == 0 || !*(_BYTE *)(a1[22] + 1056) )
          {
            return sk_value(v5, v17);
          }

          if ( !v8 )
          {
            v8 = sk_value(v5, v17);
          }
        }
      }
    }

LABEL_x510:
    ++v7;
  }

  return v8;
}

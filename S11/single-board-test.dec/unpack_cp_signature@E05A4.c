_DWORD *__fastcall unpack_cp_signature(unsigned __int8 *a1, unsigned int a2)
{
  _DWORD *v4; // r6
  int v5; // r4
  unsigned __int8 *v6; // r3
  int v7; // r1
  int v8; // r5
  unsigned __int8 *v9; // r0
  _DWORD *v10; // r5
  unsigned __int8 *v11; // r0
  unsigned __int8 *v12; // r3
  int v13; // r1
  _DWORD *v14; // r4

  v4 = DSA_SIG_new();
  if ( !v4 )
  {
    ERR_GOST_error(137, 118, "gost_sign.c", 326);
    return v4;
  }

  v5 = a2 >> 1;
  if ( *a1 )
  {
    v7 = v5;
    v9 = a1;
    if ( v5 )
    {
LABEL_x5D4:
      v10 = (_DWORD *)BN_bin2bn(v9, v7, 0);
      goto LABEL_x5EA;
    }
  }

  else if ( v5 )
  {
    v6 = a1 + 1;
    v7 = v5;
    while ( 1 )
    {
      v8 = *v6;
      v9 = v6;
      --v7;
      ++v6;
      if ( v8 )
      {
        break;
      }

      if ( !v7 )
      {
        goto LABEL_x5DE;
      }
    }

    if ( v7 )
    {
      goto LABEL_x5D4;
    }
  }

LABEL_x5DE:
  v10 = BN_new();
  BN_set_word((int)v10, 0);

LABEL_x5EA:
  v4[1] = v10;
  v11 = &a1[v5];
  if ( !a1[v5] )
  {
    if ( !v5 )
    {
LABEL_x614:
      v14 = BN_new();
      BN_set_word((int)v14, 0);
      goto LABEL_x620;
    }

    v12 = v11 + 1;
    while ( 1 )
    {
      v13 = *v12;
      v11 = v12;
      --v5;
      ++v12;
      if ( v13 )
      {
        break;
      }

      if ( !v5 )
      {
        goto LABEL_x614;
      }
    }
  }

  if ( !v5 )
  {
    goto LABEL_x614;
  }

  v14 = (_DWORD *)BN_bin2bn(v11, v5, 0);

LABEL_x620:
  *v4 = v14;
  return v4;
}

_DWORD *__fastcall BN_CTX_get(int *a1)
{
  _DWORD *v2; // r5
  int v3; // r3
  int v4; // r2
  int v5; // r5
  _BYTE *v7; // r0
  int v8; // r3
  int v9; // r2
  int v10; // r3

  v2 = (_DWORD *)a1[9];
  if ( v2 )
  {
    return nullptr;
  }

  if ( !a1[10] )
  {
    v3 = a1[3];
    if ( v3 == a1[4] )
    {
      v7 = CRYPTO_malloc(328, (int)"bn_ctx.c", 407);
      v2 = v7;
      if ( v7 )
      {
        BN_init(v7);
        BN_init(v2 + 5);
        BN_init(v2 + 10);
        BN_init(v2 + 15);
        BN_init(v2 + 20);
        BN_init(v2 + 25);
        BN_init(v2 + 30);
        BN_init(v2 + 35);
        BN_init(v2 + 40);
        BN_init(v2 + 45);
        BN_init(v2 + 50);
        BN_init(v2 + 55);
        BN_init(v2 + 60);
        BN_init(v2 + 65);
        BN_init(v2 + 70);
        BN_init(v2 + 75);
        v8 = a1[2];
        v9 = *a1;
        v2[81] = 0;
        v2[80] = v8;
        if ( v9 )
        {
          *(_DWORD *)(v8 + 324) = v2;
          a1[2] = (int)v2;
          a1[1] = (int)v2;
        }
        else
        {
          a1[2] = (int)v2;
          a1[1] = (int)v2;
          *a1 = (int)v2;
        }

        v10 = a1[3] + 1;
        a1[4] += 16;
        a1[3] = v10;
        goto LABEL_xDF3E;
      }
    }
    else
    {
      if ( v3 )
      {
        v4 = a1[1];
        v5 = a1[3] & 0xF;
        if ( (v3 & 0xF) == 0 )
        {
          v4 = *(_DWORD *)(v4 + 324);
          a1[1] = v4;
        }
      }
      else
      {
        v4 = *a1;
        v5 = 0;
        a1[1] = *a1;
      }

      a1[3] = v3 + 1;
      v2 = (_DWORD *)(v4 + 20 * v5);
      if ( v2 )
      {
LABEL_xDF3E:
        BN_set_word((int)v2, 0);
        ++a1[8];
        return v2;
      }
    }

    a1[10] = 1;
    ERR_put_error(3, 116, 109, "bn_ctx.c", 297);
    return nullptr;
  }

  return v2;
}

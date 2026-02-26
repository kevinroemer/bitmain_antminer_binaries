int __fastcall tls1_set_sigalgs(_DWORD *a1, int a2, unsigned int a3, int a4)
{
  unsigned int v4; // r6
  int v10; // r0
  void *v11; // r10
  int v12; // r4
  int v13; // r5
  int v14; // r3
  int *v15; // r3
  int v16; // r2
  int v17; // r0
  int *v18; // r3
  int v19; // r3
  bool v20; // zf
  void *v21; // r0
  void *v22; // r0

  v4 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    return 0;
  }

  v10 = CRYPTO_malloc(a3, "t1_lib.c", 4052);
  v11 = (void *)v10;
  if ( !v10 )
  {
    return 0;
  }

  if ( a3 )
  {
    v12 = a2 + 8;
    v13 = v10 + 2;
    do
    {
      v14 = *(_DWORD *)(v12 - 8);
      if ( v14 == tls12_md )
      {
        v17 = dword_24D2E4;
      }

      else if ( v14 == dword_24D2E8 )
      {
        v17 = dword_24D2EC;
      }

      else if ( v14 == dword_24D2F0 )
      {
        v17 = dword_24D2F4;
      }

      else if ( v14 == dword_24D2F8 )
      {
        v17 = dword_24D2FC;
      }
      else
      {
        if ( v14 == dword_24D300 )
        {
          v15 = &dword_24D300;
        }
        else
        {
          if ( v14 != dword_24D308 )
          {
            v16 = *(_DWORD *)(v12 - 4);
            v17 = -1;
            if ( v16 == tls12_sig )
            {
              goto LABEL_x8C4;
            }

            goto LABEL_x89E;
          }

          v15 = &dword_24D308;
        }

        v17 = v15[1];
      }

      v16 = *(_DWORD *)(v12 - 4);
      if ( v16 == tls12_sig )
      {
LABEL_x8C4:
        v18 = &tls12_sig;
        goto LABEL_x8C6;
      }

LABEL_x89E:
      if ( v16 == dword_24D318 )
      {
        v18 = &dword_24D318;
      }
      else
      {
        if ( v16 != dword_24D320 )
        {
          goto LABEL_x8AA;
        }

        v18 = &dword_24D320;
      }

LABEL_x8C6:
      v19 = v18[1];
      v20 = v19 == -1;
      if ( v19 != -1 )
      {
        v20 = v17 == -1;
      }

      if ( v20 )
      {
LABEL_x8AA:
        CRYPTO_free(v11);
        return 0;
      }

      v4 += 2;
      *(_BYTE *)(v13 - 2) = v17;
      *(_BYTE *)(v13 - 1) = v19;
      v12 += 8;
      v13 += 2;
    }
    while ( a3 > v4 );
  }

  if ( a4 )
  {
    v21 = (void *)a1[77];
    if ( v21 )
    {
      CRYPTO_free(v21);
    }

    a1[77] = v11;
    a1[78] = a3;
    return 1;
  }
  else
  {
    v22 = (void *)a1[75];
    if ( v22 )
    {
      CRYPTO_free(v22);
    }

    a1[75] = v11;
    a1[76] = a3;
    return 1;
  }
}

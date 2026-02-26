int __fastcall generate_key(_DWORD *a1)
{
  void **v2; // r6
  _DWORD *v3; // r4
  int v4; // r9
  void **v5; // r7
  int v6; // r8
  int v7; // r1
  int v8; // r2
  int v9; // r8
  int v11; // r1
  _DWORD *v12; // r3
  _DWORD *v13; // r1
  unsigned int v14; // lr
  int v15; // r0
  int v16; // r2
  _DWORD v17[4]; // [sp+14h] [bp-18h] BYREF
  int v18; // [sp+24h] [bp-8h]

  v2 = (void **)BN_CTX_new();
  if ( !v2 )
  {
    goto LABEL_xA850;
  }

  v3 = (_DWORD *)a1[6];
  if ( !v3 )
  {
    v3 = BN_new();
    if ( v3 )
    {
      v4 = 1;
      goto LABEL_xA72C;
    }

LABEL_xA850:
    v3 = nullptr;
    v5 = nullptr;
    goto LABEL_xA76A;
  }

  v4 = 0;

LABEL_xA72C:
  v5 = (void **)a1[5];
  if ( !v5 )
  {
    v5 = (void **)BN_new();
    if ( !v5 )
    {
      goto LABEL_xA76A;
    }
  }

  v6 = a1[7] & 1;
  if ( v6 )
  {
    v6 = BN_MONT_CTX_set_locked(a1 + 8, 26, a1[2], v2);
    if ( !v6 )
    {
      goto LABEL_xA76A;
    }

    if ( !v4 )
    {
      goto LABEL_xA7B8;
    }
  }

  else if ( !v4 )
  {
LABEL_xA7B8:
    if ( (a1[7] & 2) != 0 )
    {
      v12 = v3;
    }
    else
    {
      BN_init(v17);
      v12 = v17;
      v13 = (_DWORD *)*v3;
      v14 = v18 & 1 | v3[4] & 0xFFFFFFFE;
      v17[1] = v3[1];
      v15 = v3[3];
      v18 = v14 | 6;
      v16 = v3[2];
      v17[0] = v13;
      v17[3] = v15;
      v17[2] = v16;
    }

    if ( (*(int (__fastcall **)(_DWORD *, void **, _DWORD, _DWORD *, _DWORD, void **, int))(a1[17] + 12))(
           a1,
           v5,
           a1[3],
           v12,
           a1[2],
           v2,
           v6) )
    {
      a1[5] = v5;
      v9 = 1;
      a1[6] = v3;
      goto LABEL_xA788;
    }

    goto LABEL_xA76A;
  }

  v7 = a1[9];
  if ( v7 )
  {
    while ( BN_rand_range(v3, v7) )
    {
      v8 = v3[1];
      if ( v8 && (v8 != 1 || *(_DWORD *)*v3 != 1 || v3[3]) )
      {
        goto LABEL_xA7B8;
      }

      v7 = a1[9];
    }

    goto LABEL_xA76A;
  }

  v11 = a1[4];
  if ( !v11 )
  {
    v11 = BN_num_bits((_DWORD *)a1[2]) - 1;
  }

  if ( BN_rand(v3, v11, 0, 0) )
  {
    goto LABEL_xA7B8;
  }

LABEL_xA76A:
  ERR_put_error(5, 103, 3, "dh_key.c", 198);
  v9 = (int)v5;
  if ( v5 )
  {
    v9 = 0;
    if ( !a1[5] )
    {
      BN_free(v5);
    }
  }

LABEL_xA788:
  if ( v3 )
  {
    if ( !a1[6] )
    {
      BN_free((void **)v3);
    }
  }

  BN_CTX_free(v2);
  return v9;
}

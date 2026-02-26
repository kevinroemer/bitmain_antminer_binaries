_DWORD *__fastcall DSA_dup_DH(_DWORD *a1)
{
  _DWORD *v2; // r6
  int v3; // r0
  int v4; // r4
  int v5; // r8
  int v6; // r7
  _DWORD *v7; // r0
  bool v8; // zf
  int v9; // r10
  int v10; // r0
  int v11; // r9
  int v12; // r0

  if ( !a1 || (v2 = DH_new()) == nullptr )
  {
    v4 = 0;
    v11 = 0;
    v6 = 0;
    v9 = 0;
    v5 = 0;
    v2 = nullptr;
    goto LABEL_x4866;
  }

  v3 = a1[2];
  v4 = a1[4];
  if ( v3 )
  {
    if ( v4 )
    {
      v4 = a1[3];
      if ( v4 )
      {
        v5 = BN_dup(v3);
        v6 = BN_dup(a1[4]);
        v7 = (_DWORD *)BN_dup(a1[3]);
        v8 = v6 == 0;
        if ( v6 )
        {
          v8 = v5 == 0;
        }

        v9 = (int)v7;
        if ( v8 )
        {
          v4 = 0;
          v11 = 0;
          goto LABEL_x4866;
        }

        if ( !v7 )
        {
          v4 = 0;
          v11 = 0;
          goto LABEL_x4866;
        }

        if ( !DH_set0_pqg(v2, v5, v7, v6) )
        {
          v4 = 0;
          v11 = 0;
          goto LABEL_x4866;
        }

        goto LABEL_x4826;
      }
    }

LABEL_x489A:
    v11 = v4;
    v6 = v4;
    v9 = v4;
    v5 = v4;
    goto LABEL_x4866;
  }

  if ( v4 )
  {
LABEL_x485C:
    v4 = 0;
    v11 = 0;
    v6 = 0;
    v9 = 0;
    v5 = 0;
    goto LABEL_x4866;
  }

  if ( a1[3] )
  {
    goto LABEL_x489A;
  }

LABEL_x4826:
  v10 = a1[5];
  if ( !v10 )
  {
    if ( !a1[6] )
    {
      return v2;
    }

    goto LABEL_x485C;
  }

  v11 = BN_dup(v10);
  if ( v11 )
  {
    v12 = a1[6];
    if ( v12 )
    {
      v4 = BN_dup(v12);
      if ( !v4 )
      {
        v6 = 0;
        v9 = 0;
        v5 = 0;
        goto LABEL_x4866;
      }
    }
    else
    {
      v4 = 0;
    }

    if ( DH_set0_key((int)v2, v11, v4) )
    {
      return v2;
    }

    v6 = 0;
    v9 = 0;
    v5 = 0;
  }
  else
  {
    v4 = 0;
    v6 = 0;
    v9 = 0;
    v5 = 0;
  }

LABEL_x4866:
  BN_free(v5);
  BN_free(v6);
  BN_free(v9);
  BN_free(v11);
  BN_free(v4);
  DH_free((int)v2);
  return nullptr;
}

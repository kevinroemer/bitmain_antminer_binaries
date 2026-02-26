void __fastcall pkey_rsa_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int v4; // r4
  int v5; // r3
  int v6; // r0
  int v7; // r3
  int v8; // r2
  void *v9; // r0
  bool v10; // cc
  int v11; // r1
  int v12; // r2
  int v13; // r0
  int v14; // r0
  int v15; // r0
  int v16; // r0
  void *v17; // r0
  _DWORD *v18; // [sp+8h] [bp-Ch]
  _DWORD *v19; // [sp+8h] [bp-Ch]
  _DWORD *v20; // [sp+8h] [bp-Ch]
  int v21; // [sp+Ch] [bp-8h]
  int v22; // [sp+Ch] [bp-8h]

  v4 = *(_DWORD *)(a1 + 20);
  if ( a2 == 4098 )
  {
    goto LABEL_xE0A2;
  }

  if ( a2 <= 4098 )
  {
    if ( a2 == 7 )
    {
      return;
    }

    if ( a2 > 7 )
    {
      if ( a2 == 13 )
      {
        goto LABEL_xE09A;
      }

      if ( a2 != 4097 )
      {
        return;
      }

      if ( (unsigned int)(a3 - 1) > 5 )
      {
        goto LABEL_xE14C;
      }

      v7 = *(_DWORD *)(v4 + 20);
      if ( !v7 )
      {
        goto LABEL_xE000;
      }

      if ( a3 != 3 )
      {
        if ( a3 != 5 )
        {
LABEL_xE000:
          if ( a3 == 6 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x18) != 0 )
            {
LABEL_xE014:
              if ( !v7 )
              {
                v22 = a3;
                v17 = EVP_sha1();
                a3 = v22;
                *(_DWORD *)(v4 + 20) = v17;
              }

              goto LABEL_xE01A;
            }

LABEL_xE14C:
            ERR_put_error(4, 143, 144, (int)"rsa_pmeth.c", 517);
            return;
          }

          if ( a3 == 4 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x300) != 0 )
            {
              goto LABEL_xE014;
            }

            goto LABEL_xE14C;
          }

LABEL_xE01A:
          *(_DWORD *)(v4 + 16) = a3;
          return;
        }

        v15 = EVP_MD_type(*(_DWORD *)(v4 + 20));
        v16 = RSA_X931_hash_id(v15);
        a3 = 5;
        if ( v16 != -1 )
        {
          goto LABEL_xE01A;
        }

LABEL_xE1A6:
        ERR_put_error(4, 140, 142, (int)"rsa_pmeth.c", 482);
        return;
      }

LABEL_xE1BC:
      ERR_put_error(4, 140, 141, (int)"rsa_pmeth.c", 476);
      return;
    }

    if ( a2 == 2 )
    {
      ERR_put_error(4, 143, 148, (int)"rsa_pmeth.c", 629);
      return;
    }

    if ( a2 != 1 )
    {
      return;
    }

    v8 = *(_DWORD *)(v4 + 16);
    if ( a4 )
    {
      if ( v8 == 3 )
      {
        goto LABEL_xE1BC;
      }

      if ( v8 == 5 )
      {
        v20 = a4;
        v13 = EVP_MD_type((int)a4);
        v14 = RSA_X931_hash_id(v13);
        a4 = v20;
        if ( v14 == -1 )
        {
          goto LABEL_xE1A6;
        }
      }
    }

    *(_DWORD *)(v4 + 20) = a4;
    return;
  }

  if ( a2 == 4103 )
  {
LABEL_xE0A2:
    if ( *(_DWORD *)(v4 + 16) == 6 )
    {
      if ( a2 == 4103 )
      {
        *a4 = *(_DWORD *)(v4 + 28);
      }

      else if ( a3 >= -2 )
      {
        *(_DWORD *)(v4 + 28) = a3;
      }
    }
    else
    {
      ERR_put_error(4, 143, 146, (int)"rsa_pmeth.c", 527);
    }

    return;
  }

  if ( a2 <= 4103 )
  {
    if ( a2 == 4100 )
    {
      if ( a4 )
      {
        v18 = a4;
        BN_free(*(void ***)(v4 + 4));
        *(_DWORD *)(v4 + 4) = v18;
      }
    }
    else
    {
      if ( a2 >= 4100 )
      {
        if ( a2 != 4101 )
        {
          *a4 = *(_DWORD *)(v4 + 16);
          return;
        }

        goto LABEL_xE164;
      }

      if ( a3 <= 255 )
      {
        ERR_put_error(4, 143, 145, (int)"rsa_pmeth.c", 541);
      }
      else
      {
        *(_DWORD *)v4 = a3;
      }
    }
  }
  else
  {
    if ( a2 != 4106 )
    {
      if ( a2 > 4106 )
      {
        if ( a2 != 4107 )
        {
          if ( a2 != 4108 )
          {
            return;
          }

          if ( *(_DWORD *)(v4 + 16) == 4 )
          {
            v6 = *(_DWORD *)(v4 + 40);
            *a4 = *(_DWORD *)(v4 + 36);
            return;
          }

          v5 = 610;
          goto LABEL_xE0C0;
        }

        goto LABEL_xE080;
      }

      if ( a2 != 4104 )
      {
LABEL_xE080:
        if ( *(_DWORD *)(v4 + 16) != 4 )
        {
          v5 = 557;

LABEL_xE0C0:
          ERR_put_error(4, 143, 141, (int)"rsa_pmeth.c", v5);
          return;
        }

        if ( a2 != 4107 )
        {
          *(_DWORD *)(v4 + 20) = a4;
          return;
        }

LABEL_xE09A:
        *a4 = *(_DWORD *)(v4 + 20);
        return;
      }

LABEL_xE164:
      if ( (*(_DWORD *)(v4 + 16) & 0xFFFFFFFD) != 4 )
      {
        ERR_put_error(4, 143, 156, (int)"rsa_pmeth.c", 580);
        return;
      }

      if ( a2 != 4104 )
      {
        *(_DWORD *)(v4 + 24) = a4;
        return;
      }

      v12 = *(_DWORD *)(v4 + 24);
      if ( v12 )
      {
        *a4 = v12;
        return;
      }

      goto LABEL_xE09A;
    }

    if ( *(_DWORD *)(v4 + 16) != 4 )
    {
      v5 = 594;
      goto LABEL_xE0C0;
    }

    v9 = *(void **)(v4 + 36);
    if ( v9 )
    {
      v21 = a3;
      v19 = a4;
      CRYPTO_free(v9);
      a4 = v19;
      a3 = v21;
    }

    v10 = (int)a4 <= 0;
    if ( a4 )
    {
      v10 = a3 <= 0;
    }

    if ( v10 )
    {
      v11 = 0;
    }
    else
    {
      v11 = 1;
      *(_DWORD *)(v4 + 36) = a4;
      *(_DWORD *)(v4 + 40) = a3;
    }

    if ( v10 )
    {
      *(_DWORD *)(v4 + 36) = v11;
      *(_DWORD *)(v4 + 40) = v11;
    }
  }
}

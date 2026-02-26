void __fastcall pkey_rsa_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int v7; // r5
  int v8; // r3
  bool v9; // cc
  int v10; // r4
  int v11; // r4
  int v12; // r0
  int v13; // r4
  int v14; // r3
  int v15; // r2

  v7 = *(_DWORD *)(a1 + 20);
  if ( a2 == 4098 )
  {
    goto LABEL_x25BE;
  }

  if ( a2 <= 4098 )
  {
    if ( a2 == 7 )
    {
      return;
    }

    if ( a2 <= 7 )
    {
      if ( a2 > 4 )
      {
        return;
      }

      if ( a2 < 3 )
      {
        if ( a2 == 1 )
        {
          if ( check_padding_md((int)a4, *(_DWORD *)(v7 + 20)) )
          {
            if ( *(_DWORD *)(v7 + 36) == -1 )
            {
              *(_DWORD *)(v7 + 24) = a4;
            }
            else
            {
              v11 = EVP_MD_type(*(_DWORD *)(v7 + 24));
              if ( v11 != EVP_MD_type((int)a4) )
              {
                ERR_put_error(4, 143, 145, (int)"crypto/rsa/rsa_pmeth.c", 506);
              }
            }
          }

          return;
        }

        if ( a2 != 2 )
        {
          return;
        }

LABEL_x2542:
        ERR_put_error(4, 143, 148, (int)"crypto/rsa/rsa_pmeth.c", 580);
        return;
      }
    }
    else
    {
      if ( a2 == 11 )
      {
        return;
      }

      if ( a2 > 11 )
      {
        if ( a2 == 13 )
        {
          goto LABEL_x2632;
        }

        if ( a2 != 4097 )
        {
          return;
        }

        if ( (unsigned int)(a3 - 1) <= 5 )
        {
          if ( !check_padding_md(*(_DWORD *)(v7 + 24), a3) )
          {
            return;
          }

          if ( a3 == 6 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x18) != 0 )
            {
              goto LABEL_x2520;
            }
          }

          else if ( **(_DWORD **)a1 != 912 )
          {
            if ( a3 != 4 )
            {
LABEL_x2528:
              *(_DWORD *)(v7 + 20) = a3;
              return;
            }

            if ( (*(_DWORD *)(a1 + 16) & 0x300) != 0 )
            {
LABEL_x2520:
              if ( !*(_DWORD *)(v7 + 24) )
              {
                *(_DWORD *)(v7 + 24) = EVP_sha1();
              }

              goto LABEL_x2528;
            }
          }
        }

        ERR_put_error(4, 143, 144, (int)"crypto/rsa/rsa_pmeth.c", 428);
        return;
      }

      if ( a2 < 9 )
      {
        return;
      }
    }

    if ( **(_DWORD **)a1 != 912 )
    {
      return;
    }

    goto LABEL_x2542;
  }

  if ( a2 == 4104 )
  {
    goto LABEL_x26C4;
  }

  if ( a2 <= 4104 )
  {
    if ( a2 != 4101 )
    {
      if ( a2 <= 4101 )
      {
        if ( a2 == 4099 )
        {
          if ( a3 < 512 )
          {
            ERR_put_error(4, 143, 120, (int)"crypto/rsa/rsa_pmeth.c", 465);
          }
          else
          {
            *(_DWORD *)v7 = a3;
          }
        }

        else if ( a4 && BN_is_odd((int)a4) && !BN_is_one((int)a4) )
        {
          BN_free(*(_DWORD *)(v7 + 4));
          *(_DWORD *)(v7 + 4) = a4;
        }
        else
        {
          ERR_put_error(4, 143, 101, (int)"crypto/rsa/rsa_pmeth.c", 473);
        }

        return;
      }

      if ( a2 == 4102 )
      {
        *a4 = *(_DWORD *)(v7 + 20);
        return;
      }

LABEL_x25BE:
      if ( *(_DWORD *)(v7 + 20) != 6 )
      {
        ERR_put_error(4, 143, 146, (int)"crypto/rsa/rsa_pmeth.c", 438);
        return;
      }

      if ( a2 == 4103 )
      {
        *a4 = *(_DWORD *)(v7 + 32);
        return;
      }

      if ( a3 < -3 )
      {
        return;
      }

      v10 = *(_DWORD *)(v7 + 36);
      if ( v10 != -1 )
      {
        if ( a3 == -2 )
        {
          if ( *(_DWORD *)(a1 + 16) == 16 )
          {
            ERR_put_error(4, 143, 146, (int)"crypto/rsa/rsa_pmeth.c", 449);
            return;
          }
        }

        else if ( a3 == -1 )
        {
          if ( v10 > EVP_MD_size(*(_DWORD *)(v7 + 24)) )
          {
LABEL_x25F4:
            ERR_put_error(4, 143, 164, (int)"crypto/rsa/rsa_pmeth.c", 455);
            return;
          }
        }

        else if ( a3 >= 0 && a3 < v10 )
        {
          goto LABEL_x25F4;
        }
      }

      *(_DWORD *)(v7 + 32) = a3;
      return;
    }

LABEL_x26C4:
    if ( (*(_DWORD *)(v7 + 20) & 0xFFFFFFFD) != 4 )
    {
      ERR_put_error(4, 143, 156, (int)"crypto/rsa/rsa_pmeth.c", 520);
      return;
    }

    if ( a2 != 4104 )
    {
      if ( *(_DWORD *)(v7 + 36) == -1 )
      {
        *(_DWORD *)(v7 + 28) = a4;
      }
      else
      {
        v13 = EVP_MD_type(*(_DWORD *)(v7 + 28));
        if ( v13 != EVP_MD_type((int)a4) )
        {
          ERR_put_error(4, 143, 152, (int)"crypto/rsa/rsa_pmeth.c", 532);
        }
      }

      return;
    }

    v14 = *(_DWORD *)(v7 + 28);
    if ( v14 )
    {
      *a4 = v14;
      return;
    }

LABEL_x2632:
    *a4 = *(_DWORD *)(v7 + 24);
    return;
  }

  if ( a2 == 4107 )
  {
    goto LABEL_x2622;
  }

  if ( a2 > 4107 )
  {
    if ( a2 != 4108 )
    {
      if ( a2 == 4109 )
      {
        if ( (unsigned int)(a3 - 2) > 3 )
        {
          ERR_put_error(4, 143, 165, (int)"crypto/rsa/rsa_pmeth.c", 482);
        }
        else
        {
          *(_DWORD *)(v7 + 8) = a3;
        }
      }

      return;
    }

    if ( *(_DWORD *)(v7 + 20) == 4 )
    {
      v12 = *(_DWORD *)(v7 + 48);
      *a4 = *(_DWORD *)(v7 + 44);
      return;
    }

    v15 = 556;

LABEL_x27A8:
    ERR_put_error(4, 143, 141, (int)"crypto/rsa/rsa_pmeth.c", v15);
    return;
  }

  if ( a2 == 4105 )
  {
LABEL_x2622:
    if ( *(_DWORD *)(v7 + 20) != 4 )
    {
      v15 = 491;
      goto LABEL_x27A8;
    }

    if ( a2 != 4107 )
    {
      *(_DWORD *)(v7 + 24) = a4;
      return;
    }

    goto LABEL_x2632;
  }

  if ( *(_DWORD *)(v7 + 20) != 4 )
  {
    v15 = 541;
    goto LABEL_x27A8;
  }

  CRYPTO_free(*(void **)(v7 + 44));
  v9 = (int)a4 <= 0;
  if ( a4 )
  {
    v9 = a3 <= 0;
  }

  if ( v9 )
  {
    v8 = 0;
  }
  else
  {
    *(_DWORD *)(v7 + 44) = a4;
    *(_DWORD *)(v7 + 48) = a3;
  }

  if ( v9 )
  {
    *(_DWORD *)(v7 + 44) = v8;
    *(_DWORD *)(v7 + 48) = v8;
  }
}

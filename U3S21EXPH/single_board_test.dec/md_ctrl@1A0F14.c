int __fastcall md_ctrl(_DWORD *a1, int a2, int a3, int a4)
{
  bool v5; // zf
  bool v6; // cc
  _DWORD **v9; // r1
  int v11; // r6
  int v12; // [sp+4h] [bp-8h]
  int v13; // [sp+4h] [bp-8h]

  v5 = a2 == 111;
  v6 = a2 <= 111;
  v9 = (_DWORD **)a1[8];
  if ( v5 )
  {
    v11 = EVP_DigestInit_ex(a1[8], (_DWORD *)a4, nullptr);
    if ( v11 > 0 )
    {
      a1[3] = 1;
    }

    return v11;
  }

  if ( !v6 )
  {
    switch ( a2 )
    {
      case 120:
        *(_DWORD *)a4 = v9;
        v11 = 1;
        a1[3] = 1;
        return v11;

      case 148:
        if ( a1[3] )
        {
          a1[8] = a4;
          return 1;
        }

        break;

      case 112:
        if ( a1[3] )
        {
          v11 = 1;
          *(_DWORD *)a4 = *v9;
          return v11;
        }

        break;

      default:
        return BIO_ctrl(a1[9], a2, a3, a4);
    }

    return 0;
  }

  if ( a2 == 12 )
  {
    if ( EVP_MD_CTX_copy_ex(*(unsigned __int8 ***)(a4 + 32), (int)v9) )
    {
      v11 = 1;
      a1[3] = 1;
      return v11;
    }

    return 0;
  }

  if ( a2 == 101 )
  {
    v12 = a4;
    BIO_clear_flags((int)a1, 15);
    v11 = BIO_ctrl(a1[9], 101, a3, v12);
    BIO_copy_next_retry(a1);
    return v11;
  }

  if ( a2 != 1 )
  {
    return BIO_ctrl(a1[9], a2, a3, a4);
  }

  if ( !a1[3] )
  {
    return 0;
  }

  v13 = a4;
  v11 = EVP_DigestInit_ex(a1[8], *v9, nullptr);
  a4 = v13;
  if ( v11 > 0 )
  {
    return BIO_ctrl(a1[9], a2, a3, a4);
  }

  return v11;
}

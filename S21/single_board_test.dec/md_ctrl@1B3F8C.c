int __fastcall md_ctrl(int a1, int a2, int a3, _DWORD *a4)
{
  int *data; // r7
  int v9; // r0
  int v10; // r8
  int result; // r0
  int v12; // r4
  int *v13; // r0
  int v14; // r4

  data = (int *)BIO_get_data(a1);
  v9 = BIO_next(a1);
  if ( a2 == 111 )
  {
    result = EVP_DigestInit_ex(data, a4, nullptr);
    v14 = result;
    if ( result > 0 )
    {
      BIO_set_init(a1, 1);
      return v14;
    }
  }
  else
  {
    v10 = v9;
    if ( a2 > 111 )
    {
      switch ( a2 )
      {
        case 120:
          *a4 = data;
          BIO_set_init(a1, 1);
          return 1;

        case 148:
          if ( BIO_get_init(a1) )
          {
            BIO_set_data(a1, (int)a4);
            return 1;
          }

          break;

        case 112:
          if ( BIO_get_init(a1) )
          {
            *a4 = *data;
            return 1;
          }

          break;

        default:
          return BIO_ctrl(v10, a2, a3, (int)a4);
      }

      return 0;
    }

    switch ( a2 )
    {
      case 12:
        v13 = (int *)BIO_get_data((int)a4);
        if ( !EVP_MD_CTX_copy_ex(v13, data) )
        {
          return 0;
        }

        BIO_set_init(a1, 1);
        return 1;

      case 101:
        BIO_clear_flags(a1, 15);
        v12 = BIO_ctrl(v10, 101, a3, (int)a4);
        BIO_copy_next_retry(a1);
        return v12;

      case 1:
        if ( !BIO_get_init(a1) )
        {
          return 0;
        }

        result = EVP_DigestInit_ex(data, (_DWORD *)*data, nullptr);
        if ( result > 0 )
        {
          return BIO_ctrl(v10, a2, a3, (int)a4);
        }

        break;

      default:
        return BIO_ctrl(v10, a2, a3, (int)a4);
    }
  }

  return result;
}

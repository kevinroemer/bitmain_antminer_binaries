int __fastcall CRYPTO_set_ex_data(int *a1, int a2, int a3)
{
  int v4; // r4
  int v7; // r4

  v4 = *a1;
  if ( *a1 || (v4 = sk_new_null(a1), (*a1 = v4) != 0) )
  {
    v7 = sk_num(v4);
    if ( v7 <= a2 )
    {
      while ( 1 )
      {
        ++v7;
        if ( !sk_push(*a1, 0) )
        {
          break;
        }

        if ( a2 < v7 )
        {
          goto LABEL_x47CE;
        }
      }

      ERR_put_error(15, 102, 65, "ex_data.c", 623);
      return 0;
    }
    else
    {
LABEL_x47CE:
      sk_set(*a1, a2, a3);
      return 1;
    }
  }
  else
  {
    ERR_put_error(15, 102, 65, "ex_data.c", 615);
    return 0;
  }
}

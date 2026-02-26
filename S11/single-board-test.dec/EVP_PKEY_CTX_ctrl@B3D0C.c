int __fastcall EVP_PKEY_CTX_ctrl(int a1, int a2, int a3)
{
  _DWORD *v3; // r4
  int (*v4)(void); // r5
  int v5; // r4
  int v6; // r4

  if ( a1 && (v3 = *(_DWORD **)a1) != nullptr && (v4 = (int (*)(void))v3[25]) != nullptr )
  {
    if ( a2 == -1 || *v3 == a2 )
    {
      v5 = *(_DWORD *)(a1 + 16);
      if ( v5 )
      {
        if ( a3 == -1 || (a3 & v5) != 0 )
        {
          v6 = v4();
          if ( v6 == -2 )
          {
            ERR_put_error(6, 137, 147, (int)"pmeth_lib.c", 405);
          }
        }
        else
        {
          ERR_put_error(6, 137, 148, (int)"pmeth_lib.c", 398);
          return -1;
        }
      }
      else
      {
        ERR_put_error(6, 137, 149, (int)"pmeth_lib.c", 393);
        return -1;
      }
    }
    else
    {
      return -1;
    }
  }
  else
  {
    ERR_put_error(6, 137, 147, (int)"pmeth_lib.c", 386);
    return -2;
  }

  return v6;
}

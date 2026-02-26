int __fastcall EC_POINTs_make_affine(int *a1, int a2, _DWORD **a3)
{
  int v3; // r7
  int (*v4)(void); // r8
  _DWORD **v5; // r5
  int v6; // r4
  _DWORD *v7; // t1

  v3 = *a1;
  v4 = *(int (**)(void))(*a1 + 116);
  if ( v4 )
  {
    if ( !a2 )
    {
      return v4();
    }

    if ( v3 == **a3 )
    {
      v5 = a3;
      v6 = 0;
      while ( ++v6 != a2 )
      {
        v7 = v5[1];
        ++v5;
        if ( v3 != *v7 )
        {
          goto LABEL_x68C;
        }
      }

      return v4();
    }

LABEL_x68C:
    ERR_put_error(16, 136, 101, "ec_lib.c", 1032);
    return 0;
  }
  else
  {
    ERR_put_error(16, 136, 66, "ec_lib.c", 1027);
    return 0;
  }
}

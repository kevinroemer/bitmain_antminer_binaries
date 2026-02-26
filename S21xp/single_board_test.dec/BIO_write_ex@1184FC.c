int __fastcall BIO_write_ex(int a1, int a2, int a3, int *a4)
{
  int (__fastcall *v8)(int, int); // r9
  int (__fastcall *v9)(int, int, int, int, _DWORD, _DWORD, int, _DWORD); // r7
  int v11; // r0
  int (__fastcall *v12)(int, int, int, int, _DWORD, int); // r9
  int (__fastcall *v13)(int, int, int, int, _DWORD, _DWORD, int, int *); // r7
  int v14; // r0
  int v15; // [sp+0h] [bp-30h]

  if ( a1 )
  {
    if ( !*(_DWORD *)a1 || !*(_DWORD *)(*(_DWORD *)a1 + 8) )
    {
      ERR_put_error(32, 128, 121, "crypto/bio/bio_lib.c", 329);
      return 0;
    }

    v8 = *(int (__fastcall **)(int, int))(a1 + 4);
    v9 = *(int (__fastcall **)(int, int, int, int, _DWORD, _DWORD, int, _DWORD))(a1 + 8);
    if ( v8 )
    {
      if ( !v9 )
      {
        if ( a3 < 0 )
        {
          return 0;
        }

        v15 = *(_DWORD *)(a1 + 8);
        if ( v8(a1, 3) <= 0 )
        {
          return 0;
        }

        goto LABEL_x562;
      }
    }

    else if ( !v9 )
    {
      goto LABEL_x562;
    }

    if ( v9(a1, 3, a2, a3, 0, 0, 1, 0) <= 0 )
    {
      return 0;
    }

LABEL_x562:
    if ( !*(_DWORD *)(a1 + 16) )
    {
      ERR_put_error(32, 128, 120, "crypto/bio/bio_lib.c", 339);
      return 0;
    }

    v11 = (*(int (__fastcall **)(int, int, int, int *))(*(_DWORD *)a1 + 8))(a1, a2, a3, a4);
    if ( v11 > 0 )
    {
      *(_QWORD *)(a1 + 64) += (unsigned int)*a4;
    }

    v12 = *(int (__fastcall **)(int, int, int, int, _DWORD, int))(a1 + 4);
    v13 = *(int (__fastcall **)(int, int, int, int, _DWORD, _DWORD, int, int *))(a1 + 8);
    if ( v12 )
    {
      if ( !v13 )
      {
        if ( a3 >= 0 )
        {
          if ( v11 <= 0 || (v11 = *a4, *a4 >= 0) )
          {
            v14 = v12(a1, 131, a2, a3, 0, v11);
            if ( v14 > 0 )
            {
              *a4 = v14;
              return 1;
            }
          }
        }

        return 0;
      }
    }

    else if ( !v13 )
    {
      return v11 > 0;
    }

    v11 = v13(a1, 131, a2, a3, 0, 0, v11, a4);
    return v11 > 0;
  }

  return 0;
}

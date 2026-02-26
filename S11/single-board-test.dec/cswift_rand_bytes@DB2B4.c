int __fastcall cswift_rand_bytes(char *a1, int a2)
{
  int next_error_library; // r0
  int v5; // r4
  int v7; // r7
  int v8; // r0
  int v9; // r6
  int v10; // r0
  size_t v11; // r2
  int v12; // [sp+10h] [bp-424h] BYREF
  int v13; // [sp+14h] [bp-420h] BYREF
  char *v14; // [sp+18h] [bp-41Ch]
  char v15[20]; // [sp+1Ch] [bp-418h] BYREF
  char s[1028]; // [sp+30h] [bp-404h] BYREF

  if ( p_CSwift_AcquireAccContext(&v12) )
  {
    next_error_library = CSWIFT_lib_error_code;
    if ( !CSWIFT_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      CSWIFT_lib_error_code = next_error_library;
    }

    v5 = 0;
    ERR_put_error(next_error_library, 108, 108, (int)"e_cswift.c", 1020);
  }
  else
  {
    if ( a2 <= 1023 )
    {
LABEL_x372:
      if ( a2 )
      {
        v13 = 1024;
        v14 = s;
        v9 = p_CSwift_SimpleRequest(v12, 5, 0, 0, &v13, 1);
        if ( v9 )
        {
          v10 = CSWIFT_lib_error_code;
          if ( !CSWIFT_lib_error_code )
          {
            v10 = ERR_get_next_error_library();
            CSWIFT_lib_error_code = v10;
          }

          v5 = 0;
          ERR_put_error(v10, 108, 107, (int)"e_cswift.c", 1064);
          sprintf(v15, "%ld", v9);
          ERR_add_error_data(2, "CryptoSwift error number is ", v15);
        }
        else
        {
          v11 = a2;
          v5 = 1;
          memcpy(a1, v14, v11);
        }
      }
      else
      {
        v5 = 1;
      }
    }
    else
    {
      while ( 1 )
      {
        v14 = a1;
        v13 = 1024;
        a2 -= 1024;
        a1 += 1024;
        v7 = p_CSwift_SimpleRequest(v12, 5, 0, 0, &v13, 1);
        if ( v7 )
        {
          break;
        }

        if ( a2 <= 1023 )
        {
          goto LABEL_x372;
        }
      }

      v8 = CSWIFT_lib_error_code;
      if ( !CSWIFT_lib_error_code )
      {
        v8 = ERR_get_next_error_library();
        CSWIFT_lib_error_code = v8;
      }

      v5 = 0;
      ERR_put_error(v8, 108, 107, (int)"e_cswift.c", 1049);
      sprintf(s, "%ld", v7);
      ERR_add_error_data(2, "CryptoSwift error number is ", s);
    }

    p_CSwift_ReleaseAccContext(v12);
  }

  return v5;
}

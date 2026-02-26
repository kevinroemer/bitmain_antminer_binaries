int __fastcall tls1_set_curves(void **a1, int *a2, int a3, int a4)
{
  int v4; // r8
  int result; // r0
  void *v8; // r7
  int v9; // r11
  int v10; // r9
  int v11; // r10
  int v12; // r4
  bool v13; // zf
  int v14; // t1
  int v15; // r0
  int v16; // r1

  v4 = 2 * a4;
  result = CRYPTO_malloc(2 * a4, "t1_lib.c", 643);
  v8 = (void *)result;
  if ( result )
  {
    if ( a4 )
    {
      v9 = 0;
      v10 = a3 - 4;
      v11 = 0;
      v12 = result + 2;
      while ( 1 )
      {
        v14 = *(_DWORD *)(v10 + 4);
        v10 += 4;
        ++v11;
        v15 = tls1_ec_nid2curve_id(v14);
        v16 = 1 << v15;
        if ( !v15 )
        {
          break;
        }

        v13 = (v16 & v9) == 0;
        v9 |= v16;
        if ( !v13 )
        {
          break;
        }

        *(_BYTE *)(v12 - 2) = BYTE1(v15);
        *(_BYTE *)(v12 - 1) = v15;
        v12 += 2;
        if ( v11 == a4 )
        {
          goto LABEL_x2F8;
        }
      }

      CRYPTO_free(v8);
      return 0;
    }
    else
    {
LABEL_x2F8:
      if ( *a1 )
      {
        CRYPTO_free(*a1);
      }

      *a1 = v8;
      *a2 = v4;
      return 1;
    }
  }

  return result;
}

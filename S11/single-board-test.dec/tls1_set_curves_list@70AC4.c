int __fastcall tls1_set_curves_list(void **a1, int *a2, char *s)
{
  int result; // r0
  int v5; // r5
  int v6; // r0
  void *v7; // r8
  int v8; // r9
  int v9; // r10
  int v10; // r4
  char *v11; // r11
  bool v12; // zf
  int v13; // r0
  int v14; // r1
  int v16; // [sp+Ch] [bp-80h]
  char v17; // [sp+10h] [bp-7Ch] BYREF
  _DWORD v18[29]; // [sp+14h] [bp-78h] BYREF

  v18[0] = 0;
  result = CONF_parse_list(s, 58, 1, (int)nid_cb, (int)v18);
  if ( result )
  {
    result = 1;
    if ( a1 )
    {
      v5 = v18[0];
      v16 = 2 * v18[0];
      v6 = CRYPTO_malloc(2 * v18[0], "t1_lib.c", 643);
      v7 = (void *)v6;
      if ( !v6 )
      {
        return 0;
      }

      if ( v5 )
      {
        v8 = 0;
        v9 = 0;
        v10 = v6 + 2;
        v11 = &v17;
        while ( 1 )
        {
          v11 += 4;
          ++v9;
          v13 = tls1_ec_nid2curve_id(*((_DWORD *)v11 + 1));
          v14 = 1 << v13;
          if ( !v13 )
          {
            break;
          }

          v12 = (v14 & v8) == 0;
          v8 |= v14;
          if ( !v12 )
          {
            break;
          }

          *(_BYTE *)(v10 - 2) = BYTE1(v13);
          *(_BYTE *)(v10 - 1) = v13;
          v10 += 2;
          if ( v9 == v5 )
          {
            goto LABEL_xB58;
          }
        }

        CRYPTO_free(v7);
        return 0;
      }

LABEL_xB58:
      if ( *a1 )
      {
        CRYPTO_free(*a1);
      }

      *a1 = v7;
      *a2 = v16;
      return 1;
    }
  }

  return result;
}

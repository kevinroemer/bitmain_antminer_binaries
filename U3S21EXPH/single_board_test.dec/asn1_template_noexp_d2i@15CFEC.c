int __fastcall asn1_template_noexp_d2i(void **a1, char **a2, int a3, int *a4, char a5, _BYTE *a6)
{
  int v9; // r3
  int v10; // r2
  int v11; // r3
  int result; // r0
  int *v13; // r4
  int *v14; // r0
  int v15; // r1
  int v16; // r4
  char *v17; // r8
  int v18; // r0
  int v19; // r3
  unsigned __int8 *v20; // r3
  int *v21; // r0
  bool v22; // zf
  int v23; // r3
  _DWORD *v24; // r0
  int v25; // [sp+24h] [bp-18h] BYREF
  _BYTE v26[8]; // [sp+28h] [bp-14h] BYREF
  char *v27; // [sp+30h] [bp-Ch] BYREF
  void *v28[2]; // [sp+34h] [bp-8h] BYREF

  v25 = a3;
  if ( !a1 )
  {
    return 0;
  }

  v9 = *a4;
  v27 = *a2;
  if ( (v9 & 6) == 0 )
  {
    if ( (v9 & 8) != 0 )
    {
      v18 = ASN1_item_ex_d2i((int)a1, &v27, a3, (unsigned __int8 *)a4[4], a4[1], v9 & 0xC0, a5, a6);
      v19 = 685;
      if ( v18 )
      {
        goto LABEL_xD0EC;
      }
    }
    else
    {
      v18 = ASN1_item_ex_d2i((int)a1, &v27, a3, (unsigned __int8 *)a4[4], -1, 0, a5, a6);
      if ( v18 )
      {
LABEL_xD0EC:
        if ( v18 == -1 )
        {
          return -1;
        }

        goto LABEL_xD0BA;
      }

      v19 = 694;
    }

LABEL_xD168:
    ERR_put_error(13, 131, 58, (int)"tasn_dec.c", v19);
    goto LABEL_xD176;
  }

  if ( (v9 & 8) != 0 )
  {
    v10 = a4[1];
    v11 = v9 & 0xC0;
  }
  else
  {
    v22 = (v9 & 2) == 0;
    v11 = 0;
    if ( v22 )
    {
      v10 = 16;
    }
    else
    {
      v10 = 17;
    }
  }

  result = asn1_check_tlen(&v25, nullptr, nullptr, v26, nullptr, (int *)&v27, v25, v10, v11, a5, (int)a6);
  if ( result )
  {
    if ( result == -1 )
    {
      return result;
    }

    v13 = (int *)*a1;
    if ( *a1 )
    {
      while ( sk_num((int)v13) > 0 )
      {
        v14 = sk_pop(v13);
        v15 = a4[4];
        v28[0] = v14;
        ASN1_item_ex_free(v28, v15);
      }

      v24 = *a1;
    }
    else
    {
      v24 = sk_new_null();
      *a1 = v24;
    }

    if ( !v24 )
    {
      v23 = 643;

LABEL_xD1B0:
      ERR_put_error(13, 131, 65, (int)"tasn_dec.c", v23);
      goto LABEL_xD176;
    }

    v16 = v25;
    if ( v25 > 0 )
    {
      while ( 1 )
      {
        v17 = v27;
        if ( v16 != 1 && !*v27 && !v27[1] )
        {
          break;
        }

        v20 = (unsigned __int8 *)a4[4];
        v28[0] = nullptr;
        if ( !ASN1_item_ex_d2i((int)v28, &v27, v16, v20, -1, 0, 0, a6) )
        {
          v19 = 666;
          goto LABEL_xD168;
        }

        v21 = (int *)*a1;
        v25 += v17 - v27;
        if ( !sk_push(v21, (int)v28[0]) )
        {
          v23 = 671;
          goto LABEL_xD1B0;
        }

        v16 = v25;
        if ( v25 <= 0 )
        {
          goto LABEL_xD12E;
        }
      }

      v27 += 2;
      if ( v26[0] )
      {
        goto LABEL_xD0BA;
      }

      ERR_put_error(13, 131, 159, (int)"tasn_dec.c", 655);
      goto LABEL_xD176;
    }

LABEL_xD12E:
    if ( v26[0] )
    {
      ERR_put_error(13, 131, 137, (int)"tasn_dec.c", 676);

LABEL_xD176:
      ASN1_template_free(a1, a4);
      return 0;
    }

LABEL_xD0BA:
    *a2 = v27;
    return 1;
  }

  ERR_put_error(13, 131, 58, (int)"tasn_dec.c", 624);
  return 0;
}

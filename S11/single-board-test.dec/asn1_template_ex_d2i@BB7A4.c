int __fastcall asn1_template_ex_d2i(void **a1, char **a2, int a3, int *a4, char a5, _BYTE *a6)
{
  int v9; // r5
  bool v10; // zf
  int v11; // r0
  char *v12; // r7
  int v13; // r5
  int v14; // r3
  int v15; // r5
  char *v16; // r3
  int v17; // r7
  _BYTE v19[7]; // [sp+20h] [bp-10h] BYREF
  char v20; // [sp+27h] [bp-9h] BYREF
  int v21; // [sp+28h] [bp-8h] BYREF
  char *v22; // [sp+2Ch] [bp-4h] BYREF

  if ( !a1 )
  {
    return 0;
  }

  v9 = *a4;
  v10 = (*a4 & 0x10) == 0;
  v22 = *a2;
  if ( v10 )
  {
    return asn1_template_noexp_d2i(a1, a2, a3, a4, a5, a6);
  }

  v11 = asn1_check_tlen(&v21, nullptr, nullptr, &v20, v19, (int *)&v22, a3, a4[1], v9 & 0xC0, a5, (int)a6);
  v12 = v22;
  v13 = v11;
  v14 = 545;
  if ( !v11 )
  {
    goto LABEL_xB874;
  }

  if ( v11 == -1 )
  {
    return v13;
  }

  v15 = v19[0];
  if ( !v19[0] )
  {
    ERR_put_error(13, 132, 120, (int)"tasn_dec.c", 551);
    return v15;
  }

  v13 = asn1_template_noexp_d2i(a1, &v22, v21, a4, 0, a6);
  if ( !v13 )
  {
    v14 = 557;

LABEL_xB874:
    ERR_put_error(13, 132, 58, (int)"tasn_dec.c", v14);
    return v13;
  }

  v16 = v22;
  v17 = v12 - v22 + v21;
  v21 = v17;
  if ( v20 )
  {
    if ( v17 <= 1 || *v22 || (v16 = v22 + 2, v22[1]) )
    {
      ERR_put_error(13, 132, 137, (int)"tasn_dec.c", 565);

LABEL_xB854:
      ASN1_template_free(a1, a4);
      return 0;
    }
  }

  else if ( v17 )
  {
    ERR_put_error(13, 132, 119, (int)"tasn_dec.c", 574);
    goto LABEL_xB854;
  }

  *a2 = v16;
  return 1;
}

int __fastcall asn1_collect_constprop_0(unsigned int *a1, void **a2, int a3, char a4, int a5)
{
  int v5; // r10
  char *v6; // r5
  bool v7; // r3
  int v8; // r3
  int v11; // r4
  void *v12; // r5
  int result; // r0
  char object; // r0
  char *v15; // r6
  int v16; // r12
  size_t n; // [sp+8h] [bp-24h]
  unsigned int v18; // [sp+Ch] [bp-20h]
  void *src; // [sp+14h] [bp-18h] BYREF
  char v20[4]; // [sp+18h] [bp-14h] BYREF
  char v21[4]; // [sp+1Ch] [bp-10h] BYREF
  int v22; // [sp+20h] [bp-Ch] BYREF
  char *v23; // [sp+24h] [bp-8h] BYREF

  v5 = a4 & 1;
  v6 = (char *)*a2;
  v7 = !(a4 & 1);
  if ( a1 )
  {
    v8 = 0;
  }
  else
  {
    v8 = v7;
  }

  v11 = a3;
  src = *a2;
  if ( v8 )
  {
    *a2 = &v6[a3];
    return 1;
  }

  if ( a3 > 0 )
  {
    while ( 1 )
    {
      if ( v11 != 1 && !*v6 && !v6[1] )
      {
        v12 = v6 + 2;
        src = v12;
        if ( v5 )
        {
          goto LABEL_x97A6;
        }

        ERR_put_error(13, 106, 159, (int)"tasn_dec.c", 1076);
        return 0;
      }

      v23 = v6;
      object = ASN1_get_object(&v23, &v22, v20, v21, v11);
      if ( object < 0 )
      {
        ERR_put_error(13, 104, 102, (int)"tasn_dec.c", 1186);
        ERR_put_error(13, 106, 58, (int)"tasn_dec.c", 1085);
        return 0;
      }

      v15 = v23;
      v16 = (object & 1) != 0 ? v6 - v23 + v11 : v22;
      src = v23;
      if ( (object & 0x20) != 0 )
      {
        break;
      }

      if ( !v16 )
      {
        goto LABEL_x97FC;
      }

      if ( a1 )
      {
        n = v16;
        v18 = *a1;
        if ( !BUF_MEM_grow_clean(a1, *a1 + v16) )
        {
          ERR_put_error(13, 140, 65, (int)"tasn_dec.c", 1115);
          return 0;
        }

        memcpy((void *)(a1[1] + v18), src, n);
        v15 = (char *)src;
        v16 = n;
      }

      v15 += v16;
      src = v15;
      v11 += v6 - v15;
      if ( v11 <= 0 )
      {
        goto LABEL_x984E;
      }

LABEL_x9804:
      v6 = v15;
    }

    if ( a5 > 4 )
    {
      ERR_put_error(13, 106, 197, (int)"tasn_dec.c", 1092);
      return 0;
    }

    result = asn1_collect_constprop_0(a1, &src, v16, object & 1, a5 + 1);
    if ( !result )
    {
      return result;
    }

    v15 = (char *)src;

LABEL_x97FC:
    v11 += v6 - v15;
    if ( v11 <= 0 )
    {
      goto LABEL_x984E;
    }

    goto LABEL_x9804;
  }

LABEL_x984E:
  if ( v5 )
  {
    ERR_put_error(13, 106, 137, (int)"tasn_dec.c", 1102);
    return 0;
  }
  else
  {
    v12 = src;

LABEL_x97A6:
    result = 1;
    *a2 = v12;
  }

  return result;
}

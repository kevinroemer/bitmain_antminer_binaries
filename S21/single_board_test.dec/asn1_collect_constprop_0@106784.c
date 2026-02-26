int __fastcall asn1_collect_constprop_0(int *a1, void **a2, int a3, char a4, int a5)
{
  unsigned __int8 *v5; // r4
  int v6; // r5
  bool v7; // r3
  int v8; // r3
  unsigned __int8 *v9; // r3
  char object; // r0
  size_t v12; // r6
  int v13; // r7
  int v15; // [sp+8h] [bp-2Ch]
  int v17; // [sp+10h] [bp-24h]
  int v18; // [sp+14h] [bp-20h]
  void *src; // [sp+1Ch] [bp-18h] BYREF
  int v20; // [sp+20h] [bp-14h] BYREF
  int v21; // [sp+24h] [bp-10h] BYREF
  size_t v22; // [sp+28h] [bp-Ch] BYREF
  unsigned __int8 *v23; // [sp+2Ch] [bp-8h] BYREF

  v5 = (unsigned __int8 *)*a2;
  v6 = a3;
  v18 = a4 & 1;
  v7 = !(a4 & 1);
  if ( a1 )
  {
    v8 = 0;
  }
  else
  {
    v8 = v7;
  }

  src = *a2;
  if ( v8 )
  {
    *a2 = &v5[a3];
    return 1;
  }

  if ( a3 <= 0 )
  {
    v9 = v5;

LABEL_x6866:
    if ( v18 )
    {
      v13 = 0;
      ERR_put_error(13, 106, 137, "crypto/asn1/tasn_dec.c", 1053);
      return v13;
    }

LABEL_x68E2:
    *a2 = v9;
    return 1;
  }

  while ( v6 == 1 || *v5 || v5[1] )
  {
    v23 = v5;
    object = ASN1_get_object(&v23, (int *)&v22, &v20, &v21, v6);
    if ( object < 0 )
    {
      v13 = 0;
      ERR_put_error(13, 104, 102, "crypto/asn1/tasn_dec.c", 1137);
      ERR_put_error(13, 106, 58, "crypto/asn1/tasn_dec.c", 1036);
      return v13;
    }

    v9 = v23;
    if ( (object & 1) != 0 )
    {
      v12 = v23 - v5;
    }
    else
    {
      v12 = v22;
    }

    src = v23;
    if ( (object & 1) != 0 )
    {
      v12 = v6 - v12;
    }

    if ( (object & 0x20) != 0 )
    {
      if ( a5 > 4 )
      {
        v13 = object & 0x80;
        ERR_put_error(13, 106, 197, "crypto/asn1/tasn_dec.c", 1043);
        return v13;
      }

      if ( !asn1_collect_constprop_0(a1, &src, v12, object & 1, a5 + 1) )
      {
        return 0;
      }

      v9 = (unsigned __int8 *)src;

LABEL_x67E6:
      v6 -= v9 - v5;
      if ( v6 <= 0 )
      {
        goto LABEL_x6866;
      }

      goto LABEL_x67EE;
    }

    if ( !v12 )
    {
      goto LABEL_x67E6;
    }

    v15 = object & 0x80;
    if ( a1 )
    {
      v17 = *a1;
      if ( !BUF_MEM_grow_clean(a1) )
      {
        ERR_put_error(13, 140, 65, "crypto/asn1/tasn_dec.c", 1066);
        return v15;
      }

      memcpy((void *)(a1[1] + v17), src, v12);
      v9 = (unsigned __int8 *)src;
    }

    v9 += v12;
    src = v9;
    v6 -= v9 - v5;
    if ( v6 <= 0 )
    {
      goto LABEL_x6866;
    }

LABEL_x67EE:
    v5 = v9;
  }

  v9 = v5 + 2;
  src = v5 + 2;
  if ( v18 )
  {
    goto LABEL_x68E2;
  }

  v13 = 0;
  ERR_put_error(13, 106, 159, "crypto/asn1/tasn_dec.c", 1027);
  return v13;
}

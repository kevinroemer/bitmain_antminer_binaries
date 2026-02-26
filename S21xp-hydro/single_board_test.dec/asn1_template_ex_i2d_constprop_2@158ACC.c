int __fastcall asn1_template_ex_i2d_constprop_2(signed int **a1, int a2, int *a3, int a4)
{
  int v5; // r2
  unsigned int v8; // r7
  int v9; // r10
  int v10; // r8
  signed int *v11; // r4
  int v12; // r3
  int v13; // r2
  int v14; // r5
  int v15; // r11
  signed int *v16; // r0
  unsigned __int8 *v17; // r1
  bool v18; // cc
  unsigned int v19; // r1
  int v20; // r0
  int v21; // r12
  int v23; // r5
  int v24; // r0
  int v25; // r3
  int v26; // [sp+8h] [bp-24h]
  int v27; // [sp+8h] [bp-24h]
  int v28; // [sp+8h] [bp-24h]
  int v29; // [sp+Ch] [bp-20h]
  int v30; // [sp+10h] [bp-1Ch]
  int v31; // [sp+14h] [bp-18h]
  int v32; // [sp+18h] [bp-14h]
  int v33; // [sp+1Ch] [bp-10h]
  signed int *v34; // [sp+24h] [bp-8h] BYREF

  v5 = *a3;
  v8 = a4 & 0xFFFFFF3F;
  if ( (v5 & 0x18) != 0 )
  {
    v9 = a3[1];
    v29 = v5 & 0xC0;
  }
  else
  {
    v9 = -1;
    v29 = 0;
  }

  if ( (v5 & 0x800) != 0 )
  {
    if ( (a4 & 0x800) != 0 )
    {
      v10 = 2;
    }
    else
    {
      v10 = 1;
    }
  }
  else
  {
    v10 = 1;
  }

  if ( (v5 & 6) == 0 )
  {
    if ( (v5 & 0x10) == 0 )
    {
      return ASN1_item_ex_i2d(a1, a2, a3[4], v9, v8 | v29);
    }

    v23 = ASN1_item_ex_i2d_constprop_0(a1, (unsigned __int8 *)a3[4], v8);
    v21 = v23;
    if ( v23 )
    {
      v21 = ASN1_object_size(v10, v23, v9);
      if ( a2 )
      {
        v26 = v21;
        ASN1_put_object(a2, v10, v23, v9, v29);
        ASN1_item_ex_i2d_constprop_1(a1, a2, a3[4], v8);
        v21 = v26;
        if ( v10 == 2 )
        {
          goto LABEL_xC28;
        }
      }
    }

    return v21;
  }

  v11 = *a1;
  if ( !*a1 )
  {
    return 0;
  }

  if ( (v5 & 2) != 0 )
  {
    if ( (v5 & 4) != 0 )
    {
      v12 = 2;
    }
    else
    {
      v12 = 1;
    }

    v31 = v12;
  }
  else
  {
    v31 = 0;
  }

  if ( v9 == -1 )
  {
    v32 = v5 & 0x10;

LABEL_xB4A:
    v33 = 0;
    if ( v31 )
    {
      v13 = 17;
    }
    else
    {
      v13 = 16;
    }

    v30 = v13;
    goto LABEL_xB5A;
  }

  v32 = v5 & 0x10;
  if ( (v5 & 0x10) != 0 )
  {
    goto LABEL_xB4A;
  }

  v30 = v9;
  v33 = v29;

LABEL_xB5A:
  v14 = 0;
  v15 = 0;
  while ( 1 )
  {
    v18 = v15 < sk_num((int)v11);
    v19 = v15++;
    if ( !v18 )
    {
      break;
    }

    v16 = (signed int *)sk_value(v11, v19);
    v17 = (unsigned __int8 *)a3[4];
    v34 = v16;
    v14 += ASN1_item_ex_i2d_constprop_0(&v34, v17, v8);
  }

  v20 = ASN1_object_size(v10, v14, v30);
  if ( v32 )
  {
    v27 = v20;
    v24 = ASN1_object_size(v10, v20, v9);
    v25 = v27;
    v21 = v24;
    if ( !a2 )
    {
      return v21;
    }

    v28 = v24;
    ASN1_put_object(a2, v10, v25, v9, v29);
    v21 = v28;
  }
  else
  {
    v21 = v20;
    if ( !a2 )
    {
      return v21;
    }
  }

  v26 = v21;
  ASN1_put_object(a2, v10, v14, v30, v33);
  asn1_set_seq_out(v11, a2, v14, a3[4], v31, v8);
  v21 = v26;
  if ( v10 == 2 )
  {
    ASN1_put_eoc(a2);
    v21 = v26;
    if ( v32 )
    {
LABEL_xC28:
      ASN1_put_eoc(a2);
      return v26;
    }
  }

  return v21;
}

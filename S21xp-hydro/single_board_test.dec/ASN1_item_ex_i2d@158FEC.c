int __fastcall ASN1_item_ex_i2d(signed int **a1, signed int *a2, _DWORD *a3, int a4, int a5)
{
  int v6; // r2
  void **v9; // r6
  int v10; // r3
  int v11; // r9
  int v12; // r8
  int v13; // r4
  int v15; // r1
  int v16; // r0
  int v17; // r10
  int *v18; // r7
  int v19; // r3
  int choice_selector; // r0
  int (__fastcall *v21)(signed int *); // r3
  void **v22; // r1
  signed int *v23; // r0
  _BYTE *v24; // r6
  int v25; // r8
  int v26; // r7
  signed int **v27; // r0
  int v28; // r0
  int v29; // r3
  int v30; // r0
  int *v31; // r6
  unsigned int v32; // r8
  signed int *v33; // r5
  int v34; // r1
  int v35; // r10
  int v36; // r4
  signed int *v37; // r0
  unsigned __int8 *v38; // r1
  bool v39; // cc
  unsigned int v40; // r1
  int v41; // r0
  int v42; // r10
  int *v43; // r4
  signed int **field_ptr; // r0
  int v45; // r7
  signed int **v46; // r0
  int *v47; // r8
  int v48; // r3
  int v49; // [sp+8h] [bp-24h]
  int v50; // [sp+Ch] [bp-20h]
  int v51; // [sp+10h] [bp-1Ch]
  int v52; // [sp+10h] [bp-1Ch]
  int v53; // [sp+14h] [bp-18h]
  int v54; // [sp+14h] [bp-18h]
  void **v55; // [sp+18h] [bp-14h]
  int v56; // [sp+18h] [bp-14h]
  int v57; // [sp+1Ch] [bp-10h]
  int v58; // [sp+20h] [bp-Ch] BYREF
  signed int *v59; // [sp+24h] [bp-8h] BYREF

  v6 = *(unsigned __int8 *)a3;
  v9 = (void **)a2;
  v10 = a3[4];
  if ( v6 )
  {
    a2 = *a1;
    if ( !*a1 )
    {
      return 0;
    }
  }

  v11 = a3[4];
  if ( v10 )
  {
    v11 = *(_DWORD *)(v10 + 16);
  }

  switch ( v6 )
  {
    case 0:
      v18 = (int *)a3[2];
      if ( !v18 )
      {
        return asn1_i2d_ex_primitive(a1, v9, (int)a3, a4, a5);
      }

      v19 = *v18;
      if ( (*v18 & 0x18) != 0 )
      {
        if ( a4 != -1 )
        {
          return -1;
        }

        a4 = v18[1];
        v51 = *v18 & 0xC0;
      }
      else
      {
        if ( a4 == -1 )
        {
          v51 = *v18 & 0x18;
        }
        else
        {
          LOBYTE(a2) = a5;
        }

        if ( a4 != -1 )
        {
          v51 = (unsigned __int8)a2 & 0xC0;
        }
      }

      if ( (v19 & 0x800) == 0 )
      {
        v11 = 1;
      }

      v32 = a5 & 0xFFFFFF3F;
      if ( (v19 & 0x800) != 0 )
      {
        if ( (a5 & 0x800) != 0 )
        {
          v11 = 2;
        }
        else
        {
          v11 = 1;
        }
      }

      if ( (v19 & 6) == 0 )
      {
        if ( (v19 & 0x10) == 0 )
        {
          return ASN1_item_ex_i2d(a1, v9, v18[4], a4, v51 | v32);
        }

        v42 = ASN1_item_ex_i2d_constprop_0(a1, (unsigned __int8 *)v18[4], a5 & 0xFFFFFF3F);
        v13 = v42;
        if ( v42 )
        {
          v13 = ASN1_object_size(v11, v42, a4);
          if ( v9 )
          {
            ASN1_put_object(v9, v11, v42, a4, v51);
            ASN1_item_ex_i2d_constprop_1(a1, v9, (_DWORD *)v18[4], v32);
            if ( v11 == 2 )
            {
              goto LABEL_x92F6;
            }
          }
        }

        return v13;
      }

      v33 = *a1;
      if ( !*a1 )
      {
        return 0;
      }

      if ( (v19 & 2) != 0 )
      {
        if ( (v19 & 4) != 0 )
        {
          v34 = 2;
        }
        else
        {
          v34 = 1;
        }

        v53 = v34;
      }
      else
      {
        v53 = 0;
      }

      if ( a4 == -1 )
      {
        v56 = *v18 & 0x10;
      }
      else
      {
        v56 = *v18 & 0x10;
        if ( (v19 & 0x10) == 0 )
        {
          v50 = a4;
          v57 = v51;
          goto LABEL_x9224;
        }
      }

      v57 = 0;
      if ( v53 )
      {
        v48 = 17;
      }
      else
      {
        v48 = 16;
      }

      v50 = v48;

LABEL_x9224:
      v35 = 0;
      v36 = 0;
      while ( 1 )
      {
        v39 = v36 < sk_num((int)v33);
        v40 = v36++;
        if ( !v39 )
        {
          break;
        }

        v37 = (signed int *)sk_value(v33, v40);
        v38 = (unsigned __int8 *)v18[4];
        v59 = v37;
        v35 += ASN1_item_ex_i2d_constprop_0(&v59, v38, v32);
      }

      v41 = ASN1_object_size(v11, v35, v50);
      if ( v56 )
      {
        v49 = v41;
        v13 = ASN1_object_size(v11, v41, a4);
        if ( !v9 )
        {
          return v13;
        }

        ASN1_put_object(v9, v11, v49, a4, v51);
      }
      else
      {
        v13 = v41;
        if ( !v9 )
        {
          return v13;
        }
      }

      ASN1_put_object(v9, v11, v35, v50, v57);
      asn1_set_seq_out(v33, v9, v35, (_DWORD *)v18[4], v53, v32);
      if ( v11 == 2 )
      {
        ASN1_put_eoc(v9);
        if ( v56 )
        {
LABEL_x92F6:
          ASN1_put_eoc(v9);
          return v13;
        }
      }

      break;

    case 1:
      v52 = 1;
      goto LABEL_x905C;

    case 2:
      if ( v11 && !((int (__fastcall *)(int, signed int **, _DWORD *, _DWORD))v11)(6, a1, a3, 0) )
      {
        return 0;
      }

      choice_selector = asn1_get_choice_selector(a1, a3);
      if ( choice_selector >= 0 && choice_selector < a3[3] )
      {
        v43 = (int *)(a3[2] + 20 * choice_selector);
        field_ptr = (signed int **)asn1_get_field_ptr(a1, v43);
        return asn1_template_ex_i2d_constprop_2(field_ptr, (int)v9, v43, a5);
      }
      else
      {
        if ( !v11 )
        {
          return 0;
        }

        ((void (__fastcall *)(int, signed int **, _DWORD *, _DWORD))v11)(7, a1, a3, 0);
        return 0;
      }

    case 3:
      v21 = *(int (__fastcall **)(signed int *))(v10 + 12);
      v22 = v9;
      v23 = *a1;
      if ( !v9 )
      {
        return v21(v23);
      }

      v24 = *v9;
      v13 = ((int (__fastcall *)(signed int *, void **))v21)(v23, v22);
      if ( a4 != -1 )
      {
        *v24 = a5 | *v24 & 0x20 | a4;
      }

      return v13;

    case 4:
      return (*(int (__fastcall **)(signed int **, void **, _DWORD *, int, int))(v10 + 20))(a1, v9, a3, a4, a5);

    case 5:
      return asn1_i2d_ex_primitive(a1, v9, (int)a3, -1, a5);

    case 6:
      if ( (a5 & 0x800) != 0 )
      {
        v15 = 2;
      }
      else
      {
        v15 = 1;
      }

      v52 = v15;

LABEL_x905C:
      v16 = asn1_enc_restore(&v58, v9, a1, a3);
      v17 = v16;
      if ( v16 < 0 )
      {
        return 0;
      }

      if ( v16 )
      {
        return v58;
      }

      v58 = 0;
      if ( a4 == -1 )
      {
        a4 = 16;
        a5 &= 4294967103u;
      }

      if ( v11 && !((int (__fastcall *)(int, signed int **, _DWORD *, _DWORD))v11)(6, a1, a3, 0) )
      {
        return 0;
      }

      v25 = a3[2];
      if ( (int)a3[3] <= 0 )
      {
        v30 = v58;
      }
      else
      {
        v26 = v17;
        v55 = v9;
        do
        {
          ++v26;
          v31 = (int *)asn1_do_adb(a1, v25, 1);
          if ( !v31 )
          {
            return 0;
          }

          v27 = (signed int **)asn1_get_field_ptr(a1, v31);
          v25 += 20;
          v28 = asn1_template_ex_i2d_constprop_2(v27, 0, v31, a5);
          v29 = a3[3];
          v30 = v28 + v58;
          v58 = v30;
        }
        while ( v29 > v26 );

        v9 = v55;
      }

      v12 = ASN1_object_size(v52, v30, a4);
      if ( !v9 )
      {
        return v12;
      }

      ASN1_put_object(v9, v52, v58, a4, a5);
      v45 = a3[2];
      if ( (int)a3[3] <= 0 )
      {
        goto LABEL_x9020;
      }

      v54 = v12;
      while ( 1 )
      {
        ++v17;
        v47 = (int *)asn1_do_adb(a1, v45, 1);
        if ( !v47 )
        {
          break;
        }

        v46 = (signed int **)asn1_get_field_ptr(a1, v47);
        v45 += 20;
        asn1_template_ex_i2d_constprop_2(v46, (int)v9, v47, a5);
        if ( a3[3] <= v17 )
        {
          v12 = v54;

LABEL_x9020:
          if ( v52 == 2 )
          {
            ASN1_put_eoc(v9);
          }

          if ( !v11 || ((int (__fastcall *)(int, signed int **, _DWORD *, _DWORD))v11)(7, a1, a3, 0) )
          {
            return v12;
          }

          return 0;
        }
      }

      return 0;

    default:
      return 0;
  }

  return v13;
}

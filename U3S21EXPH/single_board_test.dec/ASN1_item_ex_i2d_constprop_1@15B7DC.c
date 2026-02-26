int __fastcall ASN1_item_ex_i2d_constprop_1(signed int **a1, void **a2, _DWORD *a3, int a4)
{
  int v5; // r2
  int v9; // r1
  int (__fastcall *v10)(int, signed int **, _DWORD *, int); // r8
  int v11; // r7
  int *v13; // r2
  int v14; // r0
  int v15; // r9
  int choice_selector; // r0
  int v17; // r3
  unsigned int v18; // r10
  int v19; // r7
  int v20; // r6
  int v21; // r0
  int v22; // r6
  signed int **v23; // r0
  int v24; // r2
  signed int **v25; // r0
  int v26; // r0
  int v27; // r3
  int v28; // r2
  int *v29; // r4
  signed int **field_ptr; // r0
  int *v31; // [sp+8h] [bp-14h]
  int *v32; // [sp+8h] [bp-14h]
  int v33; // [sp+Ch] [bp-10h]
  int v34; // [sp+14h] [bp-8h] BYREF

  v5 = *(unsigned __int8 *)a3;
  v9 = a3[4];
  if ( !v5 || *a1 )
  {
    v10 = (int (__fastcall *)(int, signed int **, _DWORD *, int))a3[4];
    if ( v9 )
    {
      v10 = *(int (__fastcall **)(int, signed int **, _DWORD *, int))(v9 + 16);
    }

    switch ( v5 )
    {
      case 0:
        v13 = (int *)a3[2];
        if ( !v13 )
        {
          return asn1_i2d_ex_primitive(a1, a2, (int)a3, -1, a4);
        }

        return asn1_template_ex_i2d_constprop_2(a1, (int)a2, v13, a4);

      case 1:
        v33 = 1;
        goto LABEL_xB860;

      case 2:
        if ( v10 && !v10(6, a1, a3, 0) )
        {
          return 0;
        }

        choice_selector = asn1_get_choice_selector(a1, a3);
        if ( choice_selector >= 0 && choice_selector < a3[3] )
        {
          v29 = (int *)(a3[2] + 20 * choice_selector);
          field_ptr = (signed int **)asn1_get_field_ptr(a1, v29);
          return asn1_template_ex_i2d_constprop_2(field_ptr, (int)a2, v29, a4);
        }
        else
        {
          if ( !v10 )
          {
            return 0;
          }

          v10(7, a1, a3, 0);
          return 0;
        }

      case 3:
        return (*(int (__fastcall **)(signed int *, void **))(v9 + 12))(*a1, a2);

      case 4:
        return (*(int (__fastcall **)(signed int **, void **, _DWORD *, int, int))(v9 + 20))(a1, a2, a3, -1, a4);

      case 5:
        return asn1_i2d_ex_primitive(a1, a2, (int)a3, -1, a4);

      case 6:
        if ( (a4 & 0x800) != 0 )
        {
          v17 = 2;
        }
        else
        {
          v17 = 1;
        }

        v33 = v17;

LABEL_xB860:
        v14 = asn1_enc_restore(&v34, a2, a1, a3);
        v15 = v14;
        if ( v14 < 0 )
        {
          return 0;
        }

        if ( v14 )
        {
          return v34;
        }

        v34 = 0;
        if ( v10 && !v10(6, a1, a3, v14) )
        {
          return 0;
        }

        v18 = a4 & 0xFFFFFF3F;
        v19 = a3[2];
        if ( (int)a3[3] <= 0 )
        {
          v21 = v34;
        }
        else
        {
          v20 = v15;
          do
          {
            ++v20;
            v28 = asn1_do_adb(a1, v19, 1);
            if ( !v28 )
            {
              return 0;
            }

            v32 = (int *)v28;
            v19 += 20;
            v25 = (signed int **)asn1_get_field_ptr(a1, v28);
            v26 = asn1_template_ex_i2d_constprop_2(v25, 0, v32, v18);
            v27 = a3[3];
            v21 = v26 + v34;
            v34 = v21;
          }
          while ( v20 < v27 );
        }

        v11 = ASN1_object_size(v33, v21, 16);
        if ( !a2 )
        {
          return v11;
        }

        ASN1_put_object(a2, v33, v34, 16, v18);
        v22 = a3[2];
        if ( (int)a3[3] > 0 )
        {
          do
          {
            ++v15;
            v24 = asn1_do_adb(a1, v22, 1);
            if ( !v24 )
            {
              return 0;
            }

            v31 = (int *)v24;
            v22 += 20;
            v23 = (signed int **)asn1_get_field_ptr(a1, v24);
            asn1_template_ex_i2d_constprop_2(v23, (int)a2, v31, v18);
          }
          while ( v15 < a3[3] );
        }

        if ( v33 == 2 )
        {
          ASN1_put_eoc(a2);
        }

        if ( v10 && !v10(7, a1, a3, 0) )
        {
          return 0;
        }

        return v11;

      default:
        return 0;
    }
  }

  return 0;
}

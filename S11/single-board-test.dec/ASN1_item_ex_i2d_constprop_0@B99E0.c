int __fastcall ASN1_item_ex_i2d_constprop_0(signed int **a1, unsigned __int8 *a2, int a3)
{
  int v4; // r5
  int v7; // r1
  int (__fastcall *v8)(int, signed int **, unsigned __int8 *, int); // r8
  int v9; // r1
  int v11; // r10
  int v12; // r0
  int v13; // r7
  int choice_selector; // r0
  int v15; // r0
  int v16; // r2
  char v17; // cc
  int v18; // r3
  int v19; // r0
  int v20; // r8
  unsigned int v21; // r9
  int v22; // r0
  int v23; // r0
  int v24; // r3
  int v25; // r5
  int v26; // r4
  int field_ptr; // r0
  int v28; // r0
  char v29; // cc
  int v30; // [sp+Ch] [bp-4h] BYREF

  v4 = *a2;
  v7 = *((_DWORD *)a2 + 4);
  if ( v4 && !*a1 )
  {
    return 0;
  }

  v8 = (int (__fastcall *)(int, signed int **, unsigned __int8 *, int))v7;
  if ( v7 )
  {
    v8 = *(int (__fastcall **)(int, signed int **, unsigned __int8 *, int))(v7 + 16);
  }

  switch ( v4 )
  {
    case 0:
      if ( *((_DWORD *)a2 + 2) )
      {
        return asn1_template_ex_i2d_constprop_2(a1, 0, *((_DWORD *)a2 + 2), a3);
      }

      v30 = *((_DWORD *)a2 + 1);
      v28 = asn1_ex_i2c(a1, nullptr, &v30, a2);
      v16 = v30;
      v9 = v28;
      v29 = (v30 != -3) & __CFADD__(v30, 3);
      if ( v30 != -3 )
      {
        v29 = (unsigned int)(v30 - 16) > 1;
      }

      if ( v29 )
      {
        v18 = 0;
      }
      else
      {
        v18 = 1;
      }

      if ( v28 == -1 )
      {
        return 0;
      }

      if ( v28 == -2 )
      {
        v9 = 0;
        v19 = 2;
        if ( v18 )
        {
          return v9;
        }
      }
      else
      {
LABEL_xAFC:
        v19 = 0;
        if ( v18 )
        {
          return v9;
        }
      }

      goto LABEL_xB02;

    case 1:
      v11 = 1;
      goto LABEL_xA3C;

    case 2:
      if ( v8 && !v8(6, a1, a2, 0) )
      {
        return 0;
      }

      choice_selector = asn1_get_choice_selector(a1, a2);
      if ( choice_selector >= 0 && choice_selector < *((_DWORD *)a2 + 3) )
      {
        v26 = *((_DWORD *)a2 + 2) + 20 * choice_selector;
        field_ptr = asn1_get_field_ptr(a1, v26);
        return asn1_template_ex_i2d_constprop_2(field_ptr, 0, v26, a3);
      }
      else
      {
        if ( !v8 )
        {
          return 0;
        }

        v8(7, a1, a2, 0);
        return 0;
      }

    case 3:
      return (*(int (__fastcall **)(signed int *, _DWORD))(v7 + 12))(*a1, 0);

    case 4:
      return (*(int (__fastcall **)(signed int **, _DWORD, unsigned __int8 *, int, int))(v7 + 20))(a1, 0, a2, -1, a3);

    case 5:
      v30 = *((_DWORD *)a2 + 1);
      v15 = asn1_ex_i2c(a1, nullptr, &v30, a2);
      v16 = v30;
      v9 = v15;
      v17 = (v30 != -3) & __CFADD__(v30, 3);
      if ( v30 != -3 )
      {
        v17 = (unsigned int)(v30 - 16) > 1;
      }

      if ( v17 )
      {
        v18 = 0;
      }
      else
      {
        v18 = 1;
      }

      if ( v15 == -1 )
      {
        return 0;
      }

      if ( v15 != -2 )
      {
        goto LABEL_xAFC;
      }

      v19 = 2;
      v9 = 0;
      if ( !v18 )
      {
        goto LABEL_xB02;
      }

      return v9;

    case 6:
      if ( (a3 & 0x800) != 0 )
      {
        v11 = 2;
      }
      else
      {
        v11 = 1;
      }

LABEL_xA3C:
      v12 = asn1_enc_restore(&v30, 0, a1, a2);
      v13 = v12;
      if ( v12 < 0 )
      {
        return 0;
      }

      if ( v12 )
      {
        return v30;
      }

      v30 = 0;
      if ( v8 && !v8(6, a1, a2, v12) )
      {
        return 0;
      }

      v20 = *((_DWORD *)a2 + 2);
      if ( *((int *)a2 + 3) <= 0 )
      {
        v9 = v30;
      }
      else
      {
        v21 = a3 & 0xFFFFFF3F;
        do
        {
          ++v13;
          v25 = asn1_do_adb(a1, v20, 1);
          if ( !v25 )
          {
            return 0;
          }

          v22 = asn1_get_field_ptr(a1, v25);
          v20 += 20;
          v23 = asn1_template_ex_i2d_constprop_2(v22, 0, v25, v21);
          v24 = *((_DWORD *)a2 + 3);
          v9 = v30 + v23;
          v30 += v23;
        }
        while ( v13 < v24 );
      }

      v19 = v11;
      v16 = 16;

LABEL_xB02:
      v9 = ASN1_object_size(v19, v9, v16);
      break;

    default:
      return 0;
  }

  return v9;
}

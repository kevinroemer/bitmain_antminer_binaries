unsigned int *__fastcall generate_v3_constprop_2(char *a1, int a2, _DWORD *a3)
{
  int v5; // r4
  int v6; // r10
  unsigned int *v7; // r4
  char object; // r0
  int v9; // r1
  void *v10; // r6
  int *section; // r6
  int *v13; // r8
  int v14; // r0
  signed int *v15; // r3
  bool v16; // cc
  unsigned int v17; // r1
  int v18; // r9
  _DWORD *v19; // r0
  void *v20; // r2
  int v21; // r9
  int v22; // r8
  int *v23; // r4
  int v24; // r6
  int v25; // r2
  int v26; // r3
  _BYTE *v27; // r0
  int v28; // r10
  int *v29; // r4
  int v30; // r7
  int v31; // r1
  int v32; // r3
  char *v33; // r3
  int n; // [sp+Ch] [bp-1D0h]
  void *ptr; // [sp+14h] [bp-1C8h] BYREF
  void *src; // [sp+18h] [bp-1C4h] BYREF
  void *dest; // [sp+1Ch] [bp-1C0h] BYREF
  int v38; // [sp+20h] [bp-1BCh] BYREF
  int v39; // [sp+24h] [bp-1B8h] BYREF
  int v40; // [sp+28h] [bp-1B4h] BYREF
  void *v41; // [sp+2Ch] [bp-1B0h] BYREF
  int v42; // [sp+30h] [bp-1ACh] BYREF
  int v43; // [sp+34h] [bp-1A8h]
  unsigned int v44; // [sp+38h] [bp-1A4h]
  int v45; // [sp+3Ch] [bp-1A0h]
  int *v46; // [sp+40h] [bp-19Ch]
  char v47; // [sp+44h] [bp-198h] BYREF
  int v48; // [sp+1D4h] [bp-8h]

  v45 = 1;
  v42 = -1;
  v43 = -1;
  v48 = 0;
  ptr = nullptr;
  v5 = CONF_parse_list(a1, 44, 1, (int (__fastcall *)(char *, int, int))asn1_cb, (int)&v42);
  if ( v5 )
  {
    v7 = nullptr;
    *a3 = 194;
    return v7;
  }

  v6 = v44;
  if ( v44 - 16 > 1 )
  {
    v7 = asn1_str2type(v46, v45, v44);
    goto LABEL_x490;
  }

  if ( !a2 )
  {
    v7 = nullptr;
    *a3 = 192;
    return v7;
  }

  section = v46;
  v41 = nullptr;
  v13 = sk_new_null();
  if ( !v13 )
  {
    goto LABEL_x6DC;
  }

  if ( section )
  {
    section = (int *)X509V3_get_section(a2, section);
    if ( !section )
    {
LABEL_x6DC:
      section = nullptr;
      v7 = nullptr;
      goto LABEL_x6B0;
    }

    while ( 1 )
    {
      v16 = v5 < sk_num((int)section);
      v17 = v5++;
      if ( !v16 )
      {
        break;
      }

      v14 = sk_value(section, v17);
      v15 = generate_v3(*(char **)(v14 + 8), a2, 1, a3);
      if ( !v15 )
      {
        v7 = nullptr;
        goto LABEL_x6B0;
      }

      if ( !sk_push(v13, (int)v15) )
      {
        v7 = nullptr;
        goto LABEL_x6B0;
      }
    }
  }

  if ( v6 == 17 )
  {
    v18 = i2d_ASN1_SET_ANY(v13, &v41);
  }
  else
  {
    v18 = i2d_ASN1_SEQUENCE_ANY(v13, &v41);
  }

  if ( v18 < 0 )
  {
    v7 = nullptr;
    goto LABEL_x6B0;
  }

  v7 = (unsigned int *)ASN1_TYPE_new();
  if ( !v7 || (v19 = ASN1_STRING_type_new(v6), (v7[1] = (unsigned int)v19) == 0) )
  {
LABEL_x6B0:
    if ( v41 )
    {
      CRYPTO_free(v41);
    }

    if ( !v13 )
    {
      goto LABEL_x596;
    }

    goto LABEL_x58E;
  }

  v20 = v41;
  *v7 = v6;
  *v19 = v18;
  v19[2] = v20;
  v41 = nullptr;

LABEL_x58E:
  sk_pop_free(v13, (void (__fastcall *)(int))ASN1_TYPE_free);

LABEL_x596:
  if ( section )
  {
    X509V3_section_free(a2, section);
  }

LABEL_x490:
  if ( v7 && (v42 != -1 || v48) )
  {
    n = i2d_ASN1_TYPE((signed int *)v7, &ptr);
    ASN1_TYPE_free(v7);
    src = ptr;
    if ( v42 == -1 )
    {
      v21 = n;
      v22 = 0;
    }
    else
    {
      object = ASN1_get_object((unsigned __int8 **)&src, &v38, &v39, &v40, n);
      v9 = object & 0x80;
      if ( object < 0 )
      {
        goto LABEL_x4D0;
      }

      if ( (object & 1) != 0 )
      {
        v22 = 2;
      }
      else
      {
        v22 = object & 0x20;
        v9 = v38;
      }

      if ( (object & 1) != 0 )
      {
        v38 = v9;
      }

      n += (_BYTE *)ptr - (_BYTE *)src;
      v21 = ASN1_object_size(0, v9, v42);
    }

    if ( v48 > 0 )
    {
      v23 = &v42 + 5 * v48 - 5;
      v24 = 0;
      do
      {
        v25 = v23[5];
        ++v24;
        v26 = v23[8] + v21;
        v23[9] = v26;
        v21 = ASN1_object_size(0, v26, v25);
        v23 -= 5;
      }
      while ( v24 < v48 );
    }

    v27 = CRYPTO_malloc(v21, (int)"asn1_gen.c", 245);
    v10 = v27;
    if ( v27 )
    {
      dest = v27;
      if ( v48 > 0 )
      {
        v28 = 0;
        v29 = (int *)&v47;
        do
        {
          v30 = *v29;
          v31 = v29[2];
          __pld(v29 + 36);
          ++v28;
          ASN1_put_object((_BYTE **)&dest, v31, v29[4], v30, v29[1]);
          v32 = v29[3];
          v29 += 5;
          if ( v32 )
          {
            v33 = (char *)dest;
            *(_BYTE *)dest = 0;
            dest = v33 + 1;
          }
        }
        while ( v28 < v48 );
      }

      if ( v42 != -1 )
      {
        if ( !v43 && (unsigned int)(v42 - 16) <= 1 )
        {
          v22 = 32;
        }

        ASN1_put_object((_BYTE **)&dest, v22, v38, v42, v43);
      }

      memcpy(dest, src, n);
      v41 = v10;
      v7 = (unsigned int *)d2i_ASN1_TYPE(nullptr, (char **)&v41, v21);
      goto LABEL_x4D4;
    }

LABEL_x4D0:
    v10 = nullptr;
    v7 = nullptr;

LABEL_x4D4:
    if ( ptr )
    {
      CRYPTO_free(ptr);
    }

    if ( v10 )
    {
      CRYPTO_free(v10);
    }
  }

  return v7;
}

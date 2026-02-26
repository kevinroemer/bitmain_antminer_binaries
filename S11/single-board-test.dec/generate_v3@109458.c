signed int *__fastcall generate_v3(char *a1, int a2, int a3, _DWORD *a4)
{
  signed int *v7; // r4
  int v8; // r11
  char object; // r0
  int v10; // r1
  void *v11; // r6
  int *section; // r6
  int *v14; // r8
  int v15; // r10
  int v16; // r0
  int v17; // r3
  bool v18; // cc
  unsigned int v19; // r1
  int v20; // r9
  _DWORD *v21; // r0
  void *v22; // r2
  int v23; // r9
  int v24; // r8
  int *v25; // r4
  int v26; // r6
  int v27; // r2
  int v28; // r3
  _BYTE *v29; // r0
  int v30; // r10
  int *v31; // r4
  int v32; // r7
  int v33; // r1
  int v34; // r3
  char *v35; // r3
  int n; // [sp+Ch] [bp-1D0h]
  void *ptr; // [sp+14h] [bp-1C8h] BYREF
  void *src; // [sp+18h] [bp-1C4h] BYREF
  void *dest; // [sp+1Ch] [bp-1C0h] BYREF
  int v40; // [sp+20h] [bp-1BCh] BYREF
  int v41; // [sp+24h] [bp-1B8h] BYREF
  int v42; // [sp+28h] [bp-1B4h] BYREF
  void *v43; // [sp+2Ch] [bp-1B0h] BYREF
  int v44; // [sp+30h] [bp-1ACh] BYREF
  int v45; // [sp+34h] [bp-1A8h]
  unsigned int v46; // [sp+38h] [bp-1A4h]
  int v47; // [sp+3Ch] [bp-1A0h]
  int *v48; // [sp+40h] [bp-19Ch]
  char v49; // [sp+44h] [bp-198h] BYREF
  int v50; // [sp+1D4h] [bp-8h]

  v47 = 1;
  v44 = -1;
  v45 = -1;
  v50 = 0;
  ptr = nullptr;
  v7 = (signed int *)CONF_parse_list(a1, 44, 1, (int (__fastcall *)(char *, int, int))asn1_cb, (int)&v44);
  if ( v7 )
  {
    v7 = nullptr;
    *a4 = 194;
    return v7;
  }

  v8 = v46;
  if ( v46 - 16 > 1 )
  {
    v7 = (signed int *)asn1_str2type(v48, v47, v46);
    goto LABEL_x4AA;
  }

  if ( !a2 )
  {
    v7 = nullptr;
    *a4 = 192;
    return v7;
  }

  if ( a3 > 49 )
  {
    *a4 = 181;
    return v7;
  }

  section = v48;
  v43 = nullptr;
  v14 = sk_new_null();
  if ( !v14 )
  {
    goto LABEL_x71C;
  }

  if ( !section )
  {
    goto LABEL_x57C;
  }

  section = (int *)X509V3_get_section(a2, section);
  if ( !section )
  {
LABEL_x71C:
    section = nullptr;
    v7 = nullptr;
    goto LABEL_x6E2;
  }

  v15 = a3 + 1;
  while ( 1 )
  {
    v18 = (int)v7 < sk_num((int)section);
    v19 = (unsigned int)v7;
    v7 = (signed int *)((char *)v7 + 1);
    if ( !v18 )
    {
      break;
    }

    v16 = sk_value(section, v19);
    v17 = generate_v3(*(_DWORD *)(v16 + 8), a2, v15, a4);
    if ( !v17 )
    {
      v7 = nullptr;
      goto LABEL_x6E2;
    }

    if ( !sk_push(v14, v17) )
    {
      v7 = nullptr;
      goto LABEL_x6E2;
    }
  }

LABEL_x57C:
  if ( v8 == 17 )
  {
    v20 = i2d_ASN1_SET_ANY(v14, &v43);
  }
  else
  {
    v20 = i2d_ASN1_SEQUENCE_ANY(v14, &v43);
  }

  if ( v20 < 0 )
  {
    v7 = nullptr;
    goto LABEL_x6E2;
  }

  v7 = (signed int *)ASN1_TYPE_new();
  if ( !v7 || (v21 = ASN1_STRING_type_new(v8), (v7[1] = (signed int)v21) == 0) )
  {
LABEL_x6E2:
    if ( v43 )
    {
      CRYPTO_free(v43);
    }

    if ( !v14 )
    {
      goto LABEL_x5C8;
    }

    goto LABEL_x5C0;
  }

  v22 = v43;
  *v7 = v8;
  *v21 = v20;
  v21[2] = v22;
  v43 = nullptr;

LABEL_x5C0:
  sk_pop_free(v14, (void (__fastcall *)(int))ASN1_TYPE_free);

LABEL_x5C8:
  if ( section )
  {
    X509V3_section_free(a2, section);
  }

LABEL_x4AA:
  if ( v7 && (v44 != -1 || v50) )
  {
    n = i2d_ASN1_TYPE(v7, &ptr);
    ASN1_TYPE_free(v7);
    src = ptr;
    if ( v44 == -1 )
    {
      v23 = n;
      v24 = 0;
    }
    else
    {
      object = ASN1_get_object((unsigned __int8 **)&src, &v40, &v41, &v42, n);
      v10 = object & 0x80;
      if ( object < 0 )
      {
        goto LABEL_x4EC;
      }

      if ( (object & 1) != 0 )
      {
        v24 = 2;
      }
      else
      {
        v24 = object & 0x20;
        v10 = v40;
      }

      if ( (object & 1) != 0 )
      {
        v40 = v10;
      }

      n += (_BYTE *)ptr - (_BYTE *)src;
      v23 = ASN1_object_size(0, v10, v44);
    }

    if ( v50 > 0 )
    {
      v25 = &v44 + 5 * v50 - 5;
      v26 = 0;
      do
      {
        v27 = v25[5];
        ++v26;
        v28 = v25[8] + v23;
        v25[9] = v28;
        v23 = ASN1_object_size(0, v28, v27);
        v25 -= 5;
      }
      while ( v50 > v26 );
    }

    v29 = CRYPTO_malloc(v23, (int)"asn1_gen.c", 245);
    v11 = v29;
    if ( v29 )
    {
      dest = v29;
      if ( v50 > 0 )
      {
        v30 = 0;
        v31 = (int *)&v49;
        do
        {
          v32 = *v31;
          v33 = v31[2];
          __pld(v31 + 36);
          ++v30;
          ASN1_put_object((_BYTE **)&dest, v33, v31[4], v32, v31[1]);
          v34 = v31[3];
          v31 += 5;
          if ( v34 )
          {
            v35 = (char *)dest;
            *(_BYTE *)dest = 0;
            dest = v35 + 1;
          }
        }
        while ( v50 > v30 );
      }

      if ( v44 != -1 )
      {
        if ( !v45 && (unsigned int)(v44 - 16) <= 1 )
        {
          v24 = 32;
        }

        ASN1_put_object((_BYTE **)&dest, v24, v40, v44, v45);
      }

      memcpy(dest, src, n);
      v43 = v11;
      v7 = (signed int *)d2i_ASN1_TYPE(nullptr, (char **)&v43, v23);
      goto LABEL_x4F0;
    }

LABEL_x4EC:
    v11 = nullptr;
    v7 = nullptr;

LABEL_x4F0:
    if ( ptr )
    {
      CRYPTO_free(ptr);
    }

    if ( v11 )
    {
      CRYPTO_free(v11);
    }
  }

  return v7;
}

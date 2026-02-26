int __fastcall X509_NAME_print_ex_fp(FILE *a1, int a2, int a3, int a4)
{
  int v6; // r0
  int v7; // r4
  int v8; // r5
  int i; // r6
  int v10; // r3
  int v12; // r10
  char *v13; // r3
  int v14; // r1
  int v15; // r0
  int v16; // r8
  int v17; // r0
  int entry; // r0
  int v19; // r2
  int v20; // r7
  int j; // r3
  int v22; // r6
  int v23; // r5
  char *object; // r6
  char *v25; // r0
  char *v26; // r7
  bool v27; // zf
  signed int v28; // r9
  int v29; // r11
  int v30; // r6
  __int16 v31; // r1
  int v32; // r0
  int v33; // r0
  int v34; // r11
  size_t v35; // r0
  char *v36; // r12
  size_t v37; // r6
  size_t v38; // r0
  size_t v39; // r0
  char *v40; // [sp+0h] [bp-9Ch]
  char *v41; // [sp+0h] [bp-9Ch]
  int v42; // [sp+4h] [bp-98h]
  int v43; // [sp+8h] [bp-94h]
  int v44; // [sp+Ch] [bp-90h]
  int data; // [sp+14h] [bp-88h]
  size_t v47; // [sp+18h] [bp-84h]
  size_t v49; // [sp+24h] [bp-78h]
  char *v50; // [sp+28h] [bp-74h]
  char *v51; // [sp+34h] [bp-68h]
  size_t v52; // [sp+38h] [bp-64h]
  const char *v53; // [sp+3Ch] [bp-60h]
  int v54; // [sp+40h] [bp-5Ch]
  int v55; // [sp+44h] [bp-58h]
  char v56[84]; // [sp+48h] [bp-54h] BYREF

  if ( !a4 )
  {
    v6 = BIO_new_fp((int)a1, 0);
    v7 = v6;
    if ( !v6 )
    {
      return -1;
    }

    v8 = X509_NAME_print(v6, a2, a3);
    BIO_free(v7);
    return v8;
  }

  v8 = a3 & ~(a3 >> 31);
  if ( v8 && a1 )
  {
    for ( i = 0; i != v8; ++i )
    {
      if ( sub_4B3FC(" ", 1u, 1u, a1) != 1 )
      {
        return -1;
      }
    }
  }

  v10 = a4 & 0xF0000;
  if ( (a4 & 0xF0000) == 131072 )
  {
    v49 = 2;
    v12 = 0;
    v55 = 2;
    v52 = 3;
    v54 = 3;
    v53 = " + ";
    v51 = (char *)&unk_218880;
  }

  else if ( (a4 & 0xF0000u) > 131072 )
  {
    if ( v10 == 196608 )
    {
      v49 = 2;
      v55 = 2;
      v12 = 0;
      v52 = 3;
      v54 = 3;
      v53 = " + ";
      v51 = "; ";
    }
    else
    {
      if ( v10 != 262144 )
      {
        return -1;
      }

      v49 = 1;
      v55 = 1;
      v12 = v8;
      v52 = 3;
      v54 = 3;
      v53 = " + ";
      v51 = "\n";
    }
  }
  else
  {
    if ( v10 != 65536 )
    {
      return -1;
    }

    v12 = 0;
    v49 = 1;
    v53 = "+";
    v51 = ",";
    v52 = 1;
    v54 = 1;
    v55 = 1;
  }

  v13 = (char *)&off_228900;
  if ( (a4 & 0x800000) != 0 )
  {
    v14 = 3;
  }
  else
  {
    v14 = 1;
  }

  v47 = v14;
  if ( (a4 & 0x800000) == 0 )
  {
    v13 = "=";
  }

  v50 = v13;
  v42 = a4 & 0x600000;
  v15 = X509_NAME_entry_count(a2);
  if ( v15 > 0 )
  {
    v16 = v15 - 1;
    v17 = a2;
    v44 = -1;
    v43 = 0;
    if ( (a4 & 0x100000) == 0 )
    {
      goto LABEL_x3FB4;
    }

LABEL_x3E70:
    entry = X509_NAME_get_entry(v17, v16);
    v19 = v44;
    v20 = entry;
    for ( j = *(_DWORD *)(entry + 8); v44 == -1; j = *(_DWORD *)(v33 + 8) )
    {
      v44 = j;

LABEL_x3EC8:
      object = (char *)X509_NAME_ENTRY_get_object(v20);
      data = X509_NAME_ENTRY_get_data(v20);
      v25 = OBJ_obj2nid((int)object);
      v26 = v25;
      if ( v42 != 6291456 )
      {
        v27 = v42 == 4194304;
        if ( v42 != 4194304 )
        {
          v27 = v25 == nullptr;
        }

        if ( v27 )
        {
          v34 = 0;
          OBJ_obj2txt(v56, 80, object, 1);
          v35 = sub_4B2A4(v56);
          v36 = v56;
          v37 = v35;
          v28 = v35;
        }
        else
        {
          v28 = 0;
          if ( v42 )
          {
            if ( v42 == 2097152 )
            {
              v34 = 25;
              v41 = OBJ_nid2ln((unsigned int)v25);
              v39 = sub_4B2A4(v41);
              v36 = v41;
              v37 = v39;
              v28 = v39;
            }
            else
            {
              v36 = (char *)&value;
              v37 = 0;
              v34 = 0;
            }
          }
          else
          {
            v34 = 10;
            v40 = OBJ_nid2sn((unsigned int)v25);
            v38 = sub_4B2A4(v40);
            v36 = v40;
            v37 = v38;
            v28 = v38;
          }
        }

        if ( a1 && sub_4B3FC(v36, 1u, v37, a1) != v37 )
        {
          return -1;
        }

        if ( v34 > v28 && (a4 & 0x2000000) != 0 )
        {
          v29 = v34 - v28;
          if ( v29 > 0 && a1 )
          {
            v30 = 0;
            while ( sub_4B3FC(" ", 1u, 1u, a1) == 1 )
            {
              if ( ++v30 == v29 )
              {
                goto LABEL_x3F56;
              }
            }

            return -1;
          }

LABEL_x3F56:
          v8 += v29;
        }

        if ( a1 && v47 != sub_4B3FC(v50, 1u, v47, a1) )
        {
          return -1;
        }

        v8 += v28 + v47;
      }

      v31 = 0;
      if ( !v26 )
      {
        if ( (a4 & 0x1000000) != 0 )
        {
          v31 = 128;
        }
        else
        {
          v31 = 0;
        }
      }

      v32 = do_print_ex_constprop_3(a1, v31 | a4, data);
      if ( v32 < 0 )
      {
        return -1;
      }

      --v16;
      v8 += v32;
      ++v43;
      if ( v16 == -1 )
      {
        return v8;
      }

      v17 = a2;
      if ( (a4 & 0x100000) != 0 )
      {
        goto LABEL_x3E70;
      }

LABEL_x3FB4:
      v33 = X509_NAME_get_entry(v17, v43);
      v19 = v44;
      v20 = v33;
    }

    if ( v19 == j )
    {
      if ( a1 )
      {
        if ( sub_4B3FC(v53, 1u, v52, a1) != v52 )
        {
          return -1;
        }

        v44 = *(_DWORD *)(v20 + 8);
      }

      v8 += v54;
      goto LABEL_x3EC8;
    }

    if ( a1 )
    {
      if ( sub_4B3FC(v51, 1u, v49, a1) != v49 )
      {
        return -1;
      }

      v22 = 0;
      v23 = v8 + v55;
      if ( v12 )
      {
        while ( sub_4B3FC(" ", 1u, 1u, a1) == 1 )
        {
          if ( ++v22 == v12 )
          {
            goto LABEL_x3EC2;
          }
        }

        return -1;
      }

LABEL_x3EC2:
      j = *(_DWORD *)(v20 + 8);
    }
    else
    {
      v23 = v8 + v55;
    }

    v8 = v23 + v12;
    v44 = j;
    goto LABEL_x3EC8;
  }

  return v8;
}

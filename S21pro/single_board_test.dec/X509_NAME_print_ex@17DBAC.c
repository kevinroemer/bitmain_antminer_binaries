int __fastcall X509_NAME_print_ex(int a1, int *a2, int a3, int a4)
{
  int v5; // r4
  int v6; // r6
  unsigned int v8; // r3
  bool v9; // cc
  int v10; // r6
  int *v11; // r0
  unsigned int v12; // r11
  int v13; // r10
  int entry; // r9
  int v15; // r8
  int v16; // r4
  int object; // r8
  char *v18; // r0
  bool v19; // zf
  int v20; // r2
  int v21; // r1
  int v22; // r0
  int v23; // r2
  char *v24; // r8
  int v25; // r9
  int v26; // r9
  int v27; // r4
  unsigned int i; // [sp+4h] [bp-A0h]
  int v29; // [sp+8h] [bp-9Ch]
  int v30; // [sp+Ch] [bp-98h]
  int *data; // [sp+10h] [bp-94h]
  char *v32; // [sp+14h] [bp-90h]
  int v33; // [sp+18h] [bp-8Ch]
  int v34; // [sp+1Ch] [bp-88h]
  int v36; // [sp+28h] [bp-7Ch]
  char *v37; // [sp+2Ch] [bp-78h]
  char *v38; // [sp+34h] [bp-70h]
  int v39; // [sp+38h] [bp-6Ch]
  int v40; // [sp+44h] [bp-60h]
  const char *v41; // [sp+48h] [bp-5Ch]
  int v42; // [sp+4Ch] [bp-58h]
  char v43[84]; // [sp+50h] [bp-54h] BYREF

  v33 = a4;
  if ( !a4 )
  {
    return X509_NAME_print(a1, a2);
  }

  v5 = a3;
  if ( a3 < 0 )
  {
    v8 = a4 & 0xF0000;
    v5 = 0;
    v9 = v8 > 131072;
    if ( v8 != 131072 )
    {
      goto LABEL_xBFC;
    }
  }
  else
  {
    if ( a3 && a1 )
    {
      v6 = 0;
      do
      {
        if ( BIO_write(a1, (int)" ", 1) != 1 )
        {
          return -1;
        }

        ++v6;
      }
      while ( v5 != v6 );

      a4 = v33;
    }

    v8 = a4 & 0xF0000;
    v9 = v8 > 131072;
    if ( v8 != 131072 )
    {
LABEL_xBFC:
      if ( v9 )
      {
        if ( v8 == 196608 )
        {
          v10 = 0;
          v39 = 3;
          v36 = 2;
          v41 = " + ";
          v38 = "; ";
        }
        else
        {
          if ( v8 != 262144 )
          {
            return -1;
          }

          v10 = v5;
          v39 = 3;
          v36 = 1;
          v41 = " + ";
          v38 = (char *)&word_1F9390;
        }
      }
      else
      {
        if ( v8 != 65536 )
        {
          return -1;
        }

        v39 = 1;
        v10 = 0;
        v36 = 1;
        v41 = "+";
        v38 = ",";
      }

      if ( (v33 & 0x800000) != 0 )
      {
        goto LABEL_xC2C;
      }

LABEL_xDD0:
      v37 = "=";
      v34 = 1;
      goto LABEL_xC36;
    }
  }

  v10 = 0;
  v41 = " + ";
  v39 = 3;
  v38 = ", ";
  v36 = 2;
  if ( (v33 & 0x800000) == 0 )
  {
    goto LABEL_xDD0;
  }

LABEL_xC2C:
  v34 = 3;
  v37 = " = ";

LABEL_xC36:
  v30 = v33 & 0x600000;
  v11 = X509_NAME_entry_count(a2);
  if ( (int)v11 <= 0 )
  {
    return v5;
  }

  v12 = (unsigned int)v11 - 1;
  v13 = -1;
  v42 = v33 & 0x2000000;
  for ( i = 0; ; ++i )
  {
    if ( (v33 & 0x100000) != 0 )
    {
      entry = X509_NAME_get_entry(a2, v12);
    }
    else
    {
      entry = X509_NAME_get_entry(a2, i);
    }

    if ( v13 == -1 )
    {
      goto LABEL_xCDA;
    }

    if ( X509_NAME_ENTRY_set(entry) != v13 )
    {
      break;
    }

    if ( a1 && v39 != BIO_write(a1, (int)v41, v39) )
    {
      return -1;
    }

    v5 += v39;

LABEL_xCDA:
    v13 = X509_NAME_ENTRY_set(entry);
    object = X509_NAME_ENTRY_get_object(entry);
    data = (int *)X509_NAME_ENTRY_get_data(entry);
    v18 = OBJ_obj2nid(object);
    v32 = v18;
    if ( v30 == 6291456 )
    {
      goto LABEL_xD5A;
    }

    v19 = v18 == nullptr;
    if ( v18 )
    {
      v19 = v30 == 4194304;
    }

    v20 = v19;
    if ( v19 )
    {
      v23 = object;
      v24 = v43;
      OBJ_obj2txt(v43, 80, v23, 1);
      v25 = 0;
      v29 = strlen(v43);
    }

    else if ( v30 )
    {
      if ( v30 != 2097152 )
      {
        if ( a1 )
        {
          v29 = BIO_write(a1, (int)&value, v20);
          if ( v29 )
          {
            return -1;
          }

          goto LABEL_xD3E;
        }

        v29 = 0;
        goto LABEL_xD52;
      }

      v25 = 25;
      v24 = OBJ_nid2ln((unsigned int)v18);
      v29 = strlen(v24);
    }
    else
    {
      v25 = 10;
      v24 = OBJ_nid2sn((unsigned int)v18);
      v29 = strlen(v24);
    }

    if ( a1 )
    {
      if ( v29 != BIO_write(a1, (int)v24, v29) )
      {
        return -1;
      }

      if ( v25 > v29 && v42 )
      {
LABEL_xE4A:
        v26 = v25 - v29;
        if ( v26 > 0 && a1 )
        {
          v40 = v5;
          v27 = 0;
          while ( BIO_write(a1, (int)" ", 1) == 1 )
          {
            if ( v26 == ++v27 )
            {
              v5 = v40;
              goto LABEL_xE7C;
            }
          }

          return -1;
        }

LABEL_xE7C:
        v5 += v26;
        if ( !a1 )
        {
          goto LABEL_xD52;
        }
      }

LABEL_xD3E:
      if ( v34 != BIO_write(a1, (int)v37, v34) )
      {
        return -1;
      }

      goto LABEL_xD52;
    }

    if ( v25 > v29 && v42 )
    {
      goto LABEL_xE4A;
    }

LABEL_xD52:
    v5 += v29 + v34;

LABEL_xD5A:
    if ( v32 )
    {
      v21 = 0;
    }

    else if ( (v33 & 0x1000000) != 0 )
    {
      v21 = 128;
    }
    else
    {
      v21 = 0;
    }

    v22 = do_print_ex_constprop_2(a1, v21 | v33, data);
    if ( v22 < 0 )
    {
      return -1;
    }

    --v12;
    v5 += v22;
    if ( v12 == -1 )
    {
      return v5;
    }
  }

  if ( !a1 )
  {
    v16 = v5 + v36;

LABEL_xCD8:
    v5 = v16 + v10;
    goto LABEL_xCDA;
  }

  if ( v36 != BIO_write(a1, (int)v38, v36) )
  {
    return -1;
  }

  v15 = 0;
  v16 = v5 + v36;
  if ( !v10 )
  {
    goto LABEL_xCD8;
  }

  while ( BIO_write(a1, (int)" ", 1) == 1 )
  {
    if ( v10 == ++v15 )
    {
      goto LABEL_xCD8;
    }
  }

  return -1;
}

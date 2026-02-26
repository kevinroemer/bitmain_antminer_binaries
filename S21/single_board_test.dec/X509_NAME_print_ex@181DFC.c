int __fastcall X509_NAME_print_ex(int a1, int *a2, int a3, int a4)
{
  int v5; // r4
  int v6; // r6
  unsigned int v8; // r3
  int v9; // r6
  int *v10; // r0
  unsigned int v11; // r11
  int v12; // r10
  int entry; // r9
  int v14; // r8
  int v15; // r4
  int object; // r8
  char *v17; // r0
  bool v18; // zf
  int v19; // r2
  int v20; // r1
  int v21; // r0
  int v22; // r2
  char *v23; // r8
  int v24; // r9
  int v25; // r9
  int v26; // r4
  unsigned int i; // [sp+4h] [bp-A0h]
  int v28; // [sp+8h] [bp-9Ch]
  int v29; // [sp+Ch] [bp-98h]
  int *data; // [sp+10h] [bp-94h]
  char *v31; // [sp+14h] [bp-90h]
  int v32; // [sp+18h] [bp-8Ch]
  int v33; // [sp+1Ch] [bp-88h]
  int v35; // [sp+28h] [bp-7Ch]
  char *v36; // [sp+2Ch] [bp-78h]
  char *v37; // [sp+34h] [bp-70h]
  int v38; // [sp+38h] [bp-6Ch]
  int v39; // [sp+44h] [bp-60h]
  const char *v40; // [sp+48h] [bp-5Ch]
  int v41; // [sp+4Ch] [bp-58h]
  char v42[84]; // [sp+50h] [bp-54h] BYREF

  v32 = a4;
  if ( !a4 )
  {
    return X509_NAME_print(a1, a2);
  }

  v5 = a3;
  if ( a3 < 0 )
  {
    return sub_1E1998();
  }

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

    a4 = v32;
  }

  v8 = a4 & 0xF0000;
  if ( v8 != 131072 )
  {
    if ( v8 <= 131072 )
    {
      if ( v8 != 65536 )
      {
        return -1;
      }

      v38 = 1;
      v9 = 0;
      v35 = 1;
      v40 = "+";
      v37 = ",";
    }

    else if ( v8 == 196608 )
    {
      v9 = 0;
      v38 = 3;
      v35 = 2;
      v40 = " + ";
      v37 = "; ";
    }
    else
    {
      if ( v8 != 262144 )
      {
        return -1;
      }

      v9 = v5;
      v38 = 3;
      v35 = 1;
      v40 = " + ";
      v37 = (char *)&word_1FED38;
    }

    if ( (v32 & 0x800000) != 0 )
    {
      goto LABEL_x1E7C;
    }

LABEL_x2020:
    v36 = "=";
    v33 = 1;
    goto LABEL_x1E86;
  }

  v9 = 0;
  v40 = " + ";
  v38 = 3;
  v37 = ", ";
  v35 = 2;
  if ( (v32 & 0x800000) == 0 )
  {
    goto LABEL_x2020;
  }

LABEL_x1E7C:
  v33 = 3;
  v36 = " = ";

LABEL_x1E86:
  v29 = v32 & 0x600000;
  v10 = X509_NAME_entry_count(a2);
  if ( (int)v10 <= 0 )
  {
    return v5;
  }

  v11 = (unsigned int)v10 - 1;
  v12 = -1;
  v41 = v32 & 0x2000000;
  for ( i = 0; ; ++i )
  {
    if ( (v32 & 0x100000) != 0 )
    {
      entry = X509_NAME_get_entry(a2, v11);
    }
    else
    {
      entry = X509_NAME_get_entry(a2, i);
    }

    if ( v12 == -1 )
    {
      goto LABEL_x1F2A;
    }

    if ( X509_NAME_ENTRY_set(entry) != v12 )
    {
      break;
    }

    if ( a1 && v38 != BIO_write(a1, (int)v40, v38) )
    {
      return -1;
    }

    v5 += v38;

LABEL_x1F2A:
    v12 = X509_NAME_ENTRY_set(entry);
    object = X509_NAME_ENTRY_get_object(entry);
    data = (int *)X509_NAME_ENTRY_get_data(entry);
    v17 = OBJ_obj2nid(object);
    v31 = v17;
    if ( v29 == 6291456 )
    {
      goto LABEL_x1FAA;
    }

    v18 = v17 == nullptr;
    if ( v17 )
    {
      v18 = v29 == 4194304;
    }

    v19 = v18;
    if ( v18 )
    {
      v22 = object;
      v23 = v42;
      OBJ_obj2txt(v42, 80, v22, 1);
      v24 = 0;
      v28 = strlen(v42);
    }

    else if ( v29 )
    {
      if ( v29 != 2097152 )
      {
        if ( a1 )
        {
          v28 = BIO_write(a1, (int)&value, v19);
          if ( v28 )
          {
            return -1;
          }

          goto LABEL_x1F8E;
        }

        v28 = 0;
        goto LABEL_x1FA2;
      }

      v24 = 25;
      v23 = OBJ_nid2ln((unsigned int)v17);
      v28 = strlen(v23);
    }
    else
    {
      v24 = 10;
      v23 = OBJ_nid2sn((unsigned int)v17);
      v28 = strlen(v23);
    }

    if ( a1 )
    {
      if ( v28 != BIO_write(a1, (int)v23, v28) )
      {
        return -1;
      }

      if ( v24 > v28 && v41 )
      {
LABEL_x209A:
        v25 = v24 - v28;
        if ( v25 > 0 && a1 )
        {
          v39 = v5;
          v26 = 0;
          while ( BIO_write(a1, (int)" ", 1) == 1 )
          {
            if ( v25 == ++v26 )
            {
              v5 = v39;
              goto LABEL_x20CC;
            }
          }

          return -1;
        }

LABEL_x20CC:
        v5 += v25;
        if ( !a1 )
        {
          goto LABEL_x1FA2;
        }
      }

LABEL_x1F8E:
      if ( v33 != BIO_write(a1, (int)v36, v33) )
      {
        return -1;
      }

      goto LABEL_x1FA2;
    }

    if ( v24 > v28 && v41 )
    {
      goto LABEL_x209A;
    }

LABEL_x1FA2:
    v5 += v28 + v33;

LABEL_x1FAA:
    if ( v31 )
    {
      v20 = 0;
    }

    else if ( (v32 & 0x1000000) != 0 )
    {
      v20 = 128;
    }
    else
    {
      v20 = 0;
    }

    v21 = do_print_ex_constprop_2(a1, v20 | v32, data);
    if ( v21 < 0 )
    {
      return -1;
    }

    --v11;
    v5 += v21;
    if ( v11 == -1 )
    {
      return v5;
    }
  }

  if ( !a1 )
  {
    v15 = v5 + v35;

LABEL_x1F28:
    v5 = v15 + v9;
    goto LABEL_x1F2A;
  }

  if ( v35 != BIO_write(a1, (int)v37, v35) )
  {
    return -1;
  }

  v14 = 0;
  v15 = v5 + v35;
  if ( !v9 )
  {
    goto LABEL_x1F28;
  }

  while ( BIO_write(a1, (int)" ", 1) == 1 )
  {
    if ( v9 == ++v14 )
    {
      goto LABEL_x1F28;
    }
  }

  return -1;
}

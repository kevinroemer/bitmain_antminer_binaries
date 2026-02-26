int __fastcall X509_NAME_print_ex(int a1, int a2, int a3, int a4)
{
  int v5; // r5
  int i; // r6
  int v8; // r3
  int v9; // r10
  char *v10; // r3
  int v11; // r1
  int v12; // r0
  int v13; // r8
  int v14; // r0
  int entry; // r0
  int v16; // r2
  int v17; // r7
  int j; // r3
  int v19; // r6
  int v20; // r5
  int object; // r6
  char *v22; // r0
  char *v23; // r7
  bool v24; // zf
  signed int v25; // r9
  int v26; // r11
  int v27; // r6
  __int16 v28; // r1
  int v29; // r0
  int v30; // r0
  char *v31; // r2
  char *v32; // r6
  int v33; // r11
  int v34; // [sp+4h] [bp-90h]
  int v35; // [sp+8h] [bp-8Ch]
  int v36; // [sp+Ch] [bp-88h]
  int data; // [sp+10h] [bp-84h]
  int v39; // [sp+18h] [bp-7Ch]
  int v41; // [sp+24h] [bp-70h]
  int v42; // [sp+28h] [bp-6Ch]
  int v43; // [sp+34h] [bp-60h]
  char *v44; // [sp+38h] [bp-5Ch]
  const char *v45; // [sp+3Ch] [bp-58h]
  char s[84]; // [sp+40h] [bp-54h] BYREF

  if ( !a4 )
  {
    return X509_NAME_print();
  }

  v5 = a3 & ~(a3 >> 31);
  if ( v5 && a1 )
  {
    for ( i = 0; i != v5; ++i )
    {
      if ( BIO_write(a1, (int)" ", 1) != 1 )
      {
        return -1;
      }
    }
  }

  v8 = a4 & 0xF0000;
  if ( (a4 & 0xF0000) == 131072 )
  {
    v43 = 3;
    v9 = 0;
    v41 = 2;
    v45 = " + ";
    v44 = (char *)&unk_213F38;
  }

  else if ( (a4 & 0xF0000u) > 131072 )
  {
    if ( v8 == 196608 )
    {
      v43 = 3;
      v9 = 0;
      v41 = 2;
      v45 = " + ";
      v44 = "; ";
    }
    else
    {
      if ( v8 != 262144 )
      {
        return -1;
      }

      v43 = 3;
      v9 = v5;
      v41 = 1;
      v45 = " + ";
      v44 = "\n";
    }
  }
  else
  {
    if ( v8 != 65536 )
    {
      return -1;
    }

    v9 = 0;
    v43 = 1;
    v45 = "+";
    v44 = (char *)",";
    v41 = 1;
  }

  v10 = (char *)&off_223FBC;
  if ( (a4 & 0x800000) != 0 )
  {
    v11 = 3;
  }
  else
  {
    v11 = 1;
  }

  v39 = v11;
  if ( (a4 & 0x800000) == 0 )
  {
    v10 = "=";
  }

  v42 = (int)v10;
  v34 = a4 & 0x600000;
  v12 = X509_NAME_entry_count(a2);
  if ( v12 > 0 )
  {
    v13 = v12 - 1;
    v14 = a2;
    v36 = -1;
    v35 = 0;
    if ( (a4 & 0x100000) == 0 )
    {
      goto LABEL_x116A;
    }

LABEL_x1038:
    entry = X509_NAME_get_entry(v14, v13);
    v16 = v36;
    v17 = entry;
    for ( j = *(_DWORD *)(entry + 8); v36 == -1; j = *(_DWORD *)(v30 + 8) )
    {
      v36 = j;

LABEL_x108C:
      object = X509_NAME_ENTRY_get_object(v17);
      data = X509_NAME_ENTRY_get_data(v17);
      v22 = OBJ_obj2nid(object);
      v23 = v22;
      if ( v34 != 6291456 )
      {
        v24 = v34 == 4194304;
        if ( v34 != 4194304 )
        {
          v24 = v22 == nullptr;
        }

        if ( v24 )
        {
          v31 = (char *)object;
          v32 = s;
          v33 = 0;
          OBJ_obj2txt(s, 80, v31, 1);
          v25 = strlen(s);
        }
        else
        {
          v25 = 0;
          if ( v34 )
          {
            if ( v34 == 2097152 )
            {
              v33 = 25;
              v32 = OBJ_nid2ln((unsigned int)v22);
              v25 = strlen(v32);
            }
            else
            {
              v32 = (char *)&value;
              v33 = 0;
            }
          }
          else
          {
            v33 = 10;
            v32 = OBJ_nid2sn((unsigned int)v22);
            v25 = strlen(v32);
          }
        }

        if ( a1 && v25 != BIO_write(a1, (int)v32, v25) )
        {
          return -1;
        }

        if ( v25 < v33 && (a4 & 0x2000000) != 0 )
        {
          v26 = v33 - v25;
          if ( v26 > 0 && a1 )
          {
            v27 = 0;
            while ( BIO_write(a1, (int)" ", 1) == 1 )
            {
              if ( ++v27 == v26 )
              {
                goto LABEL_x110E;
              }
            }

            return -1;
          }

LABEL_x110E:
          v5 += v26;
        }

        if ( a1 && v39 != BIO_write(a1, v42, v39) )
        {
          return -1;
        }

        v5 += v25 + v39;
      }

      v28 = 0;
      if ( !v23 )
      {
        if ( (a4 & 0x1000000) != 0 )
        {
          v28 = 128;
        }
        else
        {
          v28 = 0;
        }
      }

      v29 = do_print_ex_constprop_2(a1, v28 | a4, data);
      if ( v29 < 0 )
      {
        return -1;
      }

      --v13;
      v5 += v29;
      ++v35;
      if ( v13 == -1 )
      {
        return v5;
      }

      v14 = a2;
      if ( (a4 & 0x100000) != 0 )
      {
        goto LABEL_x1038;
      }

LABEL_x116A:
      v30 = X509_NAME_get_entry(v14, v35);
      v16 = v36;
      v17 = v30;
    }

    if ( v16 == j )
    {
      if ( a1 )
      {
        if ( v43 != BIO_write(a1, (int)v45, v43) )
        {
          return -1;
        }

        v36 = *(_DWORD *)(v17 + 8);
      }

      v5 += v43;
      goto LABEL_x108C;
    }

    if ( a1 )
    {
      if ( v41 != BIO_write(a1, (int)v44, v41) )
      {
        return -1;
      }

      v19 = 0;
      v20 = v5 + v41;
      if ( v9 )
      {
        while ( BIO_write(a1, (int)" ", 1) == 1 )
        {
          if ( ++v19 == v9 )
          {
            goto LABEL_x1086;
          }
        }

        return -1;
      }

LABEL_x1086:
      j = *(_DWORD *)(v17 + 8);
    }
    else
    {
      v20 = v5 + v41;
    }

    v5 = v20 + v9;
    v36 = j;
    goto LABEL_x108C;
  }

  return v5;
}

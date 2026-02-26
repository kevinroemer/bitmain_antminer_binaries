int __fastcall asn1_bio_write(int a1, int a2, int a3)
{
  int *data; // r4
  int v7; // r0
  bool v8; // zf
  int v9; // r8
  int v10; // r9
  int v11; // r2
  int v12; // r10
  int v14; // r2
  int v15; // r0
  int v16; // r0
  int v17; // r3
  void (__fastcall *v18)(int, int *, int *, int *); // r10
  int v19; // r3
  int v20; // r0
  int (__fastcall *v21)(int, int *, int *, int *); // r10
  int v22; // r0
  int v23; // r3
  int v24; // r0
  int v25; // r7
  int v26; // r3
  int v27; // [sp+Ch] [bp-10h]
  int v28; // [sp+Ch] [bp-10h]
  _BYTE *v29; // [sp+14h] [bp-8h] BYREF

  data = (int *)BIO_get_data(a1);
  v7 = BIO_next(a1);
  if ( (a2 == 0) | ((unsigned int)a3 >> 31) )
  {
    return 0;
  }

  v8 = v7 == 0;
  if ( v7 )
  {
    v8 = data == nullptr;
  }

  v9 = v7;
  v10 = v8;
  if ( v8 )
  {
    return 0;
  }

  v11 = *data;
  v27 = a2;

LABEL_xE58:
  while ( 2 )
  {
    switch ( v11 )
    {
      case 0:
        v21 = (int (__fastcall *)(int, int *, int *, int *))data[8];
        if ( v21 && !v21(a1, data + 12, data + 13, data + 15) )
        {
          v12 = 0;
          BIO_clear_flags(a1, 15);
          return v12;
        }

        if ( data[13] <= 0 )
        {
          v11 = 2;
        }
        else
        {
          v11 = 1;
        }

        *data = v11;
        continue;

      case 1:
        v18 = (void (__fastcall *)(int, int *, int *, int *))data[9];
        if ( data[13] <= 0 )
        {
          continue;
        }

        while ( 2 )
        {
          v20 = BIO_next(a1);
          v15 = BIO_write(v20, data[12] + data[14], data[13]);
          if ( v15 > 0 )
          {
            v19 = data[13] - v15;
            v8 = data[13] == v15;
            data[13] = v19;
            if ( v19 >= 0 && !v8 )
            {
              data[14] += v15;
              continue;
            }

            if ( v18 )
            {
              v18(a1, data + 12, data + 13, data + 15);
            }

            *data = 2;
            data[14] = 0;
            v11 = 2;
            goto LABEL_xE58;
          }

          break;
        }

LABEL_xF06:
        v28 = v15;
        BIO_clear_flags(a1, 15);
        BIO_copy_next_retry(a1);
        v12 = v28;
        if ( v10 )
        {
          return v10;
        }

        return v12;

      case 2:
        v22 = ASN1_object_size(0, a3, data[7]);
        v23 = data[2];
        v24 = v22 - a3;
        data[4] = v24;
        if ( v24 > v23 )
        {
          return 0;
        }

        v25 = data[6];
        v26 = data[7];
        v29 = (_BYTE *)data[1];
        ASN1_put_object(&v29, 0, a3, v26, v25);
        v11 = 3;
        data[5] = a3;
        *data = 3;
        continue;

      case 3:
        v15 = BIO_write(v9, data[1] + data[3], data[4]);
        if ( v15 <= 0 )
        {
          goto LABEL_xF06;
        }

        v17 = data[4] - v15;
        data[4] = v17;
        if ( v17 )
        {
          v11 = *data;
          data[3] += v15;
        }
        else
        {
          v11 = 4;
          data[3] = 0;
          *data = 4;
        }

        continue;

      case 4:
        v14 = data[5];
        if ( v14 >= a3 )
        {
          v14 = a3;
        }

        v15 = BIO_write(v9, v27, v14);
        if ( v15 <= 0 )
        {
          goto LABEL_xF06;
        }

        v10 += v15;
        a3 -= v15;
        v27 += v15;
        v16 = data[5] - v15;
        data[5] = v16;
        if ( !v16 )
        {
          *data = 2;
        }

        if ( !a3 )
        {
          BIO_clear_flags(a1, 15);
          v12 = v10;
          BIO_copy_next_retry(a1);
          return v12;
        }

        v11 = *data;
        continue;

      case 5:
      case 6:
        BIO_clear_flags(a1, 15);
        return 0;

      default:
        continue;
    }
  }
}

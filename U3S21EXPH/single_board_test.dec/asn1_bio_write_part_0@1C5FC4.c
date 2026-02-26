int __fastcall asn1_bio_write_part_0(_DWORD *a1, int a2, int a3)
{
  int *v4; // r9
  int v7; // r6
  int v8; // r1
  int v9; // r2
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r3
  int v14; // r0
  int v15; // r3
  int v16; // r0
  int v17; // r3
  int v18; // r2
  void (__fastcall *v19)(_DWORD *, _DWORD *, int *, _DWORD *); // r11
  int v20; // r1
  bool v21; // zf
  int (__fastcall *v22)(_DWORD *, _DWORD *, int *, _DWORD *); // r12
  _DWORD *v24; // [sp+Ch] [bp-18h]
  int v25; // [sp+10h] [bp-14h]
  _DWORD *v26; // [sp+14h] [bp-10h]
  _BYTE *v27; // [sp+1Ch] [bp-8h] BYREF

  v4 = (int *)a1[8];
  if ( !v4 )
  {
    return 0;
  }

  v7 = 0;
  v8 = *v4;
  v26 = v4 + 15;
  v24 = v4 + 12;

LABEL_x5FF6:
  while ( 2 )
  {
    switch ( v8 )
    {
      case 0:
        v22 = (int (__fastcall *)(_DWORD *, _DWORD *, int *, _DWORD *))v4[8];
        if ( v22 && !v22(a1, v24, v4 + 13, v26) )
        {
          goto LABEL_x6132;
        }

        if ( v4[13] <= 0 )
        {
          v8 = 2;
        }
        else
        {
          v8 = 1;
        }

        *v4 = v8;
        continue;

      case 1:
        v18 = v4[13];
        v19 = (void (__fastcall *)(_DWORD *, _DWORD *, int *, _DWORD *))v4[9];
        if ( v18 <= 0 )
        {
          continue;
        }

        v20 = v4[14];
        while ( 2 )
        {
          v12 = BIO_write(a1[9], v4[12] + v20, v18);
          if ( v12 > 0 )
          {
            v18 = v4[13] - v12;
            v21 = v4[13] == v12;
            v4[13] = v18;
            if ( v18 >= 0 && !v21 )
            {
              v20 = v12 + v4[14];
              v4[14] = v20;
              continue;
            }

            if ( v19 )
            {
              v19(a1, v24, v4 + 13, v26);
            }

            *v4 = 2;
            v8 = 2;
            v4[14] = 0;
            goto LABEL_x5FF6;
          }

          break;
        }

LABEL_x60EC:
        v25 = v12;
        BIO_clear_flags((int)a1, 15);
        if ( !v7 )
        {
          v7 = v25;
        }

        BIO_copy_next_retry(a1);
        return v7;

      case 2:
        v14 = ASN1_object_size(0, a3, v4[7]);
        v15 = v4[2];
        v16 = v14 - a3;
        v4[4] = v16;
        if ( v16 > v15 )
        {
          OpenSSLDie("bio_asn1.c", 232, "ctx->buflen <= ctx->bufsize");
        }

        v17 = v4[7];
        v27 = (_BYTE *)v4[1];
        ASN1_put_object(&v27, 0, a3, v17, v4[6]);
        v8 = 3;
        v4[5] = a3;
        *v4 = 3;
        continue;

      case 3:
        v12 = BIO_write(a1[9], v4[1] + v4[3], v4[4]);
        if ( v12 <= 0 )
        {
          goto LABEL_x60EC;
        }

        v13 = v4[4] - v12;
        v4[4] = v13;
        if ( v13 )
        {
          v8 = *v4;
          v4[3] += v12;
        }
        else
        {
          v8 = 4;
          v4[3] = 0;
          *v4 = 4;
        }

        continue;

      case 4:
        v9 = v4[5];
        if ( a3 < v9 )
        {
          v9 = a3;
        }

        v10 = BIO_write(a1[9], a2, v9);
        if ( v10 > 0 )
        {
          v7 += v10;
          a2 += v10;
          a3 -= v10;
          v11 = v4[5] - v10;
          v4[5] = v11;
          if ( !v11 )
          {
            *v4 = 2;
          }

          if ( !a3 )
          {
            BIO_clear_flags((int)a1, 15);
            BIO_copy_next_retry(a1);
            return v7;
          }
        }

        v8 = *v4;
        continue;

      default:
LABEL_x6132:
        v7 = 0;
        BIO_clear_flags((int)a1, 15);
        return v7;
    }
  }
}

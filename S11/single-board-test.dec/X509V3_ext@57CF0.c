int __fastcall X509V3_ext(int a1, int a2, int a3)
{
  int v5; // r8
  int v6; // r4
  int v7; // r0
  int v8; // r7
  int object; // r0
  unsigned int *v10; // r3
  unsigned int v11; // r1
  unsigned int v12; // r4
  int v13; // r10
  unsigned int v14; // r2
  const char *v15; // r3
  int v16; // r5
  unsigned int v17; // r2
  int v18; // t1
  int v20; // r0
  int data; // r0
  unsigned int *v23; // [sp+14h] [bp-288h] BYREF
  char v24[128]; // [sp+18h] [bp-284h] BYREF
  char s[516]; // [sp+98h] [bp-204h] BYREF

  if ( sk_num(a3) <= 0 )
  {
    return 1;
  }

  v5 = 0;
  if ( sk_num(a3) > 0 )
  {
    while ( 1 )
    {
      v6 = sk_value(a3, v5);
      v7 = BIO_s_mem();
      v8 = BIO_new(v7);
      if ( !v8 )
      {
        return 1;
      }

      object = X509_EXTENSION_get_object(v6);
      i2t_ASN1_OBJECT(v24, 128, object);
      if ( !X509V3_EXT_print(v8, v6, 0, 0) )
      {
        data = X509_EXTENSION_get_data(v6);
        ASN1_STRING_print(v8, data);
      }

      BIO_ctrl(v8, 115, 0, &v23);
      v10 = v23;
      v11 = *v23;
      if ( *v23 )
      {
        break;
      }

LABEL_xD9C:
      Curl_ssl_push_certinfo(a1, a2, v24, s);
      ++v5;
      BIO_free(v8);
      if ( v5 >= sk_num(a3) )
      {
        return 0;
      }
    }

    v12 = 0;
    v13 = (int)s;
    while ( 1 )
    {
      v14 = v10[1];
      if ( *(_BYTE *)(v14 + v12) == 10 )
      {
        ++v12;
        v15 = ", ";
      }
      else
      {
        v15 = &ptr;
      }

      if ( v12 >= v11 )
      {
LABEL_xD92:
        v10 = v23;
        ++v12;
        v11 = *v23;
        if ( *v23 <= v12 )
        {
          goto LABEL_xD9C;
        }
      }
      else
      {
        v16 = *(unsigned __int8 *)(v14 + v12);
        v17 = v14 + v12;
        if ( v16 == 32 )
        {
          while ( ++v12 < v11 )
          {
            v18 = *(unsigned __int8 *)++v17;
            v16 = v18;
            if ( v18 != 32 )
            {
              goto LABEL_xDC0;
            }
          }

          goto LABEL_xD92;
        }

LABEL_xDC0:
        ++v12;
        v20 = curl_msnprintf(v13, (int)&s[-v13 + 512], "%s%c", v15, v16);
        v10 = v23;
        v13 += v20;
        v11 = *v23;
        if ( *v23 <= v12 )
        {
          goto LABEL_xD9C;
        }
      }
    }
  }

  return 0;
}

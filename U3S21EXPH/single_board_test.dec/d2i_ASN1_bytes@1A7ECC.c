_DWORD *__fastcall d2i_ASN1_bytes(_DWORD *a1, unsigned __int8 **a2, int a3, int a4, int a5)
{
  _DWORD *v9; // r6
  int object; // r0
  int v11; // r10
  unsigned __int8 *v12; // r2
  int v13; // r4
  void *v14; // r0
  _DWORD *v15; // r0
  unsigned __int8 *v16; // r3
  size_t v18; // r2
  _BYTE *v19; // r4
  void *v20; // r0
  __int16 v21; // r4
  void *v22; // r0
  __int16 v23; // r2
  unsigned __int8 *v24; // [sp+Ch] [bp-4Ch] BYREF
  int v25; // [sp+10h] [bp-48h] BYREF
  int v26; // [sp+14h] [bp-44h] BYREF
  int v27; // [sp+18h] [bp-40h] BYREF
  void *v28; // [sp+1Ch] [bp-3Ch] BYREF
  unsigned int v29; // [sp+20h] [bp-38h] BYREF
  void *ptr; // [sp+24h] [bp-34h]
  int v31; // [sp+28h] [bp-30h]
  unsigned __int8 *v32; // [sp+2Ch] [bp-2Ch] BYREF
  int v34; // [sp+34h] [bp-24h]
  int v35; // [sp+38h] [bp-20h]
  int v36; // [sp+3Ch] [bp-1Ch]
  int v37; // [sp+40h] [bp-18h]
  int v38; // [sp+44h] [bp-14h]
  unsigned __int8 *v39; // [sp+48h] [bp-10h]
  unsigned __int8 *v40; // [sp+4Ch] [bp-Ch]
  unsigned __int8 **v41; // [sp+50h] [bp-8h]

  if ( a1 && (v9 = (_DWORD *)*a1) != nullptr || (v9 = ASN1_STRING_new()) != nullptr )
  {
    v24 = *a2;
    object = ASN1_get_object(&v24, &v25, &v26, &v27, a3);
    if ( (object & 0x80) != 0 )
    {
      v21 = 102;
    }
    else
    {
      v11 = v26;
      if ( v26 == a4 )
      {
        if ( (object & 0x20) != 0 )
        {
          v41 = a2;
          v38 = v25;
          v12 = &v24[a3];
          v35 = object;
          v36 = a4;
          v37 = a5;
          v32 = v24;
          if ( !a3 )
          {
            v12 = nullptr;
          }

          v13 = 0;
          v39 = v12;
          v28 = nullptr;
          v29 = 0;
          v31 = 0;
          ptr = nullptr;
          if ( (object & 1) != 0 )
          {
            goto LABEL_xA7FA6;
          }

LABEL_xA7F46:
          if ( v38 > 0 )
          {
            while ( 1 )
            {
              v40 = v32;
              if ( !d2i_ASN1_bytes(&v28, &v32, v39 - v32, v36, v37) )
              {
                v23 = 13;
                v34 = 13;
                goto LABEL_xA8080;
              }

              if ( !BUF_MEM_grow_clean(&v29, v13 + *(_DWORD *)v28) )
              {
                break;
              }

              sub_4B2D8((char *)ptr + v13, *((const void **)v28 + 2), *(_DWORD *)v28);
              if ( (v35 & 1) == 0 )
              {
                v38 += v40 - v32;
              }

              v13 += *(_DWORD *)v28;
              if ( (v35 & 1) == 0 )
              {
                goto LABEL_xA7F46;
              }

LABEL_xA7FA6:
              if ( ASN1_const_check_infinite_end(&v32, v39 - v32) )
              {
                goto LABEL_xA7FB8;
              }
            }

            v23 = 7;
            v34 = 7;
            goto LABEL_xA8080;
          }

LABEL_xA7FB8:
          if ( !asn1_const_Finish(&v32) )
          {
            v23 = v34;

LABEL_xA8080:
            ERR_put_error(13, 105, v23, (int)"a_bytes.c", 300);
            if ( v28 )
            {
              ASN1_STRING_free(v28);
            }

            if ( ptr )
            {
              CRYPTO_free(ptr);
            }

            v21 = 0;
            goto LABEL_xA803A;
          }

          v14 = (void *)v9[2];
          *v9 = v13;
          if ( v14 )
          {
            CRYPTO_free(v14);
          }

          v15 = v28;
          v9[2] = ptr;
          if ( v15 )
          {
            ASN1_STRING_free(v15);
          }

          v16 = v32;

LABEL_xA7FDA:
          if ( a1 )
          {
            *a1 = v9;
          }

          *a2 = v16;
          return v9;
        }

        v18 = v25;
        if ( !v25 )
        {
          v20 = (void *)v9[2];
          if ( v20 )
          {
            v19 = (_BYTE *)v25;
            CRYPTO_free(v20);
            v20 = (void *)v25;
            v16 = v24;
          }
          else
          {
            v16 = v24;
            v19 = nullptr;
          }

          goto LABEL_xA802E;
        }

        if ( v25 > *v9 )
        {
          v22 = (void *)v9[2];
          if ( v22 )
          {
            CRYPTO_free(v22);
            v18 = v25;
          }
        }
        else
        {
          v19 = (_BYTE *)v9[2];
          if ( v19 )
          {
LABEL_xA7FFA:
            sub_4B2D8(v19, v24, v18);
            v19[v25] = 0;
            v20 = (void *)v25;
            v16 = &v24[v25];

LABEL_xA802E:
            *v9 = v20;
            v9[2] = v19;
            v9[1] = v11;
            goto LABEL_xA7FDA;
          }
        }

        v19 = CRYPTO_malloc(v18 + 1, (int)"a_bytes.c", 205);
        if ( v19 )
        {
          v18 = v25;
          goto LABEL_xA7FFA;
        }

        v21 = 65;
      }
      else
      {
        v21 = 168;
      }
    }

LABEL_xA803A:
    if ( !a1 || (_DWORD *)*a1 != v9 )
    {
      ASN1_STRING_free(v9);
    }

    ERR_put_error(13, 143, v21, (int)"a_bytes.c", 233);
    return nullptr;
  }

  return v9;
}

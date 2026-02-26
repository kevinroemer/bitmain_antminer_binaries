int __fastcall Curl_httpchunk_read(int *a1, char *dest, signed int n, int *a4)
{
  int v5; // r10
  __int64 v8; // r0
  __int64 v9; // r6
  int *v10; // r3
  __int64 v11; // r4
  int *v12; // r6
  int v13; // r3
  bool v14; // zf
  int v15; // r3
  bool v16; // zf
  int v17; // r3
  int v18; // r3
  int v19; // r2
  int v20; // r3
  int v22; // r3
  __int64 v23; // r2
  size_t v24; // r0
  size_t v25; // r7
  int v26; // r3
  __int64 v27; // r2
  bool v28; // zf
  int v29; // r3
  int v30; // r3
  bool v31; // cc
  char v32; // r2
  int v33; // r2
  int v34; // r3
  int v35; // r2
  int v36; // r1
  int v37; // r1
  void *v38; // r0
  _BYTE *v39; // r0
  int v40; // r3
  bool v41; // cf
  int v42; // r0
  char *endptr; // [sp+Ch] [bp-8h] BYREF

  v5 = *a1;
  HIDWORD(v8) = *(unsigned __int8 *)(*a1 + 816);
  v9 = n;
  *a4 = 0;
  if ( HIDWORD(v8) && !*(_BYTE *)(v5 + 309) && Curl_client_write(a1, 1, dest, n) )
  {
    return 4;
  }

  v10 = a4;
  v11 = v9;
  v12 = v10;
  while ( 2 )
  {
    if ( !v11 )
    {
      return 0;
    }

LABEL_xC53C:
    switch ( a1[8] )
    {
      case 0:
        v30 = (unsigned __int8)*dest;
        v31 = (unsigned int)(v30 - 48) > 9;
        if ( (unsigned int)(v30 - 48) > 9 )
        {
          v31 = (unsigned int)(v30 - 65) > 5;
        }

        v32 = !v31;
        if ( v31 && (unsigned int)(v30 - 97) > 5 )
        {
          v40 = a1[7];
          if ( !v40 )
          {
            return 2;
          }

          *((_BYTE *)a1 + v40 + 8) = v32;
          v8 = strtoll((const char *)a1 + 8, &endptr, 16);
          *((_QWORD *)a1 + 5) = v8;
          if ( v8 == 9223372036854775807LL && *_errno_location() == 34 )
          {
            return 2;
          }

          a1[8] = 1;
        }
        else
        {
          v33 = a1[7];
          if ( v33 > 15 )
          {
            return 1;
          }

          HIDWORD(v8) = (char *)a1 + v33;
          v41 = (_DWORD)v11 != 0;
          LODWORD(v11) = v11 - 1;
          ++dest;
          HIDWORD(v11) = v41 + HIDWORD(v11) - 1;
          *((_BYTE *)a1 + v33 + 8) = v30;
          a1[7] = v33 + 1;
        }

        continue;

      case 1:
        if ( *dest == 10 )
        {
          v27 = *((_QWORD *)a1 + 5);
          v28 = v27 == 0;
          if ( v27 )
          {
            v29 = 2;
          }
          else
          {
            v29 = 0;
            HIDWORD(v8) = 5;
          }

          if ( v28 )
          {
            a1[8] = HIDWORD(v8);
            a1[239] = v29;
          }
          else
          {
            a1[8] = v29;
          }
        }

        goto LABEL_xC576;

      case 2:
        v23 = *((_QWORD *)a1 + 5);
        curlx_sotouz();
        v25 = v24;
        if ( *(_BYTE *)(*a1 + 817) )
        {
          goto LABEL_xC62A;
        }

        v34 = *(_DWORD *)(v5 + 220);
        if ( v34 == 1 )
        {
          *(_DWORD *)(v5 + 172) = dest;
          if ( Curl_unencode_deflate_write(a1, v5 + 80, v24) )
          {
            return 4;
          }
        }

        else if ( v34 == 2 )
        {
          *(_DWORD *)(v5 + 172) = dest;
          if ( Curl_unencode_gzip_write((int)a1, v5 + 80, v24) )
          {
            return 4;
          }
        }
        else
        {
          if ( v34 )
          {
            Curl_failf(
              *a1,
              "Unrecognized content encoding type. libcurl understands `identity', `deflate' and `gzip' content encodings.");
            return 5;
          }

LABEL_xC62A:
          if ( !*(_BYTE *)(v5 + 309) && !*(_BYTE *)(v5 + 816) && Curl_client_write(a1, 1, dest, v24) )
          {
            return 4;
          }
        }

        dest += v25;
        v8 = *((_QWORD *)a1 + 5) - v25;
        v11 -= v25;
        v26 = *v12;
        *v12 += v25;
        if ( !v8 )
        {
          v26 = 3;
        }

        *((_QWORD *)a1 + 5) = v8;
        if ( !v8 )
        {
          a1[8] = v26;
        }

        continue;

      case 3:
        v22 = (unsigned __int8)*dest;
        if ( v22 == 10 )
        {
          a1[7] = 0;
          a1[12] = 0;
          a1[8] = 0;

LABEL_xC576:
          v41 = (_DWORD)v11 != 0;
          LODWORD(v11) = v11 - 1;
          ++dest;
          HIDWORD(v11) = v41 + HIDWORD(v11) - 1;
          continue;
        }

        if ( v22 == 13 )
        {
          goto LABEL_xC576;
        }

        return 3;

      case 4:
        if ( *dest != 10 )
        {
          return 3;
        }

        curlx_sotouz();
        v20 = -1;
        a1[12] = v42;
        return v20;

      case 5:
        v15 = (unsigned __int8)*dest;
        v16 = v15 == 13;
        if ( v15 != 13 )
        {
          v16 = v15 == 10;
        }

        if ( !v16 )
        {
          v35 = a1[239];
          v36 = a1[238];
          if ( v35 < v36 )
          {
            v39 = (_BYTE *)a1[237];
          }
          else
          {
            if ( v36 )
            {
              v37 = 2 * v36;
              v38 = (void *)a1[237];
              a1[238] = v37;
              v39 = Curl_crealloc(v38, v37 + 3);
            }
            else
            {
              a1[238] = 128;
              v39 = Curl_cmalloc(131u);
            }

            if ( !v39 )
            {
              return 6;
            }

            a1[237] = (int)v39;
            v35 = a1[239];
            LOBYTE(v15) = *dest;
          }

          HIDWORD(v8) = v35 + 1;
          v39[v35] = v15;
          a1[239] = v35 + 1;
          goto LABEL_xC576;
        }

        v17 = a1[239];
        if ( !v17 )
        {
          a1[8] = 7;
          continue;
        }

        LODWORD(v8) = v17 + 1;
        *(_BYTE *)(a1[237] + v17) = 13;
        v18 = v17 + 2;
        v8 = (unsigned int)v8;
        *(_BYTE *)(a1[237] + v8) = 10;
        v19 = a1[237];
        a1[239] = v18;
        *(_BYTE *)(v19 + v18) = 0;
        if ( !*(_BYTE *)(v5 + 816) && Curl_client_write(a1, 2, (char *)a1[237], a1[239]) )
        {
          return 4;
        }

        a1[239] = 0;
        a1[8] = 6;
        if ( *dest == 10 )
        {
          continue;
        }

        goto LABEL_xC576;

      case 6:
        if ( *dest != 10 )
        {
          return 3;
        }

        a1[8] = 7;
        goto LABEL_xC576;

      case 7:
        v13 = (unsigned __int8)*dest;
        v14 = v13 == 10;
        if ( v13 != 10 )
        {
          v14 = v13 == 13;
        }

        if ( v14 )
        {
          if ( v13 == 13 )
          {
            v41 = (_DWORD)v11 != 0;
            LODWORD(v11) = v11 - 1;
            ++dest;
            HIDWORD(v11) = v41 + HIDWORD(v11) - 1;
          }

          a1[8] = 4;
        }
        else
        {
          HIDWORD(v8) = 5;
          a1[8] = 5;
        }

        continue;

      default:
        goto LABEL_xC53C;
    }
  }
}

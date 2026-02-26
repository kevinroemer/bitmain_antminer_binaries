int __fastcall Curl_rtsp_parseheader(int *a1, char *a2)
{
  int v2; // r6
  int result; // r0
  int v5; // r4
  const char *v6; // r5
  const unsigned __int16 *v7; // r2
  int v8; // t1
  const char *v9; // r4
  size_t v10; // r0
  int v11; // r3
  size_t v12; // r3
  size_t v13; // r0
  size_t v14; // r7
  const char *v15; // r1
  void *v16; // r0
  int v17; // [sp+4h] [bp-8h] BYREF

  v2 = *a1;
  v17 = 0;
  if ( Curl_raw_nequal("CSeq:", (unsigned __int8 *)a2, 5) )
  {
    if ( _isoc99_sscanf(a2 + 4, ": %ld", &v17) == 1 )
    {
      v11 = v17;
      *(_DWORD *)(*(_DWORD *)(v2 + 332) + 100) = v17;
      *(_DWORD *)(v2 + 34472) = v11;
      return 0;
    }
    else
    {
      Curl_failf(v2, "Unable to read the CSeq header: [%s]", a2);
      return 85;
    }
  }
  else
  {
    result = Curl_raw_nequal("Session:", (unsigned __int8 *)a2, 8);
    if ( result )
    {
      v5 = (unsigned __int8)a2[8];
      v6 = a2 + 8;
      if ( v5 )
      {
        v7 = *_ctype_b_loc();
        while ( (v7[v5] & 0x2000) != 0 )
        {
          v8 = *(unsigned __int8 *)++v6;
          v5 = v8;
          if ( !v8 )
          {
            goto LABEL_x914;
          }
        }

        v9 = *(const char **)(v2 + 972);
        if ( v9 )
        {
          v10 = strlen(*(const char **)(v2 + 972));
          result = strncmp(v6, v9, v10);
          if ( result )
          {
            Curl_failf(v2, "Got RTSP Session ID Line [%s], but wanted ID [%s]", v6, v9);
            return 86;
          }
        }
        else
        {
          v12 = *(unsigned __int8 *)v6;
          v13 = 1;
          v14 = v12;
          if ( *v6 )
          {
            v15 = v6;
            while ( 1 )
            {
              if ( (v7[v12] & 8) == 0 && v12 != 45 && v12 != 95 && v12 != 46 && v12 != 43 )
              {
                if ( v12 != 92 || v15[1] != 36 )
                {
LABEL_x956:
                  v14 = v15 - v6;
                  v13 = v15 - v6 + 1;
                  break;
                }

                ++v15;
              }

              v12 = *(unsigned __int8 *)++v15;
              if ( !v12 )
              {
                goto LABEL_x956;
              }
            }
          }

          v16 = Curl_cmalloc(v13);
          *(_DWORD *)(v2 + 972) = v16;
          if ( v16 )
          {
            memcpy(v16, v6, v14);
            *(_BYTE *)(*(_DWORD *)(v2 + 972) + v14) = 0;
            return 0;
          }
          else
          {
            return 27;
          }
        }
      }
      else
      {
LABEL_x914:
        Curl_failf(v2, "Got a blank Session ID");
        return 0;
      }
    }
  }

  return result;
}

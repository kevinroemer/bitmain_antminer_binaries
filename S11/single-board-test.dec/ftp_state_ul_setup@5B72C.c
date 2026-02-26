int __fastcall ftp_state_ul_setup(int *a1, int a2)
{
  int v3; // r9
  int v4; // r10
  int v5; // r11
  __int64 v6; // r2
  int (__fastcall *v7)(int); // r1
  int v8; // r0
  int result; // r0
  __int64 v10; // r4
  __int64 v11; // r4
  const char *v12; // r1
  __int64 v13; // r4
  __int64 v14; // r0
  unsigned int v15; // r0
  unsigned int v17; // r7
  unsigned int v18; // r0

  v3 = *a1;
  v4 = *a1 + 34304;
  v5 = *(_DWORD *)(*a1 + 332);
  v6 = *(_QWORD *)(*a1 + 34456);
  if ( !v6 )
  {
    goto LABEL_xB7B0;
  }

  if ( a2 )
  {
    if ( v6 >= 1 )
    {
      goto LABEL_xB756;
    }

LABEL_xB7B0:
    v12 = "STOR %s";
    if ( *(_BYTE *)(v3 + 764) )
    {
      v12 = "APPE %s";
    }

    result = Curl_pp_sendf(a1 + 240, v12, a1[258], "APPE %s");
    if ( !result )
    {
      a1[266] = 33;
    }

    return result;
  }

  if ( v6 < 0 )
  {
    result = Curl_pp_sendf(a1 + 240, "SIZE %s", (const char *)a1[258]);
    if ( !result )
    {
      a1[266] = 25;
    }

    return result;
  }

LABEL_xB756:
  v7 = (int (__fastcall *)(int))a1[155];
  *(_BYTE *)(v3 + 764) = 1;
  if ( !v7 || (v8 = v7(a1[156])) == 0 )
  {
LABEL_xB78A:
    v10 = *(_QWORD *)(v4 + 176);
    if ( ((((unsigned __int64)-v10 >> 32) & 2147483648) != 0LL) != __OFSUB__(0, HIDWORD(v10), (_DWORD)v10 == 0) )
    {
      v11 = v10 - *(_QWORD *)(v4 + 152);
      *(_QWORD *)(v4 + 176) = v11;
      if ( v11 <= 0 )
      {
        Curl_infof(v3, "File already completely uploaded\n");
        Curl_setup_transfer(a1, (int *)4294967295, -1, 0, 0, (int *)4294967295, 0);
        *(_DWORD *)(v5 + 12) = 2;
        a1[266] = 0;
        return 0;
      }
    }

    goto LABEL_xB7B0;
  }

  if ( v8 == 2 )
  {
    v13 = 0;
    v14 = *(_QWORD *)(v4 + 152);
    while ( 1 )
    {
      v17 = 16384;
      if ( v14 - v13 <= 16384 )
      {
        curlx_sotouz();
        v17 = v18;
      }

      v15 = (*(int (__fastcall **)(int, int, unsigned int, _DWORD))(v3 + 34496))(
              v3 + 1436,
              1,
              v17,
              *(_DWORD *)(v3 + 34500));
      v13 += v15;
      if ( v17 < v15 || v15 == 0 )
      {
        break;
      }

      v14 = *(_QWORD *)(v4 + 152);
      if ( v13 >= v14 )
      {
        goto LABEL_xB78A;
      }
    }

    Curl_failf(v3, "Failed to read data");
    return 31;
  }
  else
  {
    Curl_failf(v3, "Could not seek stream");
    return 31;
  }
}

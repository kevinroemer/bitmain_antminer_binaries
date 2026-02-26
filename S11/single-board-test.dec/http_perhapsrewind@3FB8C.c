int __fastcall http_perhapsrewind(int *a1)
{
  int v2; // r7
  int v3; // r2
  int v4; // r3
  int v5; // r1
  __int64 v6; // r4
  int v7; // r0
  __int64 v8; // r2
  int v10; // r12
  int v11; // r0
  int v12; // r12
  __int64 v13; // r2
  bool v14; // zf
  bool v15; // zf
  const char *v16; // r0
  int v17; // [sp+4h] [bp-8h]

  v2 = *a1;
  v3 = *(_DWORD *)(*a1 + 332);
  if ( !v3 )
  {
    return 0;
  }

  v4 = *(_DWORD *)(v2 + 632);
  if ( v4 == 1 || v4 == 5 )
  {
    return 0;
  }

  v5 = *((unsigned __int8 *)a1 + 507);
  v6 = *(_QWORD *)(v3 + 40);
  if ( !*((_BYTE *)a1 + 507) )
  {
    if ( !*((_BYTE *)a1 + 504) )
    {
      v7 = *((unsigned __int8 *)a1 + 507);
      v8 = 0;
      goto LABEL_xBB6;
    }

    if ( v4 == 3 )
    {
      v8 = *(_QWORD *)(v3 + 8);
      v7 = ((unsigned int)v8 & HIDWORD(v8)) == -1;
      goto LABEL_xBB6;
    }

    v10 = v2 + 34304;
    if ( v4 == 4 )
    {
      v8 = *(_QWORD *)(v2 + 34480);
      v15 = HIDWORD(v8) == -1;
      if ( HIDWORD(v8) == -1 )
      {
        v15 = (_DWORD)v8 == -1;
      }

      if ( v15 )
      {
        goto LABEL_xBF0;
      }
    }
    else
    {
      if ( v4 != 2 )
      {
        goto LABEL_xBF0;
      }

      v8 = *(_QWORD *)(v2 + 34480);
      v14 = HIDWORD(v8) == -1;
      if ( HIDWORD(v8) == -1 )
      {
        v14 = (_DWORD)v8 == -1;
      }

      if ( v14 )
      {
        v16 = *(const char **)(v2 + 396);
        if ( v16 )
        {
          v17 = v5;
          v8 = strlen(v16);
          v7 = 0;
          v5 = v17;
          goto LABEL_xBB6;
        }

LABEL_xBF0:
        v8 = -1;
        *((_BYTE *)a1 + 508) = 0;
        goto LABEL_xC04;
      }
    }

    v7 = *((unsigned __int8 *)a1 + 507);
    goto LABEL_xBB6;
  }

  v7 = 0;
  v8 = 0;

LABEL_xBB6:
  if ( v6 < v8 )
  {
    v7 |= 1u;
  }

  *((_BYTE *)a1 + 508) = 0;
  if ( !v7 )
  {
    goto LABEL_xBCC;
  }

  v10 = v2 + 34304;

LABEL_xC04:
  v11 = *(_DWORD *)(v10 + 52);
  if ( v11 == 8 || (v12 = *(_DWORD *)(v10 + 36), v12 == 8) || v11 == 32 || v12 == 32 )
  {
    v13 = v8 - v6;
    if ( v13 < 2000 || a1[157] || a1[163] )
    {
      if ( !v5 )
      {
        *((_BYTE *)a1 + 508) = 1;
        Curl_infof(v2, "Rewind stream after send\n");
      }

      return 0;
    }

    if ( *((_BYTE *)a1 + 493) )
    {
      return 0;
    }

    Curl_infof(v2, "NTLM send, close instead of sending %lld bytes\n", v13);
  }

  *((_BYTE *)a1 + 493) = 1;
  *(_QWORD *)(v2 + 80) = 0;

LABEL_xBCC:
  if ( !v6 )
  {
    return 0;
  }

  return Curl_readrewind(a1);
}

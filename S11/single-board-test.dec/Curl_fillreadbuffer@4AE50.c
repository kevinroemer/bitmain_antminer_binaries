int __fastcall Curl_fillreadbuffer(int *a1, unsigned int a2, unsigned int *a3)
{
  int v4; // r4
  unsigned int v6; // r6
  int v7; // r3
  int v8; // r0
  unsigned int v9; // r0
  unsigned int v10; // r5
  const char *v11; // r7
  size_t v12; // r6
  unsigned int v13; // r5
  void *v14; // r0
  size_t v15; // r9
  bool v16; // zf
  int v18; // r2
  _BYTE src[16]; // [sp+Ch] [bp-10h] BYREF

  v4 = *a1;
  v6 = a2;
  v7 = *(unsigned __int8 *)(*a1 + 329);
  v8 = *(_DWORD *)(*a1 + 324);
  if ( v7 )
  {
    v6 = a2 - 12;
    v8 += 10;
    *(_DWORD *)(v4 + 324) = v8;
  }

  v9 = (*(int (__fastcall **)(int, int, unsigned int, _DWORD))(v4 + 34496))(v8, 1, v6, *(_DWORD *)(v4 + 34500));
  v10 = v9;
  if ( v9 == 268435456 )
  {
    Curl_failf(v4, "operation aborted by callback");
    *a3 = 0;
    return 42;
  }

  else if ( v9 == 268435457 )
  {
    if ( (*(_DWORD *)(a1[134] + 64) & 0x10) != 0 )
    {
      Curl_failf(v4, "Read callback asked for PAUSE when not supported!");
      return 26;
    }
    else
    {
      v18 = *(unsigned __int8 *)(v4 + 329);
      *(_DWORD *)(v4 + 304) |= 32u;
      if ( v18 )
      {
        *(_DWORD *)(v4 + 324) -= 10;
      }

      *a3 = 0;
      return 0;
    }
  }

  else if ( v6 < v9 )
  {
    *a3 = 0;
    Curl_failf(v4, "read function returned funny value");
    return 26;
  }
  else
  {
    if ( !*(_BYTE *)(v4 + 331) )
    {
      if ( *(_BYTE *)(v4 + 329) )
      {
        if ( *(_BYTE *)(v4 + 763) || *(_BYTE *)(v4 + 590) )
        {
          v11 = "\n";
        }
        else
        {
          v11 = (const char *)&word_13C1D4;
        }

        v12 = curl_msnprintf((int)src, 11, "%x%s", v9, v11);
        v13 = v10 + v12;
        v14 = (void *)(*(_DWORD *)(v4 + 324) - v12);
        *(_DWORD *)(v4 + 324) = v14;
        memcpy(v14, src, v12);
        v15 = strlen(v11);
        memcpy((void *)(*(_DWORD *)(v4 + 324) + v13), v11, v15);
        v16 = v13 == v12;
        v10 = v13 + v15;
        if ( v16 )
        {
          *(_BYTE *)(v4 + 308) = 1;
        }
      }
    }

    *a3 = v10;
    return 0;
  }
}

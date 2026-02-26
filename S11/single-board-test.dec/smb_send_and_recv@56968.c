int __fastcall smb_send_and_recv(int *a1, int *a2)
{
  int v2; // r5
  int v5; // r2
  int v6; // r8
  int v7; // r2
  unsigned int v9; // r3
  int v10; // r8
  unsigned int v11; // r3
  int v12; // r0
  unsigned int v13; // r3
  unsigned int v14; // r4
  int v15; // r3
  int v16; // r5
  int v17; // r0
  bool v18; // zf
  int v19; // r2
  unsigned int v20; // [sp+Ch] [bp-4h] BYREF

  v2 = a1[249];
  if ( v2 )
  {
    goto LABEL_x97A;
  }

  v9 = a1[248];
  if ( !v9 )
  {
LABEL_x9C6:
    v10 = a1[247];
    v2 = Curl_read((int)a1, 0, (void *)(v10 + a1[251]), 36864 - a1[251], &v20);
    if ( !v2 )
    {
      if ( v20 )
      {
        v11 = v20 + a1[251];
        a1[251] = v11;
        if ( v11 > 3 )
        {
          v12 = Curl_read16_be(v10 + 2);
          v13 = a1[251];
          v14 = v12 + 4;
          if ( v12 + 4 <= v13 )
          {
            if ( v14 <= 36
              || (v15 = 2 * *(unsigned __int8 *)(v10 + 36), v14 < v15 + 39)
              || v14 >= Curl_read16_le(v15 + 37 + v10) + v15 + 39 )
            {
              *a2 = v10;
            }
            else
            {
              return 26;
            }
          }
        }
      }
    }

    return v2;
  }

  v16 = *a1;
  if ( v9 >= 16384 )
  {
    v9 = 16384;
  }

  v20 = v9;
  *(_DWORD *)(v16 + 324) = v16 + 17821;
  v17 = Curl_fillreadbuffer(a1, v9, &v20);
  v18 = v17 == 81;
  if ( v17 != 81 )
  {
    v18 = v17 == 0;
  }

  v2 = v17;
  if ( v18 )
  {
    v2 = v20;
    if ( v20 )
    {
      v19 = a1[248];
      a1[249] = v20;
      a1[250] = 0;
      a1[248] = v19 - v2;

LABEL_x97A:
      v5 = a1[250];
      v6 = v2 - v5;
      v2 = Curl_write((int)a1, 0, *a1 + v5 + 17821, v2 - v5, (int *)&v20);
      if ( v2 )
      {
        return v2;
      }

      if ( v6 == v20 )
      {
        a1[249] = 0;
      }
      else
      {
        v7 = a1[249];
        a1[250] += v20;
        if ( v7 )
        {
          return 81;
        }
      }

      if ( a1[248] )
      {
        return 81;
      }

      goto LABEL_x9C6;
    }
  }

  return v2;
}

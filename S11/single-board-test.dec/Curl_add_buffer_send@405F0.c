int __fastcall Curl_add_buffer_send(const void **a1, _DWORD *a2, _DWORD *a3, int a4, int a5)
{
  char *v9; // r10
  int v10; // r6
  int v11; // r3
  unsigned int v12; // r7
  size_t v13; // r11
  int v14; // r11
  unsigned int v15; // r9
  unsigned int v16; // r1
  unsigned int v17; // r12
  unsigned int v18; // r9
  unsigned int v19; // r0
  unsigned int v20; // r0
  __int64 v21; // r8
  int v22; // r3
  char *v23; // r1
  int v24; // r2
  int v26; // [sp+Ch] [bp-10h]
  unsigned int v27; // [sp+Ch] [bp-10h]
  unsigned int v28; // [sp+14h] [bp-8h] BYREF

  v9 = (char *)*a1;
  v10 = *(_DWORD *)(*a2 + 332);
  v11 = a2[a5 + 85];
  v12 = (unsigned int)a1[2];
  if ( (*(_DWORD *)(a2[134] + 64) & 1) == 0 || a2[79] == 20 )
  {
    v13 = (size_t)a1[2];
  }
  else
  {
    if ( v12 >= 16384 )
    {
      v13 = 16384;
    }
    else
    {
      v13 = (size_t)a1[2];
    }

    v26 = a2[a5 + 85];
    memcpy((void *)(*a2 + 17821), *a1, v13);
    v11 = v26;
    v9 = (char *)(*a2 + 17821);
  }

  v14 = Curl_write(a2, v11, v9, v13, &v28);
  if ( v14 )
  {
    goto LABEL_x726;
  }

  v15 = v12 - a4;
  v16 = v28;
  if ( v15 >= v28 )
  {
    v17 = v28;
  }
  else
  {
    v17 = v15;
  }

  v18 = v28 - v17;
  *(_BYTE *)(*a2 + 784);
  if ( *(_BYTE *)(*a2 + 784) )
  {
    v27 = v17;
    Curl_debug(*a2, 2, v9, v17, a2);
    v16 = v28;
    if ( v18 )
    {
      Curl_debug(*a2, 4, &v9[v27], v18, a2);
      v16 = v28;
      goto LABEL_x68A;
    }
  }

  else if ( v18 )
  {
LABEL_x68A:
    v19 = *a3 + v16;
    *(_QWORD *)(v10 + 40) += v18;
    *a3 = v19;
    goto LABEL_x6A4;
  }

  *a3 += v16;
  if ( !v10 )
  {
    if ( v12 != v16 )
    {
      return 55;
    }

    Curl_pipeline_leave_write((int)a2);

LABEL_x726:
    Curl_cfree((void *)*a1);
    Curl_cfree(a1);
    return v14;
  }

LABEL_x6A4:
  if ( v12 == v16 )
  {
    *(_DWORD *)(v10 + 88) = 2;
    goto LABEL_x726;
  }

  v20 = v12 - v16;
  v21 = *(_QWORD *)(v10 + 8);
  v22 = *a2 + 34304;
  v23 = (char *)*a1 + v16;
  *(_DWORD *)(v10 + 64) = *(_DWORD *)(*a2 + 34496);
  v24 = *(_DWORD *)(v22 + 196);
  *(_QWORD *)(v10 + 80) = v21;
  *(_DWORD *)(v10 + 68) = v24;
  *(_DWORD *)(v10 + 72) = *(_DWORD *)(v10 + 16);
  *(_DWORD *)(v22 + 196) = a2;
  *(_DWORD *)(v22 + 192) = readmoredata;
  *(_DWORD *)(v10 + 8) = v20;
  *(_DWORD *)(v10 + 16) = v23;
  *(_DWORD *)(v10 + 92) = a1;
  *(_DWORD *)(v10 + 12) = 0;
  *(_DWORD *)(v10 + 88) = 1;
  return v14;
}

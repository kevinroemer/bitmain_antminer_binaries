int __fastcall Curl_read(int a1, int a2, void *a3, unsigned int a4, size_t *a5)
{
  int v8; // r0
  int v10; // r0
  int v11; // r5
  _BOOL4 v12; // r1
  int (__fastcall *v13)(int, _BOOL4, void *, unsigned int, int *); // r4
  unsigned int v14; // r3
  signed int v15; // r5
  int result; // r0
  int v17; // r1
  int v18; // r3
  _BOOL4 v19; // r1
  size_t v20; // r5
  int v21; // r3
  int v22; // r3
  int v23; // [sp+Ch] [bp-4h] BYREF

  v8 = *(_DWORD *)(*(_DWORD *)a1 + 64);
  v23 = 56;
  if ( !Curl_pipeline_wanted(v8, 1) || **(_DWORD **)(a1 + 1136) != 1 )
  {
    v10 = a1;
    v11 = *(_DWORD *)(*(_DWORD *)a1 + 716);
    v12 = *(_DWORD *)(a1 + 344) == a2;
    *a5 = 0;
    if ( !v11 )
    {
      v11 = 16384;
    }

    v13 = *(int (__fastcall **)(int, _BOOL4, void *, unsigned int, int *))(a1 + 4 * (v12 + 90));
    if ( v11 >= (int)a4 )
    {
      v14 = a4;
    }
    else
    {
      v14 = v11;
    }

    v15 = v13(v10, v12, a3, v14, &v23);
    if ( v15 >= 0 )
    {
      goto LABEL_xC9A;
    }

    return v23;
  }

  v17 = *(_DWORD *)(a1 + 344);
  *a5 = 0;
  v18 = *(_DWORD *)(a1 + 612);
  v19 = v17 == a2;
  v20 = *(_DWORD *)(a1 + 616) - v18;
  if ( a4 < v20 )
  {
    v20 = a4;
  }

  if ( v20 )
  {
    memcpy(a3, (const void *)(*(_DWORD *)(a1 + 608) + v18), v20);
    v22 = *(_DWORD *)(a1 + 612);
    *(_BYTE *)(a1 + 513) = 0;
    *(_DWORD *)(a1 + 612) = v22 + v20;
    *a5 = v20;
    return 0;
  }

  if ( a4 >= 16384 )
  {
    v21 = 16384;
  }
  else
  {
    v21 = a4;
  }

  v15 = (*(int (__fastcall **)(int, _BOOL4, _DWORD, int, int *))(a1 + 4 * (v19 + 90)))(
          a1,
          v19,
          *(_DWORD *)(a1 + 608),
          v21,
          &v23);
  if ( v15 < 0 )
  {
    return v23;
  }

  memcpy(a3, *(const void **)(a1 + 608), v15);
  *(_DWORD *)(a1 + 616) = v15;
  *(_DWORD *)(a1 + 612) = v15;

LABEL_xC9A:
  result = 0;
  *a5 += v15;
  return result;
}

bool __fastcall Curl_pipeline_penalized(int a1, int a2)
{
  _BOOL4 v4; // r10
  __int64 v5; // r4
  __int64 v6; // r2
  int *v7; // r1
  __int64 v8; // r6
  __int64 v9; // r4
  int v10; // r2

  v4 = a1;
  if ( a1 )
  {
    v5 = Curl_multi_content_length_penalty_size(*(_DWORD *)(a1 + 64));
    v6 = Curl_multi_chunk_length_penalty_size(*(_DWORD *)(a1 + 64));
    v7 = *(int **)(a2 + 604);
    if ( v7 && (v7 = (int *)*v7) != nullptr )
    {
      v8 = *(_QWORD *)(*v7 + 80);
      v4 = v5 >= 1 && v5 < *(_QWORD *)(*v7 + 80);
    }
    else
    {
      v4 = (_BOOL4)v7;
      v8 = -2;
    }

    v9 = *(_QWORD *)(a2 + 40);
    if ( v6 < 1 || v6 >= v9 )
    {
      v10 = *(_DWORD *)(a2 + 68);
    }
    else
    {
      v10 = *(_DWORD *)(a2 + 68);
      v4 = 1;
    }

    Curl_infof(
      a1,
      "Conn: %ld (%p) Receive pipe weight: (%lld/%zu), penalized: %s\n",
      v10,
      (const void *)a2,
      v8,
      (size_t)v9,
      (const char *)HIDWORD(v9));
  }

  return v4;
}

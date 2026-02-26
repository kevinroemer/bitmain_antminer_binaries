int __fastcall Curl_socket(int *a1, _DWORD *a2, int *a3, int *a4)
{
  int *v5; // r4
  int v7; // r8
  int v8; // r2
  int v9; // r3
  bool v10; // zf
  size_t v11; // r2
  int v12; // r3
  const void *v13; // r1
  int (__fastcall *v14)(_DWORD, _DWORD, int *); // r6
  int v15; // r0
  int result; // r0
  int v17; // [sp+0h] [bp-90h] BYREF

  v5 = a3;
  v7 = *a1;
  if ( !a3 )
  {
    v5 = &v17;
  }

  v8 = a1[35];
  v9 = a2[1];
  v10 = v8 == 2;
  v5[1] = v8;
  v11 = a2[4];
  *v5 = v9;
  if ( v10 )
  {
    v12 = 17;
  }
  else
  {
    v12 = a2[3];
  }

  v13 = (const void *)a2[6];
  if ( v11 <= 128 )
  {
    v5[3] = v11;
  }

  v5[2] = v12;
  if ( v11 > 128 )
  {
    v11 = 128;
    v5[3] = 128;
  }

  memcpy(v5 + 4, v13, v11);
  v14 = *(int (__fastcall **)(_DWORD, _DWORD, int *))(v7 + 472);
  if ( v14 )
  {
    v15 = v14(*(_DWORD *)(v7 + 476), 0, v5);
  }
  else
  {
    v15 = socket(*v5, v5[1], v5[2]);
  }

  *a4 = v15;
  if ( v15 == -1 )
  {
    return 7;
  }

  result = a1[34];
  if ( result )
  {
    if ( *v5 == 10 )
    {
      v5[10] = result;
    }

    return 0;
  }

  return result;
}

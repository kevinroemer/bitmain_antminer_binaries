__int64 *__fastcall blake2b_update(__int64 *result, char *a2, int a3)
{
  int v3; // r8
  int v4; // r3
  char *v5; // r9
  char *v6; // r10
  char v7; // t1
  bool v8; // zf
  int v9; // r2
  unsigned __int64 v10; // r4
  char v11; // t1

  v3 = (int)result;
  if ( a3 )
  {
    v4 = *((_DWORD *)result + 52);
    v5 = a2;
    v6 = &a2[a3];
    do
    {
      while ( 1 )
      {
        v8 = v4 == 128;
        v9 = v4++;
        if ( v8 )
        {
          break;
        }

        v7 = *v5++;
        *(_DWORD *)(v3 + 208) = v4;
        *(_BYTE *)(v3 + v9) = v7;
        if ( v5 == v6 )
        {
          return result;
        }
      }

      v10 = *(_QWORD *)(v3 + 192) + 128LL;
      *(_QWORD *)(v3 + 192) = v10;
      if ( v10 <= 127 )
      {
        ++*(_QWORD *)(v3 + 200);
      }

      result = blake2b_compress(v3, 0);
      *(_DWORD *)(v3 + 208) = 0;
      v4 = 1;
      v11 = *v5++;
      *(_DWORD *)(v3 + 208) = 1;
      *(_BYTE *)v3 = v11;
    }
    while ( v5 != v6 );
  }

  return result;
}

_QWORD *__fastcall bn_sqr_words(_QWORD *result, unsigned int *a2, int a3)
{
  unsigned int v3; // r4
  unsigned int *v4; // r6
  _QWORD *v5; // r3
  _DWORD *v6; // r7
  unsigned int v7; // r12
  unsigned int v8; // r4
  unsigned __int64 v9; // r4
  unsigned __int64 v10; // r4
  unsigned __int64 v11; // r4
  unsigned __int64 v12; // r4
  unsigned __int64 v13; // r4
  unsigned __int64 v14; // r4
  unsigned __int64 v15; // r4
  unsigned __int64 v16; // r4
  unsigned int *v17; // r1
  unsigned int v18; // t1

  if ( a3 > 0 )
  {
    if ( (a3 & 0xFFFFFFFC) == 0 )
    {
      goto LABEL_xF73A;
    }

    do
    {
      a3 -= 4;
      *result = *a2 * (unsigned __int64)*a2;
      result[1] = a2[1] * (unsigned __int64)a2[1];
      result[2] = a2[2] * (unsigned __int64)a2[2];
      v3 = a2[3];
      a2 += 4;
      result[3] = v3 * (unsigned __int64)v3;
      result += 4;
    }
    while ( (a3 & 0xFFFFFFFC) != 0 );

    if ( a3 )
    {
LABEL_xF73A:
      if ( a3 > 8 )
      {
        v4 = a2 + 8;
        v5 = result + 8;
        v6 = (_DWORD *)result + 1;
        v7 = a3 - ((a3 - 9) & 0xFFFFFFF8) - 8;
        do
        {
          v8 = *(v4 - 8);
          a3 -= 8;
          __pld(v5 + 12);
          __pld(v5 + 16);
          a2 = v4;
          result = v5;
          v9 = v8 * (unsigned __int64)v8;
          *((_DWORD *)v5 - 16) = v9;
          *v6 = HIDWORD(v9);
          v10 = *(v4 - 7) * (unsigned __int64)*(v4 - 7);
          *((_DWORD *)v5 - 14) = v10;
          v6[2] = HIDWORD(v10);
          v11 = *(v4 - 6) * (unsigned __int64)*(v4 - 6);
          *((_DWORD *)v5 - 12) = v11;
          v6[4] = HIDWORD(v11);
          v12 = *(v4 - 5) * (unsigned __int64)*(v4 - 5);
          *((_DWORD *)v5 - 10) = v12;
          v6[6] = HIDWORD(v12);
          v13 = *(v4 - 4) * (unsigned __int64)*(v4 - 4);
          *((_DWORD *)v5 - 8) = v13;
          v6[8] = HIDWORD(v13);
          v14 = *(v4 - 3) * (unsigned __int64)*(v4 - 3);
          *((_DWORD *)v5 - 6) = v14;
          v6[10] = HIDWORD(v14);
          v15 = *(v4 - 2) * (unsigned __int64)*(v4 - 2);
          *((_DWORD *)v5 - 4) = v15;
          v6[12] = HIDWORD(v15);
          LODWORD(v15) = *(v4 - 1);
          v4 += 8;
          v16 = (unsigned int)v15 * (unsigned __int64)(unsigned int)v15;
          *((_DWORD *)v5 - 2) = v16;
          v5 += 8;
          v6[14] = HIDWORD(v16);
          v6 += 16;
        }
        while ( a3 != v7 );
      }

      ++result;
      v17 = a2 - 1;
      do
      {
        v18 = v17[1];
        ++v17;
        --a3;
        *(result++ - 1) = v18 * (unsigned __int64)v18;
      }
      while ( a3 );
    }
  }

  return result;
}

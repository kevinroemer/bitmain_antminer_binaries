int **__fastcall Curl_splayinsert(int a1, int a2, int **a3, int **a4)
{
  int **v5; // r3
  int *v6; // r0
  int v7; // r3
  int v8; // r1
  int v9; // r3
  int *v10; // r3
  int *v12; // r3
  int *v13; // r3
  int *v14; // r6

  v5 = a3;
  if ( a4 )
  {
    if ( !a3 )
    {
      a4[1] = nullptr;
      *a4 = nullptr;
      goto LABEL_xDBC;
    }

    v6 = Curl_splay(a1, a2, a3);
    v7 = v6[3];
    if ( a1 == v7 )
    {
      v8 = a2;
      v9 = v6[4];
      if ( a2 == v9 )
      {
        v13 = (int *)*v6;
        a4[3] = (int *)a1;
        a4[4] = (int *)a2;
        v14 = (int *)v6[1];
        *a4 = v13;
        v5 = a4;
        *v6 = (int)a4;
        a4[2] = v6;
        a4[1] = v14;
        v6[3] = -1;
        v6[4] = -1;
        return v5;
      }
    }
    else
    {
      if ( a1 < v7 )
      {
        goto LABEL_xDB2;
      }

      if ( a1 > v7 )
      {
LABEL_xDDE:
        v12 = (int *)v6[1];
        *a4 = v6;
        a4[1] = v12;
        v6[1] = 0;
        goto LABEL_xDBC;
      }

      v8 = a2;
      v9 = v6[4];
    }

    if ( v8 < v9 )
    {
LABEL_xDB2:
      v10 = (int *)*v6;
      a4[1] = v6;
      *a4 = v10;
      *v6 = 0;

LABEL_xDBC:
      v5 = a4;
      a4[2] = nullptr;
      a4[3] = (int *)a1;
      a4[4] = (int *)a2;
      return v5;
    }

    goto LABEL_xDDE;
  }

  return v5;
}

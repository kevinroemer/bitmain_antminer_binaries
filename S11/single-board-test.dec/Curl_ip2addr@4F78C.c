int __fastcall Curl_ip2addr(int a1, char **a2, const char *a3, unsigned __int16 a4)
{
  char **v8; // r4
  char *v9; // r0
  char *v10; // r7
  int v11; // r5
  int v13; // r0
  char *v14; // lr
  char *v15; // r2
  char *v16; // r1
  char *v17; // r3

  v8 = (char **)Curl_cmalloc(44u);
  if ( !v8 )
  {
    return 0;
  }

  v9 = Curl_cstrdup(a3);
  v10 = v9;
  if ( !v9 )
  {
    v11 = 0;
    Curl_cfree(v8);
    return v11;
  }

  if ( a1 == 2 )
  {
    v15 = (char *)(v8 + 5);
    v13 = 4;
    v8[5] = *a2;
    goto LABEL_xF7EE;
  }

  if ( a1 == 10 )
  {
    v13 = 16;
    v14 = a2[1];
    v15 = (char *)(v8 + 5);
    v16 = a2[2];
    v17 = a2[3];
    v8[5] = *a2;
    v8[6] = v14;
    v8[7] = v16;
    v8[8] = v17;

LABEL_xF7EE:
    v8[3] = (char *)v13;
    v8[2] = (char *)(__int16)a1;
    v8[4] = (char *)(v8 + 9);
    *v8 = v10;
    v8[9] = v15;
    v8[1] = nullptr;
    v8[10] = nullptr;
    v11 = Curl_he2ai((int)v8, a4);
    v9 = v10;
    goto LABEL_xF7C0;
  }

  v11 = 0;

LABEL_xF7C0:
  Curl_cfree(v9);
  Curl_cfree(v8);
  return v11;
}

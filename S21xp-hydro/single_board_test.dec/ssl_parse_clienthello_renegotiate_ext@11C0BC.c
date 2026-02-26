int __fastcall ssl_parse_clienthello_renegotiate_ext(int a1, unsigned __int8 *a2, int a3, _DWORD *a4)
{
  int v5; // r3
  int v6; // r4
  int v7; // r5
  size_t v8; // r2
  int v9; // r3

  if ( a3 <= 0 )
  {
    v5 = 154;

LABEL_x116:
    ERR_put_error(20, 300, 336, "t1_reneg.c", v5);
    *a4 = 47;
    return 0;
  }

  v6 = *a2;
  if ( v6 + 1 != a3 )
  {
    v5 = 164;
    goto LABEL_x116;
  }

  v7 = *(_DWORD *)(a1 + 88);
  v8 = *(unsigned __int8 *)(v7 + 980);
  if ( v8 == v6 )
  {
    if ( !memcmp(a2 + 1, (const void *)(v7 + 916), v8) )
    {
      *(_DWORD *)(v7 + 1048) = 1;
      return 1;
    }

    v9 = 180;
  }
  else
  {
    v9 = 172;
  }

  ERR_put_error(20, 300, 337, "t1_reneg.c", v9);
  *a4 = 40;
  return 0;
}

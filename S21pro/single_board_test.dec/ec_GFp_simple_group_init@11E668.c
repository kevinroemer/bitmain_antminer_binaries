int __fastcall ec_GFp_simple_group_init(_DWORD *a1)
{
  int v2; // r0
  int v3; // r2
  bool v4; // zf
  _BOOL4 v5; // r3

  a1[10] = BN_new();
  a1[17] = BN_new();
  v2 = BN_new();
  v3 = a1[10];
  a1[18] = v2;
  if ( !v3 )
  {
    goto LABEL_x698;
  }

  v4 = v2 == 0;
  if ( v2 )
  {
    v4 = a1[17] == 0;
  }

  v5 = v4;
  if ( v4 )
  {
LABEL_x698:
    BN_free(v3);
    BN_free(a1[17]);
    BN_free(a1[18]);
    return 0;
  }
  else
  {
    a1[19] = v5;
    return 1;
  }
}

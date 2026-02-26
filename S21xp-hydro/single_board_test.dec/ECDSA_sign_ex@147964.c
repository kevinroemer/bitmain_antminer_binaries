int __fastcall ECDSA_sign_ex(int a1, int a2, int a3, int a4, _DWORD *a5, int a6, int a7, int a8)
{
  int v10; // r0
  int v11; // r0
  int v12; // r4
  int v14; // [sp+Ch] [bp-8h] BYREF

  v14 = a4;
  RAND_seed(a2, a3);
  v10 = ecdsa_check(a8);
  if ( v10
    && (v11 = (*(int (__fastcall **)(int, int, int, int, int))(*(_DWORD *)(v10 + 12) + 4))(a2, a3, a6, a7, a8),
        (v12 = v11) != 0) )
  {
    *a5 = i2d_ECDSA_SIG(v11, &v14);
    ECDSA_SIG_free(v12);
    return 1;
  }
  else
  {
    *a5 = 0;
    return 0;
  }
}

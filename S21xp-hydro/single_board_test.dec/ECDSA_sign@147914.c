int __fastcall ECDSA_sign(int a1, int a2, int a3, int a4, _DWORD *a5, int a6)
{
  int v8; // r0
  int v9; // r0
  int v10; // r4
  int v12; // [sp+Ch] [bp-8h] BYREF

  v12 = a4;
  RAND_seed(a2, a3);
  v8 = ecdsa_check(a6);
  if ( v8
    && (v9 = (*(int (__fastcall **)(int, int, _DWORD, _DWORD, int))(*(_DWORD *)(v8 + 12) + 4))(a2, a3, 0, 0, a6),
        (v10 = v9) != 0) )
  {
    *a5 = i2d_ECDSA_SIG(v9, &v12);
    ECDSA_SIG_free(v10);
    return 1;
  }
  else
  {
    *a5 = 0;
    return 0;
  }
}

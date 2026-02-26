int __fastcall ubsec_dh_compute_key(int a1, int *a2, int a3)
{
  int (__fastcall *v6)(int, int, int, int, int, int, int, int, int *); // r7
  int v7; // r0
  int v8; // r10
  int v9; // r9
  int *v10; // r0
  int v11; // r11
  int v12; // r0
  int v14; // r0
  char **v15; // r0
  int next_error_library; // r0
  int v17; // [sp+18h] [bp-1Ch]
  int v18; // [sp+1Ch] [bp-18h]
  int v19; // [sp+20h] [bp-14h]
  int v20; // [sp+2Ch] [bp-8h] BYREF

  v20 = BN_num_bits(*(_DWORD **)(a3 + 8));
  v17 = p_UBSEC_ubsec_open("/dev/ubskey");
  if ( v17 <= 0 )
  {
    next_error_library = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      UBSEC_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 101, 108, (int)"e_ubsec.c", 909);
  }
  else
  {
    v6 = (int (__fastcall *)(int, int, int, int, int, int, int, int, int *))p_UBSEC_diffie_hellman_agree_ioctl;
    v18 = **(_DWORD **)(a3 + 24);
    v7 = BN_num_bits(*(_DWORD **)(a3 + 24));
    v8 = *a2;
    v19 = v7;
    v9 = BN_num_bits(a2);
    v10 = *(int **)(a3 + 8);
    v11 = *v10;
    v12 = BN_num_bits(v10);
    if ( !v6(v17, v18, v19, v8, v9, v11, v12, a1, &v20) )
    {
      p_UBSEC_ubsec_close(v17);
      return p_UBSEC_ubsec_bits_to_bytes(v20);
    }

    v14 = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      v14 = ERR_get_next_error_library();
      UBSEC_lib_error_code = v14;
    }

    ERR_put_error(v14, 101, 106, (int)"e_ubsec.c", 925);
    p_UBSEC_ubsec_close(v17);
  }

  v15 = DH_OpenSSL();
  return ((int (__fastcall *)(int, int *, int))v15[2])(a1, a2, a3);
}

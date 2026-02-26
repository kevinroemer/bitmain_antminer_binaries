int ubsec_init()
{
  int next_error_library; // r0
  int v2; // r0
  void *v3; // r4
  void *v4; // r5
  void *v5; // r6
  void *v6; // r10
  void *v7; // r8
  void *v8; // r11
  void *v9; // r9
  int v10; // r0
  void *v11; // r0
  int v12; // r4
  int v13; // r0
  int v14; // r0
  int v15; // r3
  int v16; // [sp+Ch] [bp-18h]
  void *v17; // [sp+10h] [bp-14h]
  void *v18; // [sp+14h] [bp-10h]
  void *v19; // [sp+18h] [bp-Ch]
  int v20; // [sp+1Ch] [bp-8h]

  if ( ubsec_dso )
  {
    next_error_library = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      next_error_library = ERR_get_next_error_library();
      UBSEC_lib_error_code = next_error_library;
    }

    ERR_put_error(next_error_library, 105, 100, (int)"e_ubsec.c", 406);
    goto LABEL_x358;
  }

  v2 = DSO_load(0);
  ubsec_dso = v2;
  if ( !v2 )
  {
    v14 = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      v14 = ERR_get_next_error_library();
      UBSEC_lib_error_code = v14;
    }

    v15 = 414;
    goto LABEL_x4D8;
  }

  v3 = (void *)DSO_bind_func(v2, "ubsec_bytes_to_bits");
  if ( !v3 )
  {
    goto LABEL_x4CE;
  }

  v4 = (void *)DSO_bind_func(ubsec_dso, "ubsec_bits_to_bytes");
  if ( !v4 )
  {
    goto LABEL_x4CE;
  }

  v5 = (void *)DSO_bind_func(ubsec_dso, "ubsec_open");
  if ( !v5 )
  {
    goto LABEL_x4CE;
  }

  v6 = (void *)DSO_bind_func(ubsec_dso, "ubsec_close");
  if ( !v6 )
  {
    goto LABEL_x4CE;
  }

  v7 = (void *)DSO_bind_func(ubsec_dso, "diffie_hellman_generate_ioctl");
  if ( !v7 )
  {
    goto LABEL_x4CE;
  }

  v8 = (void *)DSO_bind_func(ubsec_dso, "diffie_hellman_agree_ioctl");
  if ( !v8 )
  {
    goto LABEL_x4CE;
  }

  v17 = (void *)DSO_bind_func(ubsec_dso, "rsa_mod_exp_ioctl");
  if ( !v17 )
  {
    goto LABEL_x4CE;
  }

  v18 = (void *)DSO_bind_func(ubsec_dso, "rsa_mod_exp_crt_ioctl");
  if ( !v18 )
  {
    goto LABEL_x4CE;
  }

  v9 = (void *)DSO_bind_func(ubsec_dso, "dsa_sign_ioctl");
  if ( !v9 )
  {
    goto LABEL_x4CE;
  }

  v19 = (void *)DSO_bind_func(ubsec_dso, "dsa_verify_ioctl");
  if ( !v19 )
  {
    goto LABEL_x4CE;
  }

  v20 = DSO_bind_func(ubsec_dso, "math_accelerate_ioctl");
  if ( !v20
    || (v10 = DSO_bind_func(ubsec_dso, "rng_ioctl")) == 0
    || (v16 = v10, (v11 = (void *)DSO_bind_func(ubsec_dso, "ubsec_max_key_len_ioctl")) == nullptr) )
  {
LABEL_x4CE:
    v14 = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      v14 = ERR_get_next_error_library();
      UBSEC_lib_error_code = v14;
    }

    v15 = 450;

LABEL_x4D8:
    ERR_put_error(v14, 105, 103, (int)"e_ubsec.c", v15);
    goto LABEL_x358;
  }

  p_UBSEC_ubsec_bytes_to_bits = v3;
  p_UBSEC_ubsec_bits_to_bytes = v4;
  p_UBSEC_ubsec_open = v5;
  p_UBSEC_rsa_mod_exp_ioctl = v17;
  p_UBSEC_ubsec_close = v6;
  p_UBSEC_diffie_hellman_generate_ioctl = v7;
  p_UBSEC_rsa_mod_exp_crt_ioctl = v18;
  p_UBSEC_diffie_hellman_agree_ioctl = v8;
  p_UBSEC_dsa_sign_ioctl = v9;
  p_UBSEC_dsa_verify_ioctl = v19;
  p_UBSEC_rng_ioctl = v16;
  p_UBSEC_max_key_len_ioctl = v11;
  p_UBSEC_math_accelerate_ioctl = v20;
  v12 = ((int (__fastcall *)(const char *))v5)("/dev/ubskey");
  if ( v12 > 0 && !((int (*)(void))p_UBSEC_max_key_len_ioctl)() )
  {
    ((void (__fastcall *)(int))p_UBSEC_ubsec_close)(v12);
    return 1;
  }

  v13 = UBSEC_lib_error_code;
  if ( !UBSEC_lib_error_code )
  {
    v13 = ERR_get_next_error_library();
    UBSEC_lib_error_code = v13;
  }

  ERR_put_error(v13, 105, 108, (int)"e_ubsec.c", 481);

LABEL_x358:
  if ( ubsec_dso )
  {
    DSO_free(ubsec_dso);
  }

  ubsec_dso = 0;
  p_UBSEC_ubsec_bytes_to_bits = nullptr;
  p_UBSEC_ubsec_bits_to_bytes = nullptr;
  p_UBSEC_ubsec_open = nullptr;
  p_UBSEC_ubsec_close = nullptr;
  p_UBSEC_diffie_hellman_generate_ioctl = nullptr;
  p_UBSEC_diffie_hellman_agree_ioctl = nullptr;
  p_UBSEC_rsa_mod_exp_ioctl = nullptr;
  p_UBSEC_rsa_mod_exp_crt_ioctl = nullptr;
  p_UBSEC_dsa_sign_ioctl = nullptr;
  p_UBSEC_dsa_verify_ioctl = nullptr;
  p_UBSEC_math_accelerate_ioctl = 0;
  p_UBSEC_rng_ioctl = 0;
  p_UBSEC_max_key_len_ioctl = nullptr;
  return 0;
}

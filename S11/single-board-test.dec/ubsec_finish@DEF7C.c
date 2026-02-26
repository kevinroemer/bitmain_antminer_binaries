int ubsec_finish()
{
  int next_error_library; // r0
  int v2; // r0

  if ( UBSEC_LIBNAME )
  {
    CRYPTO_free((void *)UBSEC_LIBNAME);
  }

  UBSEC_LIBNAME = 0;
  if ( ubsec_dso )
  {
    if ( DSO_free(ubsec_dso) )
    {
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
      return 1;
    }
    else
    {
      next_error_library = UBSEC_lib_error_code;
      if ( !UBSEC_lib_error_code )
      {
        next_error_library = ERR_get_next_error_library();
        UBSEC_lib_error_code = next_error_library;
      }

      ERR_put_error(next_error_library, 104, 103, (int)"e_ubsec.c", 519);
      return 0;
    }
  }
  else
  {
    v2 = UBSEC_lib_error_code;
    if ( !UBSEC_lib_error_code )
    {
      v2 = ERR_get_next_error_library();
      UBSEC_lib_error_code = v2;
    }

    ERR_put_error(v2, 104, 105, (int)"e_ubsec.c", 515);
    return 0;
  }
}

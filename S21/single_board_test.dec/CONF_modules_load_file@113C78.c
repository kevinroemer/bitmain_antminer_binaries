int __fastcall CONF_modules_load_file(int a1, int a2, char a3)
{
  int v6; // r4
  int v7; // r8
  int v8; // r7

  v6 = NCONF_new(0);
  if ( !v6 )
  {
    v8 = 0;
    v7 = 0;
    goto LABEL_xCAA;
  }

  v7 = a1;
  if ( a1 || (v7 = CONF_get1_default_config_file()) != 0 )
  {
    if ( NCONF_load(v6, v7, 0) <= 0 )
    {
      v8 = a3 & 0x10;
      if ( (a3 & 0x10) != 0 )
      {
        if ( (ERR_peek_last_error() & 0xFFF) == 114 )
        {
          ERR_clear_error(114);
          v8 = 1;
        }
        else
        {
          v8 = 0;
        }
      }
    }
    else
    {
      v8 = CONF_modules_load(v6, a2, a3);
    }

LABEL_xCAA:
    if ( a1 )
    {
      goto LABEL_xCAC;
    }

    goto LABEL_xCF0;
  }

  v8 = 0;

LABEL_xCF0:
  CRYPTO_free(v7, "crypto/conf/conf_mod.c", 142);

LABEL_xCAC:
  NCONF_free(v6);
  if ( (a3 & 2) != 0 )
  {
    return 1;
  }
  else
  {
    return v8;
  }
}

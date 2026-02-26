void ENGINE_load_gost()
{
  const char **v0; // r0
  const char **v1; // r5

  if ( !pmeth_GostR3410_94 )
  {
    v0 = (const char **)ENGINE_new();
    v1 = v0;
    if ( v0 )
    {
      if ( ameth_GostR3410_94 )
      {
        puts("GOST engine already loaded");

LABEL_x29E:
        ENGINE_free(v1);
        return;
      }

      if ( !ENGINE_set_id(v0, (int)"gost") )
      {
        puts("ENGINE_set_id failed");
        goto LABEL_x29E;
      }

      if ( !ENGINE_set_name((int)v1, (int)"Reference implementation of GOST engine") )
      {
        puts("ENGINE_set_name failed");
        goto LABEL_x29E;
      }

      if ( !ENGINE_set_digests((int)v1, (int)gost_digests) )
      {
        puts("ENGINE_set_digests failed");
        goto LABEL_x29E;
      }

      if ( !ENGINE_set_ciphers((int)v1, (int)gost_ciphers) )
      {
        puts("ENGINE_set_ciphers failed");
        goto LABEL_x29E;
      }

      if ( !ENGINE_set_pkey_meths((int)v1, (int)gost_pkey_meths) )
      {
        puts("ENGINE_set_pkey_meths failed");
        goto LABEL_x29E;
      }

      if ( !ENGINE_set_pkey_asn1_meths((int)v1, (int)gost_pkey_asn1_meths) )
      {
        puts("ENGINE_set_pkey_asn1_meths failed");
        goto LABEL_x29E;
      }

      if ( !ENGINE_set_cmd_defns((int)v1, (int)&gost_cmds) )
      {
        fwrite("ENGINE_set_cmd_defns failed\n", 1u, 28u, (FILE *)stderr);
        goto LABEL_x29E;
      }

      if ( !ENGINE_set_ctrl_function((int)v1, (int)gost_control_func) )
      {
        fwrite("ENGINE_set_ctrl_func failed\n", 1u, 28u, (FILE *)stderr);
        goto LABEL_x29E;
      }

      if ( !ENGINE_set_destroy_function((int)v1, (int)gost_engine_destroy)
        || !ENGINE_set_init_function((int)v1, (int)gost_engine_init)
        || !ENGINE_set_finish_function((int)v1, (int)gost_engine_finish)
        || !register_ameth_gost(812, &ameth_GostR3410_94, "GOST94", "GOST R 34.10-94")
        || !register_ameth_gost(811, &ameth_GostR3410_2001, "GOST2001", "GOST R 34.10-2001")
        || !register_ameth_gost(815, &ameth_Gost28147_MAC, "GOST-MAC", "GOST 28147-89 MAC")
        || !register_pmeth_gost(812, &pmeth_GostR3410_94, 0)
        || !register_pmeth_gost(811, &pmeth_GostR3410_2001, 0)
        || !register_pmeth_gost(815, &pmeth_Gost28147_MAC, 0)
        || !ENGINE_register_ciphers((int)v1)
        || !ENGINE_register_digests((int)v1)
        || !ENGINE_register_pkey_meths((int)v1)
        || !EVP_add_cipher(cipher_gost)
        || !EVP_add_cipher(cipher_gost_cpacnt)
        || !EVP_add_digest(digest_gost)
        || !EVP_add_digest(imit_gost_cpa) )
      {
        goto LABEL_x29E;
      }

      ERR_load_GOST_strings();
      ENGINE_add(v1);
      ENGINE_free(v1);
      ERR_clear_error();
    }
  }
}

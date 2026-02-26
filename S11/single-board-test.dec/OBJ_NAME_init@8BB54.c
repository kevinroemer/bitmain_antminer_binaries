bool OBJ_NAME_init()
{
  if ( names_lh )
  {
    return 1;
  }

  CRYPTO_mem_ctrl(3);
  names_lh = lh_new(obj_name_LHASH_HASH, obj_name_LHASH_COMP);
  CRYPTO_mem_ctrl(2);
  return names_lh != 0;
}

void __noreturn sh_remove_from_list_part_1()
{
  OPENSSL_die(
    "assertion failed: WITHIN_FREELIST(temp2->p_next) || WITHIN_ARENA(temp2->p_next)",
    "crypto/mem_sec.c",
    378);
}

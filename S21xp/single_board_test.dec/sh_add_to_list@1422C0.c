unsigned int *__fastcall sh_add_to_list(unsigned int *result, unsigned int *a2)
{
  unsigned int v2; // r3
  unsigned int v3; // r4
  unsigned int v4; // r2
  int v5; // r3

  if ( dword_21B88E8 > (unsigned int)result || (unsigned int)result >= dword_21B88E8 + 4 * dword_21B88EC )
  {
    OPENSSL_die("assertion failed: WITHIN_FREELIST(list)", "crypto/mem_sec.c", 350);
  }

  v2 = dword_21B88E0;
  if ( dword_21B88E0 > (unsigned int)a2
    || (v3 = dword_21B88E4 + dword_21B88E0, (unsigned int)a2 >= dword_21B88E4 + dword_21B88E0) )
  {
    OPENSSL_die("assertion failed: WITHIN_ARENA(ptr)", "crypto/mem_sec.c", 351);
  }

  v4 = *result;
  *a2 = *result;
  if ( v4 )
  {
    v5 = v2 > v4;
    if ( v3 <= v4 )
    {
      v5 |= 1u;
    }

    if ( v5 )
    {
      OPENSSL_die("assertion failed: temp->next == NULL || WITHIN_ARENA(temp->next)", "crypto/mem_sec.c", 355);
    }

    a2[1] = (unsigned int)result;
    if ( result != *(unsigned int **)(v4 + 4) )
    {
      OPENSSL_die("assertion failed: (char **)temp->next->p_next == list", "crypto/mem_sec.c", 359);
    }

    *(_DWORD *)(v4 + 4) = a2;
    *result = (unsigned int)a2;
  }
  else
  {
    a2[1] = (unsigned int)result;
    *result = (unsigned int)a2;
  }

  return result;
}

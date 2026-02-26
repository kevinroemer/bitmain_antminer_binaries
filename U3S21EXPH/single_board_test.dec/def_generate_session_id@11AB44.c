bool __fastcall def_generate_session_id(int *a1, const void *a2, size_t *a3)
{
  return RAND_pseudo_bytes(a2, *a3) > 0
      && (!SSL_has_matching_session_id(a1, a2, *a3)
       || RAND_pseudo_bytes(a2, *a3) > 0
       && (!SSL_has_matching_session_id(a1, a2, *a3)
        || RAND_pseudo_bytes(a2, *a3) > 0
        && (!SSL_has_matching_session_id(a1, a2, *a3)
         || RAND_pseudo_bytes(a2, *a3) > 0
         && (!SSL_has_matching_session_id(a1, a2, *a3)
          || RAND_pseudo_bytes(a2, *a3) > 0
          && (!SSL_has_matching_session_id(a1, a2, *a3)
           || RAND_pseudo_bytes(a2, *a3) > 0
           && (!SSL_has_matching_session_id(a1, a2, *a3)
            || RAND_pseudo_bytes(a2, *a3) > 0
            && (!SSL_has_matching_session_id(a1, a2, *a3)
             || RAND_pseudo_bytes(a2, *a3) > 0
             && (!SSL_has_matching_session_id(a1, a2, *a3)
              || RAND_pseudo_bytes(a2, *a3) > 0
              && (!SSL_has_matching_session_id(a1, a2, *a3)
               || RAND_pseudo_bytes(a2, *a3) > 0 && !SSL_has_matching_session_id(a1, a2, *a3))))))))));
}

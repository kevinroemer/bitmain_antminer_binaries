char *__fastcall Curl_sasl_decode_mech(unsigned __int8 *s1, size_t a2, size_t *a3)
{
  size_t *v4; // r4
  int v7; // r6
  const char *v8; // r3
  size_t v9; // r5
  const unsigned __int16 **v10; // r0
  int v11; // r5
  bool v12; // zf

  v4 = (size_t *)&unk_13A670;
  v7 = 0;
  v8 = "LOGIN";
  while ( 1 )
  {
    v9 = *v4;
    v4 += 3;
    if ( v9 <= a2 && !memcmp(s1, v8, v9) )
    {
      if ( a3 )
      {
        *a3 = v9;
      }

      if ( v9 == a2 )
      {
        break;
      }

      v10 = _ctype_b_loc();
      v11 = s1[v9];
      if ( ((*v10)[v11] & 0x900) == 0 )
      {
        v12 = v11 == 95;
        if ( v11 != 95 )
        {
          v12 = v11 == 45;
        }

        if ( !v12 )
        {
          break;
        }
      }
    }

    v8 = (const char *)*(v4 - 1);
    ++v7;
    if ( !v8 )
    {
      return nullptr;
    }
  }

  return (&mechtable)[3 * v7 + 2];
}

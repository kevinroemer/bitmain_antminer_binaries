int __fastcall tls1_lookup_sigalg(__int64 a1, int *a2, unsigned __int8 *a3)
{
  int v3; // r4
  int v4; // r12
  int *v5; // r5
  int v6; // r6
  int v7; // r5
  int v8; // r3
  int *v9; // r6
  int v10; // r3
  bool v11; // zf
  int v12; // r1

  if ( !a1 )
  {
    if ( !a2 )
    {
      return a1;
    }

    v3 = 1;
    v4 = 0;

LABEL_xD754:
    v5 = &tls12_md;
    v6 = *a3;
    if ( v6 != dword_2482F4 )
    {
      if ( v6 == dword_2482FC )
      {
        v5 = &dword_2482F8;
      }

      else if ( v6 == dword_248304 )
      {
        v5 = &dword_248300;
      }

      else if ( v6 == dword_24830C )
      {
        v5 = &dword_248308;
      }

      else if ( v6 == dword_248314 )
      {
        v5 = &dword_248310;
      }
      else
      {
        if ( v6 != dword_24831C )
        {
          v7 = 0;
          goto LABEL_xD782;
        }

        v5 = &dword_248318;
      }
    }

    v7 = *v5;

LABEL_xD782:
    if ( v4 )
    {
      *(_DWORD *)a1 = v7;
    }

    LODWORD(a1) = HIDWORD(a1);
    if ( HIDWORD(a1) )
    {
      LODWORD(a1) = 1;
    }

    if ( v3 | (unsigned int)a1 )
    {
      goto LABEL_xD796;
    }

    return a1;
  }

  v4 = a1;
  if ( (_DWORD)a1 )
  {
    v4 = 1;
  }

  v3 = (int)a2;
  if ( a2 )
  {
    v3 = 1;
  }

  v7 = v3 | v4;
  if ( v3 | v4 )
  {
    goto LABEL_xD754;
  }

  v3 = 0;
  LODWORD(a1) = HIDWORD(a1);
  if ( HIDWORD(a1) )
  {
    LODWORD(a1) = 1;
  }

  if ( (_DWORD)a1 )
  {
LABEL_xD796:
    v8 = a3[1];
    if ( v8 == dword_248324 )
    {
      v9 = &tls12_sig;
    }

    else if ( v8 == dword_24832C )
    {
      v9 = &dword_248328;
    }
    else
    {
      if ( v8 != dword_248334 )
      {
        v10 = 0;

LABEL_xD7B2:
        if ( (_DWORD)a1 )
        {
          *(_DWORD *)HIDWORD(a1) = v10;
        }

        if ( v3 )
        {
          v11 = v10 == 0;
          if ( v10 )
          {
            v11 = v7 == 0;
          }

          v12 = !v11;
          if ( v11 )
          {
            *a2 = v12;
          }
          else
          {
            LODWORD(a1) = OBJ_find_sigid_by_algs(a2, v7, v10);
          }
        }

        return a1;
      }

      v9 = &dword_248330;
    }

    v10 = *v9;
    goto LABEL_xD7B2;
  }

  return a1;
}

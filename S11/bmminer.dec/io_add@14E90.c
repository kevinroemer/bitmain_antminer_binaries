int __fastcall io_add(unsigned int *a1, char *s)
{
  size_t v4; // r0
  char *v5; // r2
  size_t v6; // r5
  _BYTE *v7; // r0
  unsigned int v8; // r1
  int v9; // r8
  unsigned int v10; // r3
  size_t v11; // r6
  char *v12; // r0

  v4 = strlen(s);
  v5 = (char *)a1[2];
  v6 = v4;
  v7 = (_BYTE *)a1[1];
  v8 = *a1;
  v9 = v5 - v7;
  v10 = v5 - v7 + 12 + v6;
  if ( v10 > *a1 )
  {
    v11 = v8 + 131072;
    if ( v10 > v8 + 131072 )
    {
      v11 = ((unsigned int)vcvts_n_f32_u32(v10, 16u) + 2) << 16;
    }

    v12 = (char *)realloc(v7, v11);
    v5 = &v12[v9];
    a1[1] = (unsigned int)v12;
    a1[2] = (unsigned int)&v12[v9];
    *a1 = v11;
  }

  memcpy(v5, s, v6 + 1);
  a1[2] += v6;
  return 1;
}

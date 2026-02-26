// strings.(*genericReplacer).lookup
retval_A30E4 __gostk strings__ptr_genericReplacer_lookup(strings_genericReplacer *r, string s, bool ignoreRoot)
{
  int v3; // r10
  int v4; // r1
  strings_genericReplacer *v5; // r2
  int str_low; // r11
  _BOOL4 v7; // r3
  uint8 *str; // r4
  __int32 len; // r5
  strings_genericReplacer *v10; // r0
  signed __int32 v11; // r1
  int v12; // r6
  __int32 v13; // r7
  int v14; // r8
  bool v15; // r9
  uint8 *v16; // r12
  signed __int32 priority; // lr
  int v18; // r1
  _ptr_strings_trieNode *array; // r8
  unsigned __int32 v20; // r3
  strings_genericReplacer *next; // r0
  uint8 *v22; // r8
  int v23; // r1
  __int32 v24; // r8
  int v25; // r8
  unsigned __int32 v26; // r8
  __int32 v27; // r0
  int v28; // r0
  uint8 *v29; // [sp+8h] [bp-30h]
  unsigned __int8 v30; // [sp+10h] [bp-28h]
  int bestPriority; // [sp+1Ch] [bp-1Ch]
  int v32; // [sp+24h] [bp-14h]
  int v33; // [sp+28h] [bp-10h]
  strings_trieNode *node; // [sp+30h] [bp-8h]
  uint8 *v35; // [sp+34h] [bp-4h]
  retval_A30E4 val; // [sp+4Ch] [bp+14h]

  v4 = *(_DWORD *)(v3 + 8);
  v5 = r;
  str_low = SLOBYTE(r->root.value.str);
  v7 = ignoreRoot;
  str = s.str;
  len = s.len;
  v10 = r;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = nullptr;
  while ( v5 )
  {
    priority = v5->root.priority;
    if ( v11 >= priority )
    {
      priority = v11;
      v18 = v12;
      v12 = v14;
    }

    else if ( v7 && v5 == v10 )
    {
      priority = v11;
      v18 = v12;
      v12 = v14;
    }
    else
    {
      v13 = v5->root.value.len;
      v16 = v5->root.value.str;
      v18 = v12;
      v15 = 1;
    }

    if ( !len )
    {
      goto LABEL_x2D8;
    }

    v33 = v12;
    array = v5->root.table.array;
    if ( array )
    {
      v20 = v10->mapping[*str];
      if ( v20 == v10->tableSize )
      {
        goto LABEL_x2D8;
      }

      if ( v20 >= v5->root.table.len )
      {
        v28 = v10->mapping[*str];
        runtime_panicIndex();
      }

      next = (strings_genericReplacer *)array[v20];
      v22 = &str[((1 - len) >> 31) & 1];
      v23 = v18 + 1;
      v7 = ignoreRoot;
      --len;
    }
    else
    {
      v24 = v5->root.prefix.len;
      if ( v24 )
      {
        if ( len >= v24 )
        {
          node = &v5->root;
          v32 = v18;
          v35 = v16;
          bestPriority = priority;
          v29 = v5->root.prefix.str;
          runtime_memequal();
          v18 = v32;
          v5 = (strings_genericReplacer *)node;
          v7 = ignoreRoot;
          v16 = v35;
          priority = bestPriority;
          v25 = v30;
        }
        else
        {
          v25 = 0;
        }
      }
      else
      {
        v25 = 0;
      }

      if ( !v25 )
      {
        goto LABEL_x2D8;
      }

      v26 = v5->root.prefix.len;
      v23 = v18 + v26;
      if ( len < v26 )
      {
        v27 = v5->root.prefix.len;
        runtime_panicSliceB();
      }

      len -= v26;
      v22 = &str[v26 & (-len >> 31)];
      next = (strings_genericReplacer *)v5->root.next;
    }

    v5 = next;
    str = v22;
    v12 = v23;
    v14 = v33;
    v10 = r;
    v11 = priority;
  }

  v12 = v14;

LABEL_x2D8:
  val.val.str = v16;
  val.val.len = v13;
  val.keylen = v12;
  val.found = v15;
  return val;
}

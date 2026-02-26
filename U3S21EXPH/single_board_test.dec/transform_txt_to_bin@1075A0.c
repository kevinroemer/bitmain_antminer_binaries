int __cdecl transform_txt_to_bin(const char *input_file, const char *output_file)
{
  uint32_t v3; // r0
  uint32_t v4; // r0
  uint32_t nonce; // r3
  pattern_struct_in_file super[128]; // [sp+Ch] [bp+Ch] BYREF
  char *endptr; // [sp+180Ch] [bp+180Ch] BYREF
  char str[512]; // [sp+1810h] [bp+1810h] BYREF
  pattern_struct_in_file *new_work; // [sp+1A10h] [bp+1A10h]
  FILE *output_fp; // [sp+1A14h] [bp+1A14h]
  FILE *input_fp; // [sp+1A18h] [bp+1A18h]
  int idx; // [sp+1A1Ch] [bp+1A1Ch]
  int i_0; // [sp+1A20h] [bp+1A20h]
  int i; // [sp+1A24h] [bp+1A24h]
  int64_t line_num; // [sp+1A28h] [bp+1A28h]
  char *temp; // [sp+1A34h] [bp+1A34h]

  memset(str, 0, sizeof(str));
  line_num = 0;
  idx = 0;
  memset(super, 0, sizeof(super));
  input_fp = fopen(input_file, "r");
  if ( input_fp && (output_fp = fopen(output_file, "w")) != nullptr )
  {
    while ( fgets(str, 511, input_fp) && !sub_4B32C(input_fp) )
    {
      ++line_num;
      temp = sub_4B3D4(str, "coreid");
      if ( !temp )
      {
        goto LABEL_x76F0;
      }

      for ( temp += 6; *temp == 32; ++temp )
      {
        ;
      }

      idx = sub_4B350(temp, &endptr, 10);
      sub_4B38C("read coreid :%d ");
      if ( (unsigned int)idx > 128 )
      {
        sub_4B504("prase coreid failed");
        return -1;
      }

      new_work = &super[idx];
      v3 = sub_4B550(new_work->nonce);
      new_work->nonce = v3;
      temp = sub_4B3D4(str, "nonce");
      if ( !temp )
      {
LABEL_x76F0:
        sub_4B38C("Fail to read line[%lld] nonce\n");
        return -1;
      }

      for ( temp += 5; *temp == 32; ++temp )
      {
        ;
      }

      s2hex((unsigned __int8 *)new_work, temp, 8);
      v4 = sub_4B550(new_work->nonce);
      new_work->nonce = v4;
      nonce = new_work->nonce;
      sub_4B38C("load nonce:0x%08x \n");
      temp = sub_4B3D4(str, "midstate");
      if ( !temp )
      {
        sub_4B38C("Fail to read line[%lld] midstate\n");
        return -1;
      }

      for ( temp += 8; *temp == 32; ++temp )
      {
        ;
      }

      s2hex(new_work->midstate, temp, 64);
      temp = sub_4B3D4(str, "data");
      if ( !temp )
      {
        sub_4B38C("Fail to read line[%lld] data\n");
        return -1;
      }

      for ( temp += 4; *temp == 32; ++temp )
      {
        ;
      }

      s2hex(new_work->data, temp, 24);
    }

    for ( i = 0; i <= 127; ++i )
    {
      if ( !super[i].nonce )
      {
        sub_4B38C("Fail to read coreid:%d nonce\n");
        return -1;
      }
    }

    for ( i_0 = 0; i_0 <= 127; ++i_0 )
    {
      sub_4B3FC(&super[i_0], 1u, 48u, output_fp);
    }

    sub_4B504("gen /mnt/card/BM1370-pattern/pattern_1midstate_super.bin success!");
    fclose(input_fp);
    fclose(output_fp);
    return 0;
  }
  else
  {
    sub_4B38C("Fail to open pattern file %s.\n");
    return -1;
  }
}

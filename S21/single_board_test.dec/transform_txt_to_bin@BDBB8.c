int __cdecl transform_txt_to_bin(const char *input_file, const char *output_file)
{
  uint32_t v3; // r0
  uint32_t v4; // r0
  pattern_struct_in_file super[112]; // [sp+Ch] [bp+Ch] BYREF
  char *endptr; // [sp+54Ch] [bp+54Ch] BYREF
  char str[512]; // [sp+550h] [bp+550h] BYREF
  pattern_struct_in_file *new_work; // [sp+750h] [bp+750h]
  FILE *output_fp; // [sp+754h] [bp+754h]
  FILE *input_fp; // [sp+758h] [bp+758h]
  int idx; // [sp+75Ch] [bp+75Ch]
  int i_0; // [sp+760h] [bp+760h]
  int i; // [sp+764h] [bp+764h]
  int64_t line_num; // [sp+768h] [bp+768h]
  char *temp; // [sp+774h] [bp+774h]

  memset(str, 0, sizeof(str));
  line_num = 0;
  idx = 0;
  memset(super, 0, sizeof(super));
  input_fp = fopen(input_file, "r");
  if ( input_fp )
  {
    output_fp = fopen(output_file, "w");
    if ( output_fp )
    {
      while ( fgets(str, 511, input_fp) && !feof(input_fp) )
      {
        ++line_num;
        temp = strstr(str, "coreid");
        if ( !temp )
        {
          goto LABEL_xCA8;
        }

        for ( temp += 6; *temp == 32; ++temp )
        {
          ;
        }

        idx = strtol(temp, &endptr, 10);
        printf("read coreid :%d ", idx);
        if ( (unsigned int)idx > 112 )
        {
          puts("prase coreid failed");
          return -1;
        }

        new_work = &super[idx];
        v3 = htonl(new_work->nonce);
        new_work->nonce = v3;
        temp = strstr(str, "nonce");
        if ( !temp )
        {
LABEL_xCA8:
          printf("Fail to read line[%lld] nonce\n", line_num);
          return -1;
        }

        for ( temp += 5; *temp == 32; ++temp )
        {
          ;
        }

        s2hex((unsigned __int8 *)&new_work->nonce, temp, 8);
        v4 = htonl(new_work->nonce);
        new_work->nonce = v4;
        printf("load nonce:0x%08x \n", new_work->nonce);
        temp = strstr(str, "midstate");
        if ( !temp )
        {
          printf("Fail to read line[%lld] midstate\n", line_num);
          return -1;
        }

        for ( temp += 8; *temp == 32; ++temp )
        {
          ;
        }

        s2hex(new_work->midstate, temp, 16);
        temp = strstr(str, "data");
        if ( !temp )
        {
          printf("Fail to read line[%lld] data\n", line_num);
          return -1;
        }

        for ( temp += 4; *temp == 32; ++temp )
        {
          ;
        }
      }

      for ( i = 0; i <= 111; ++i )
      {
        if ( !super[i].nonce )
        {
          printf("Fail to read coreid:%d nonce\n", i);
          return -1;
        }
      }

      for ( i_0 = 0; i_0 <= 111; ++i_0 )
      {
        fwrite(&super[i_0], 1u, 12u, output_fp);
      }

      puts("gen /mnt/card/pattern_1midstate_super.bin success!");
      fclose(input_fp);
      fclose(output_fp);
      return 0;
    }
    else
    {
      printf("Fail to open pattern file %s.\n", output_file);
      return -1;
    }
  }
  else
  {
    printf("Fail to open pattern file %s.\n", input_file);
    return -1;
  }
}

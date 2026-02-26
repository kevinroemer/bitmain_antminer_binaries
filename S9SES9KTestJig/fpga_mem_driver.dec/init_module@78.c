// Alternative name is 'fpga_mem_init'
int __fastcall init_module(int a1, int a2)
{
  int v2; // r5
  int v3; // r0
  int v5; // r1
  unsigned int v6; // r0

  printk("In fpga mem driver!\n");
  v2 = alloc_chrdev_region(&fpga_mem_num, 0, 1, "fpga_mem", a1, a2);
  if ( v2 >= 0 )
  {
    v3 = kmem_cache_alloc(kmalloc_caches[6], 37748928);
    p_fpga_mem = v3;
    if ( !v3 )
    {
      printk("kmalloc cdev fail!\n");
      return -10;
    }

    cdev_init(v3, &fpga_mem_fops);
    *(_DWORD *)(p_fpga_mem + 36) = &_this_module;
    v2 = cdev_add();
    if ( v2 )
    {
      printk("add fpga_mem fail!\n");
      return -11;
    }

    base_vir_mem_addr = _request_region(&iomem_resource, fpga_mem_offset_addr, 16777216, "fpga_vir_mem", 0);
    if ( !base_vir_mem_addr )
    {
      printk("request_mem_region failed!\n");
      return -12;
    }

    printk("request_mem_region OK!\n");
    v5 = ioremap(fpga_mem_offset_addr, 16777216);
    base_vir_addr = v5;
    if ( !v5 )
    {
      printk("ioremap fail!\n");
      printk("!!!*base_vir_addr = 0x%x\n", base_vir_addr);
      return -13;
    }

    printk("fpga mem virtual address is 0x%x\n", v5);
    v6 = _class_create(&_this_module, "fpga_mem", &fpga_mem_class);
    fpga_mem_class = v6;
    if ( v6 > 4294963200 )
    {
      printk("Err:failed in creating fpga mem class.\n");
      return -14;
    }

    device_create(v6);
  }
  else
  {
    printk("alloc fpga_mem fail!\n");
  }

  return v2;
}

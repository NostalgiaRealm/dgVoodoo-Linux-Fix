/*
 * FUN_1000ca0e at 1000ca0e
 * undefined4 * __thiscall FUN_1000ca0e(void * this, undefined4 param_1)
 * Address ranges: 1000ca0e-1000cafa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1000ca0e(void *this,undefined4 param_1)

{
  FUN_1000e897(this,param_1,(void *)((int)this + 0x37b8),(void *)((int)this + 0x4090),
               (int)this + 0x42d4,(int)this + 0x7388,(int)this + 0xa43c);
  *(undefined ***)this = &PTR_FUN_10058b98;
  *(undefined ***)((int)this + 0x2b10) = &PTR_FUN_10058b94;
  *(undefined4 *)((int)this + 0x3680) = 0;
  *(undefined4 *)((int)this + 0x3684) = param_1;
  FUN_100213b0((void *)((int)this + 0x37b8),this);
  FUN_1001ee07((void *)((int)this + 0x4090),(int)this);
  FUN_1001e238((void *)((int)this + 0x42d4),this,(int)this + 12000,0);
  FUN_1001e238((void *)((int)this + 0x7388),this,(int)this + 0x3130,1);
  FUN_1001e238((void *)((int)this + 0xa43c),this,(int)this + 0x3380,2);
  *(void **)((int)this + 0xd4f0) = (void *)((int)this + 0x42d4);
  *(void **)((int)this + 0xd4f4) = (void *)((int)this + 0x7388);
  *(void **)((int)this + 0xd4f8) = (void *)((int)this + 0xa43c);
  FUN_10056aff((int *)((int)this + 0x36b8),0,0x100);
  return this;
}


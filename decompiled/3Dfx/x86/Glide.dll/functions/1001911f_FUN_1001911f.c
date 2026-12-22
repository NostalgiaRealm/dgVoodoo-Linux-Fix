/*
 * FUN_1001911f at 1001911f
 * undefined4 * __thiscall FUN_1001911f(void * this, undefined4 param_1)
 * Address ranges: 1001911f-1001925f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1001911f(void *this,undefined4 param_1)

{
  undefined4 *this_00;
  undefined4 uVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  this_00 = (undefined4 *)((int)this + 0x3780);
  FUN_1001db6c(this,param_1,(void *)((int)this + 0x32b8),this_00,(int)this + 0x3810,
               (int)this + 0x68b4,(int)this + 0x9958);
  *(undefined ***)this = &PTR_FUN_10054794;
  *(undefined ***)((int)this + 0x2958) = &PTR_FUN_10054790;
  *(undefined4 *)((int)this + 0x3180) = 0;
  *(undefined4 *)((int)this + 0x3184) = param_1;
  FUN_1002999a((void *)((int)this + 0x32b8),this);
  FUN_1002d0a4(this_00,this);
  *this_00 = &PTR_FUN_10054db4;
  *(undefined4 *)((int)this + 0x37bc) = extraout_EDX;
  *(undefined4 *)((int)this + 0x37e0) = 0;
  *(undefined1 *)((int)this + 0x37e4) = 0;
  *(undefined4 *)((int)this + 0x37e8) = 0;
  *(undefined4 *)((int)this + 0x37ec) = 0;
  *(undefined4 *)((int)this + 0x37f0) = 0;
  uVar1 = FUN_10050413(0xc000);
  *(undefined4 *)((int)this + 0x37f4) = uVar1;
  *(undefined4 *)((int)this + 0x37f8) = 0x400;
  *(undefined4 *)((int)this + 0x37fc) = 0;
  *(undefined4 **)((int)this + 0x3800) = (undefined4 *)((int)this + 0x37f0);
  *(undefined4 *)((int)this + 0x3804) = 0;
  *(undefined4 *)((int)this + 0x3808) = 0;
  *(undefined4 *)((int)this + 0x380c) = 0;
  FUN_10027922((int)this_00);
  FUN_10029093((void *)((int)this + 0x3810),this,(int)this + 0x2cd0,extraout_EDX_00);
  FUN_10029093((void *)((int)this + 0x68b4),this,(int)this + 0x2e50,1);
  FUN_10029093((void *)((int)this + 0x9958),this,(int)this + 0x2fd0,2);
  *(void **)((int)this + 0xc9fc) = (void *)((int)this + 0x3810);
  *(void **)((int)this + 0xca00) = (void *)((int)this + 0x68b4);
  *(void **)((int)this + 0xca04) = (void *)((int)this + 0x9958);
  FUN_10050e4f((int *)((int)this + 0x31b8),0,0x100);
  return this;
}

